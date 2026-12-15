// 功能：功能未能确认；可见对 CsrMblkGetLength、dm_acl_is_ble 的调用。
// rea decompile_all
// name: FUN_004d8b1c
// address: 0x4d8b1c
// body: available
// range: 0x4d8b1c-0x4d8d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004d8b1c(long param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  long lVar6;
  short sVar7;
  long *plVar8;
  short sVar9;
  long lVar10;
  ushort uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  ushort local_8;
  short local_6;
  short local_4;
  
  lVar10 = *(long *)(param_2 + 0x28);
  if (lVar10 != 0) {
    uVar1 = *(ushort *)(param_1 + -0x68);
    if (*(long *)(lVar10 + 0x18) == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = CsrMblkGetLength();
    }
    sVar4 = *(short *)(lVar10 + 0x26);
    uVar11 = 0x1000;
    local_8 = 0;
    if (sVar4 == 0) {
      local_8 = (ushort)*(byte *)(lVar10 + 0xc);
      uVar11 = 0x2000;
      if (((DAT_00720bea >> 7 & 1) != 0) && (uVar11 = 0x2000, *(short *)(lVar10 + 0x24) == 0)) {
        uVar11 = 0;
      }
    }
    sVar7 = *(short *)(lVar10 + 0x10);
    sVar9 = *(short *)(lVar10 + 0xe);
    while( true ) {
      local_4 = sVar9 - sVar7;
      local_6 = sVar3 - sVar4;
      cVar2 = dm_acl_is_ble(param_1 + -0x70);
      sVar4 = dm_amp_getdatacredits(param_2,&local_8,cVar2 != '\0');
      if (sVar4 == 0) break;
      lVar12 = 0;
      *(short *)(lVar10 + 0x28) = sVar4 + *(short *)(lVar10 + 0x28);
      if ((local_6 != 0) &&
         (lVar12 = CsrMblkDuplicateRegion
                             (*(undefined8 *)(lVar10 + 0x18),*(undefined2 *)(lVar10 + 0x26)),
         lVar12 == 0)) {
        return 0;
      }
      if (local_8 == 0) {
        lVar12 = CsrMblkJoinChain(0,lVar12);
        if (local_4 != 0) goto LAB_004d8c08;
LAB_004d8d14:
        lVar6 = 0;
      }
      else {
        uVar5 = CsrMemDup(lVar10 + 0x3a,local_8);
        auVar13 = CsrMblkDataCreate(uVar5,local_8,1);
        uVar5 = auVar13._8_8_;
        if (auVar13._0_8_ == 0) goto LAB_004d8d1c;
        lVar12 = CsrMblkJoinChain(auVar13._0_8_,lVar12);
        if (local_4 == 0) goto LAB_004d8d14;
LAB_004d8c08:
        uVar5 = CsrMemDup(lVar10 + (ulong)*(ushort *)(lVar10 + 0x10) + 0x38,local_4);
        lVar6 = CsrMblkDataCreate(uVar5,local_4,1);
        uVar5 = 0;
        if (lVar6 == 0) {
LAB_004d8d1c:
          CsrMblkDestroy(lVar12,uVar5);
          return 0;
        }
      }
      uVar5 = CsrMblkJoinChain(lVar12,lVar6);
      CsrBtHcishimAclDataReq(0,0,uVar11 | uVar1,uVar5,0xffffffff);
      if (*(int *)(lVar10 + 8) != 3) {
        acl_activity(param_1 + -0x70);
      }
      sVar4 = local_6 + *(short *)(lVar10 + 0x26);
      local_8 = 0;
      sVar7 = local_4 + *(short *)(lVar10 + 0x10);
      *(short *)(lVar10 + 0x26) = sVar4;
      *(short *)(lVar10 + 0x10) = sVar7;
      sVar9 = *(short *)(lVar10 + 0xe);
      if ((sVar3 == sVar4) && (sVar7 == sVar9)) {
        CsrMblkDestroy(*(undefined8 *)(lVar10 + 0x18));
        plVar8 = *(long **)(param_2 + 0x20);
        *(undefined8 *)(lVar10 + 0x18) = 0;
        if (plVar8 == (long *)0x0) {
          *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_2 + 0x28);
        }
        else {
          for (; (long *)*plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          }
          *plVar8 = *(long *)(param_2 + 0x28);
        }
        *(undefined8 *)(param_2 + 0x28) = 0;
        return 1;
      }
      uVar11 = 0x1000;
    }
  }
  return 0;
}

