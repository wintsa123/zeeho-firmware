// 功能：功能未能确认；可见对 _mcount、consume_skb 的调用。
// rea decompile_all
// name: FUN_0011fe40
// address: 0x11fe40
// body: available
// range: 0x11fe40-0x120033 inclusive
// range: 0x120038-0x12004b inclusive
// range: 0x120050-0x120103 inclusive
// range: 0x120108-0x120157 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0011fe40(long param_1,long *param_2,undefined1 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  ushort *puVar8;
  long lVar9;
  long lVar10;
  long local_20;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 0x160);
  if (*(uint *)(param_2 + 0xf) < 10) {
    consume_skb(param_2);
    return 1;
  }
  __rcu_read_lock();
  lVar9 = param_2[0x19];
  lVar6 = *(long *)(param_1 + 0x160);
  uVar2 = *(uint *)(param_2 + 5);
  uVar4 = uVar2 & 0xffffbfff;
  *(uint *)(param_2 + 5) = uVar4;
  if (*(int *)(param_1 + 0xc70) == 4) {
    local_20 = *(long *)(param_1 + 0x490);
    if (local_20 == 0) {
      if (*(char *)(*(long *)(*(long *)(param_1 + 0x158) + 0x300) + 0x70) != '\0') {
        uVar3 = 1;
        consume_skb(param_2);
        goto LAB_0011ffec;
      }
      goto LAB_0011fec4;
    }
  }
  else if (((uVar2 >> 7 & 1) == 0) ||
          (local_20 = sta_info_get_bss(param_1,lVar9 + 4), local_20 == 0)) {
LAB_0011fec4:
    local_20 = sta_info_get(param_1,lVar9 + 4);
    uVar4 = *(uint *)(param_2 + 5);
  }
  else {
    uVar4 = *(uint *)(param_2 + 5);
  }
  bVar1 = (*(uint *)(lVar9 + 4) & 1) == 0;
  if (bVar1) {
    uVar2 = uVar4 | 0x800;
    uVar4 = uVar4 | 0x40000800;
    *(uint *)(param_2 + 5) = uVar4;
  }
  else {
    uVar2 = uVar4 | 4;
    uVar4 = uVar4 | 0x40000004;
    *(uint *)(param_2 + 5) = uVar4;
  }
  if (local_20 == 0) {
    uVar4 = uVar2 | 0x40000008;
    *(uint *)(param_2 + 5) = uVar4;
  }
  *(char *)((long)param_2 + 0x2c) = (char)**(undefined4 **)(lVar10 + 0x13c0);
  if (((uVar4 >> 0x19 & 1) == 0) || ((*(uint *)(lVar10 + 0x58) >> 0x1c & 1) == 0)) {
    *(undefined1 *)((long)param_2 + 0x2d) =
         *(undefined1 *)(param_1 + (ulong)*(ushort *)((long)param_2 + 0x84) + 0xda9);
  }
  puVar8 = (ushort *)param_2[0x19];
  if ((*(uint *)(param_2 + 5) >> 7 & 1) == 0) {
    if ((((uint)*(undefined8 *)(lVar6 + 0xe88) >> 2 & 1) == 0) || ((*puVar8 & 0xf4) == 0x40)) {
      if (local_20 == 0) {
        if (!bVar1) {
LAB_00120108:
          if (((*puVar8 & 0xc) != 8) || ((*(uint *)(param_1 + 0xc70) & 0xfffffffd) == 1))
          goto LAB_0011ff70;
          goto LAB_0012001c;
        }
      }
      else {
        if (!bVar1) goto LAB_00120108;
        if ((*(ulong *)(local_20 + 0xb0) >> 1 & 1) != 0) goto LAB_0011ff70;
      }
      if ((*(int *)(param_1 + 0xc70) == 1) || ((*puVar8 & 0xc) != 8)) goto LAB_0011ff70;
    }
LAB_0012001c:
    while (param_2 != (long *)0x0) {
      plVar7 = (long *)*param_2;
      consume_skb(param_2);
      param_2 = plVar7;
    }
  }
  else {
LAB_0011ff70:
    if ((*(short *)(param_1 + 0x382) == (short)param_2[0x16]) && (*(char *)(param_1 + 900) != '\0'))
    {
      *(uint *)(param_2 + 5) = *(uint *)(param_2 + 5) | 0x10000;
    }
    if (local_20 != 0) {
      lVar6 = *(long *)(local_20 + 0xb08);
      lVar10 = *(long *)(local_20 + 0xb00);
      *(long *)(local_20 + 0xaf8) = *(long *)(local_20 + 0xaf8) + 1;
      plVar7 = param_2;
      do {
        lVar6 = lVar6 + 1;
        *(long *)(local_20 + 0xb08) = lVar6;
        lVar10 = lVar10 + (ulong)*(uint *)(plVar7 + 0xf);
        *(long *)(local_20 + 0xb00) = lVar10;
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
    iVar5 = ieee80211_work_tx_mgmt(param_1,param_2);
    if (iVar5 == 1) goto LAB_0012001c;
    if (iVar5 != 2) {
      uVar3 = FUN_0011fb80(param_1,param_2,local_20,param_3);
      goto LAB_0011ffec;
    }
  }
  uVar3 = 1;
LAB_0011ffec:
  __rcu_read_unlock();
  return uVar3;
}

