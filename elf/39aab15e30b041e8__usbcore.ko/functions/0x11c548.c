// 功能：功能未能确认；可见对 _mcount、usb_device_is_owned 的调用。
// rea decompile_all
// name: usb_choose_configuration
// address: 0x11c548
// body: available
// range: 0x11c548-0x11c6ab inclusive
// range: 0x11c6b0-0x11c6c3 inclusive
// range: 0x11c6c8-0x11c703 inclusive
// range: 0x11c708-0x11c747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong usb_choose_configuration(long param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined *puVar10;
  uint uVar11;
  long lVar12;
  
  _mcount();
  cVar4 = usb_device_is_owned(param_1);
  if (cVar4 != '\0') {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x359);
  lVar5 = *(long *)(param_1 + 0x368);
  uVar11 = (uint)bVar1;
  if (bVar1 != 0) {
    lVar12 = 0;
    sVar6 = 8;
    if (*(uint *)(param_1 + 0x1c) < 5) {
      sVar6 = 2;
    }
    iVar8 = 0;
    uVar7 = 0;
    do {
      while (*(char *)(lVar5 + 4) == '\0') {
        if (*(ushort *)(param_1 + 0x480) < (ushort)((ushort)*(byte *)(lVar5 + 8) * sVar6))
        goto LAB_0011c640;
LAB_0011c610:
        if (lVar12 == 0) {
          lVar12 = lVar5;
        }
LAB_0011c618:
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 0x2a8;
        lVar9 = lVar12;
        if (uVar11 == uVar7) goto joined_r0x0011c6a4;
      }
      lVar9 = *(long *)(lVar5 + 0x198);
      if ((ushort)((ushort)*(byte *)(lVar5 + 8) * sVar6) <= *(ushort *)(param_1 + 0x480)) {
        bVar3 = lVar9 != -8;
        bVar2 = uVar7 == 0;
        if (!(!bVar3 || (!bVar2 || uVar11 < 2))) {
          if (*(char *)(lVar9 + 0xd) != '\x02') {
            bVar3 = bVar3 && ((bVar2 && uVar11 != 1) && (uVar7 != 0 || bVar1 != 0));
            if (*(char *)(lVar9 + 0xd) != -0x11) goto LAB_0011c5f0;
            if ((*(char *)(lVar9 + 0xe) == '\x01') && (*(char *)(lVar9 + 0xf) == '\x01'))
            goto LAB_0011c6e0;
LAB_0011c694:
            cVar4 = *(char *)(param_1 + 0x34c);
            goto joined_r0x0011c69c;
          }
          if (*(char *)(lVar9 + 0xe) != '\x02') goto LAB_0011c694;
          if (*(char *)(lVar9 + 0xf) != -1) {
            cVar4 = *(char *)(param_1 + 0x34c);
            goto joined_r0x0011c69c;
          }
LAB_0011c6e0:
          lVar12 = lVar5;
          goto LAB_0011c618;
        }
LAB_0011c5f0:
        if (!(bool)(bVar3 & *(char *)(param_1 + 0x34c) != -1)) goto LAB_0011c610;
        cVar4 = *(char *)(lVar9 + 0xd);
joined_r0x0011c69c:
        lVar9 = lVar5;
        if (cVar4 == -1) goto LAB_0011c610;
        break;
      }
LAB_0011c640:
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 0x2a8;
      lVar9 = lVar12;
    } while (uVar11 != uVar7);
joined_r0x0011c6a4:
    if (iVar8 != 0) {
      if (iVar8 == 1) {
        puVar10 = &DAT_00123af8;
      }
      else {
        puVar10 = &DAT_00123b00;
      }
      _dev_info(param_1 + 0x98,
                "rejected %d configuration%s due to insufficient available bus power\n",iVar8,
                puVar10);
    }
    if (lVar9 != 0) {
      return (ulong)*(byte *)(lVar9 + 5);
    }
    if (uVar11 == 1) {
      puVar10 = &DAT_00123af8;
      goto LAB_0011c718;
    }
  }
  puVar10 = &DAT_00123b00;
LAB_0011c718:
  dev_warn(param_1 + 0x98,"no configuration chosen from %d choice%s\n",bVar1,puVar10);
  return 0xffffffff;
}

