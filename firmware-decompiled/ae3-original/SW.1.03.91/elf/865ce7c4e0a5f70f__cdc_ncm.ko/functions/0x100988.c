// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: FUN_00100988
// address: 0x100988
// body: available
// range: 0x100988-0x100bbb inclusive
// range: 0x100bc0-0x100bcb inclusive
// range: 0x100bd0-0x100ce7 inclusive
// range: 0x100cf8-0x100d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100988(long *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  short sVar7;
  int iVar8;
  ushort uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint local_4;
  
  _mcount();
  lVar13 = param_1[0x1b];
  uVar12 = *(uint *)(lVar13 + 4);
  uVar11 = uVar12;
  if (0x8000 < uVar12) {
    uVar11 = 0x8000;
  }
  uVar2 = *(undefined1 *)(*(long *)(*(long *)(lVar13 + 0xa8) + 8) + 2);
  if (uVar11 < 0x800) {
    dev_warn(param_1[1] + 0x30,"dwNtbInMaxSize=%u is too small. Using %u\n",uVar12,0x800);
    uVar11 = 0x800;
  }
  if (param_2 < 0x800) {
    param_2 = 0x800;
  }
  if (uVar11 < param_2) {
    param_2 = uVar11;
  }
  uVar11 = *(uint *)(lVar13 + 0xf0);
  if (*(uint *)(lVar13 + 0xf0) != param_2) {
    local_4 = param_2;
    _dev_info(param_1[1] + 0x30,"setting rx_max = %u\n",param_2);
    iVar8 = usbnet_write_cmd(param_1,0xffffff86,0x21,0,uVar2,&local_4,4);
    if (iVar8 < 0) {
      uVar11 = *(uint *)(lVar13 + 0xf0);
    }
    else {
      *(uint *)(lVar13 + 0xf0) = param_2;
      uVar11 = param_2;
    }
  }
  if ((param_1[0x21] != (ulong)uVar11) &&
     (param_1[0x21] = (ulong)uVar11, (*(ulong *)(param_1[0x19] + 0x48) & 1) != 0)) {
    usbnet_unlink_rx_urbs(param_1);
  }
  lVar10 = param_1[0x1b];
  uVar11 = *(uint *)(lVar10 + 0x10);
  if (0x8000 < uVar11) {
    uVar11 = 0x8000;
  }
  uVar12 = *(int *)(lVar10 + 0xf8) + *(int *)(lVar10 + 0xdc) + 0xc;
  if (uVar11 < uVar12) {
    uVar12 = uVar11;
  }
  if (uVar12 < param_3) {
    uVar12 = param_3;
  }
  if (uVar11 < uVar12) {
    uVar12 = uVar11;
  }
  if (*(uint *)(lVar13 + 0xf4) != uVar12) {
    _dev_info(param_1[1] + 0x30,"setting tx_max = %u\n",uVar12);
  }
  if (*(uint *)(lVar13 + 0x10) != uVar12) {
    if ((*(uint *)(param_1 + 0xf) >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x100d14);
      (*pcVar6)();
    }
    lVar10 = *(long *)(*param_1 + ((ulong)(*(uint *)(param_1 + 0xf) >> 0xf) & 0xf) * 8 + 0x3f8);
    if (lVar10 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)*(ushort *)(lVar10 + 4);
    }
    uVar5 = 0;
    if (uVar11 != 0) {
      uVar5 = uVar12 / uVar11;
    }
    if (uVar12 == uVar5 * uVar11) {
      uVar12 = uVar12 + 1;
    }
  }
  lVar10 = param_1[0x19];
  if (((*(ulong *)(lVar10 + 0x48) & 1) == 0) || (uVar12 <= *(uint *)(lVar13 + 0xf4))) {
    *(uint *)(lVar13 + 0xf4) = uVar12;
    *(uint *)((long)param_1 + 0x104) = uVar12;
    usbnet_update_max_qlen(param_1);
    uVar11 = *(uint *)(param_1 + 0xf);
    uVar3 = *(ushort *)(lVar13 + 0xf4);
    uVar14 = (ulong)(uVar11 >> 0xf);
    lVar10 = *param_1;
  }
  else {
    lVar4 = sp_el0;
    *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 0x200;
    uVar14 = 0;
    _raw_spin_lock(lVar10 + 0x420);
    lVar4 = tpidr_el1;
    uVar1 = *(undefined4 *)(&cpu_number + lVar4);
    if (*(int *)(lVar10 + 0x408) != 0) {
      do {
        lVar4 = uVar14 * 0x200;
        uVar11 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar11;
        lVar4 = *(long *)(lVar10 + 0x400) + lVar4;
        _raw_spin_lock(lVar4 + 0x80);
        *(undefined4 *)(lVar4 + 0x84) = uVar1;
        set_bit(2,lVar4 + 0x90);
        *(undefined4 *)(lVar4 + 0x84) = 0xffffffff;
        _raw_spin_unlock(lVar4 + 0x80);
      } while (uVar11 < *(uint *)(lVar10 + 0x408));
    }
    usbnet_start_xmit(0,param_1[0x19]);
    if (*(long *)(lVar13 + 0xb8) != 0) {
      __dev_kfree_skb_any(*(long *)(lVar13 + 0xb8),1);
      *(undefined8 *)(lVar13 + 0xb8) = 0;
    }
    *(uint *)(lVar13 + 0xf4) = uVar12;
    uVar14 = 0;
    lVar10 = param_1[0x19];
    if (*(int *)(lVar10 + 0x408) != 0) {
      do {
        lVar4 = uVar14 * 0x200;
        uVar11 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar11;
        lVar4 = *(long *)(lVar10 + 0x400) + lVar4;
        clear_bit(2,lVar4 + 0x90);
        netif_schedule_queue(lVar4);
      } while (uVar11 < *(uint *)(lVar10 + 0x408));
    }
    _raw_spin_unlock(lVar10 + 0x420);
    __local_bh_enable_ip(0x100cac,0x200);
    *(undefined4 *)((long)param_1 + 0x104) = *(undefined4 *)(lVar13 + 0xf4);
    usbnet_update_max_qlen(param_1);
    uVar11 = *(uint *)(param_1 + 0xf);
    uVar3 = *(ushort *)(lVar13 + 0xf4);
    uVar14 = (ulong)(uVar11 >> 0xf) & 0xfffe00000000000f;
    lVar10 = *param_1;
  }
  if ((uVar11 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x100ce8);
    (*pcVar6)();
  }
  lVar10 = *(long *)(lVar10 + (uVar14 & 0xf) * 8 + 0x3f8);
  if (lVar10 == 0) {
    sVar7 = 0;
  }
  else {
    uVar9 = *(ushort *)(lVar10 + 4);
    sVar7 = uVar9 + (uVar9 & 0x3fff) * -4;
  }
  uVar9 = uVar3 + sVar7;
  if (uVar9 < 0x200) {
    uVar9 = 0x200;
  }
  if (uVar3 < uVar9) {
    uVar9 = uVar3;
  }
  *(ushort *)(lVar13 + 0x108) = uVar9;
  return;
}

