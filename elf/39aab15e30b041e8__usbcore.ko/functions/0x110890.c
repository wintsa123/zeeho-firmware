// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: FUN_00110890
// address: 0x110890
// body: available
// range: 0x110890-0x1108e3 inclusive
// range: 0x1108e8-0x110943 inclusive
// range: 0x110948-0x110a6b inclusive
// range: 0x110a70-0x110a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00110890(long param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined **ppuVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined1 auStack_2 [2];
  
  _mcount();
  uVar7 = *(uint *)(param_1 + 0x18);
  if ((uVar7 & 0xfffffff7) == 0) {
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x370);
  if (lVar5 == 0) {
    uVar11 = 0;
    iVar8 = 0;
  }
  else {
    bVar2 = *(byte *)(lVar5 + 4);
    uVar11 = (uint)bVar2;
    iVar8 = bVar2 - 1;
    if (bVar2 != 0) {
      while( true ) {
        lVar5 = *(long *)(lVar5 + (long)iVar8 * 8 + 0x98);
        if ((uVar7 != 0) && (*(int *)(lVar5 + 0x24) != 0)) {
          iVar3 = (**(code **)(*(long *)(lVar5 + 0xc0) + -0x48))(lVar5,param_2);
          if (iVar3 != 0) {
            if ((param_2 & 0x400) != 0) goto LAB_0011092c;
            dev_err(lVar5 + 0x30,"suspend error %d\n",iVar3);
          }
          uVar7 = *(uint *)(param_1 + 0x18);
        }
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        lVar5 = *(long *)(param_1 + 0x370);
      }
      iVar8 = -1;
      if ((uVar7 & 0xfffffff7) == 0) goto LAB_0011098c;
    }
  }
  if (*(long *)(param_1 + 0x128) == 0) {
    ppuVar6 = &usb_generic_driver;
    *(byte *)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4d8) & 0xfe;
  }
  else {
    ppuVar6 = (undefined **)(*(long *)(param_1 + 0x128) + -0x28);
  }
  iVar3 = (*(code *)ppuVar6[3])(param_1,param_2);
  if ((*(long *)(param_1 + 0x38) != 0) && ((param_2 >> 10 & 1) == 0)) {
LAB_0011098c:
    *(byte *)(param_1 + 0x484) = *(byte *)(param_1 + 0x484) & 0xfe;
    puVar9 = (undefined8 *)(param_1 + 0x378);
    do {
      usb_hcd_flush_endpoint(param_1,puVar9[0x10]);
      puVar10 = puVar9 + 1;
      usb_hcd_flush_endpoint(param_1,*puVar9);
      puVar9 = puVar10;
    } while ((undefined8 *)(param_1 + 0x3f8) != puVar10);
    return 0;
  }
  if ((iVar3 + 0x10U & 0xffffffef) == 0) {
    if (iVar3 == 0) goto LAB_0011098c;
  }
  else {
    iVar4 = usb_get_status(param_1,0,0,auStack_2);
    if (iVar4 != 0) {
      dev_err(param_1 + 0x98,"Failed to suspend device, error %d\n",iVar3);
      return iVar3;
    }
  }
LAB_0011092c:
  lVar5 = *(long *)(param_1 + 0x370);
  if (lVar5 == 0) {
    return iVar3;
  }
  uVar7 = iVar8 + 1;
  if ((int)uVar11 <= (int)uVar7) {
    return iVar3;
  }
  while( true ) {
    lVar1 = (long)(int)uVar7;
    uVar7 = uVar7 + 1;
    FUN_00110768(param_1,*(undefined8 *)(lVar5 + lVar1 * 8 + 0x98),0);
    if (uVar7 == uVar11) break;
    lVar5 = *(long *)(param_1 + 0x370);
  }
  return iVar3;
}

