// 功能：功能未能确认；可见对 CsrMblkGetLength、CHME_GetConHandle 的调用。
// rea decompile_all
// name: L2CA_AclReassemble
// address: 0x4e1508
// body: available
// range: 0x4e1508-0x4e17a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long L2CA_AclReassemble(ushort param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  
  uVar2 = CsrMblkGetLength(param_2);
  lVar4 = CHME_GetConHandle(param_1 & 0xfff);
  if (lVar4 == 0) {
    uVar8 = 0x42;
LAB_004e1744:
    lVar6 = 0;
    CsrGeneralWarningWithInfo
              (0,0x202,0,"BLUESTACK_WARNING",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_acl_reassembly.c"
               ,uVar8);
    CsrMblkDestroy(param_2);
  }
  else {
    uVar9 = (uint)uVar2;
    if ((param_1 & 0x3000) == 0x1000) {
      if (*(long *)(lVar4 + 8) == 0) {
        CsrGeneralWarningWithInfo
                  (0,0x202,0,"BLUESTACK_WARNING",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_acl_reassembly.c"
                   ,0x9a);
        CsrMblkDestroy(param_2);
        return 0;
      }
      if (*(int *)(lVar4 + 0x10) + 4U < uVar9 + *(int *)(lVar4 + 0x14)) {
        CsrGeneralWarningWithInfo
                  (0,0x202,0,"BLUESTACK_WARNING",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_acl_reassembly.c"
                   ,0x8c);
        CsrMblkDestroy(param_2);
        CsrMblkDestroy(*(undefined8 *)(lVar4 + 8));
        *(undefined8 *)(lVar4 + 8) = 0;
        return 0;
      }
      param_2 = CsrMblkJoinChain(*(long *)(lVar4 + 8),param_2);
      *(long *)(lVar4 + 8) = param_2;
      *(uint *)(lVar4 + 0x14) = *(int *)(lVar4 + 0x14) + uVar9;
    }
    else {
      if (*(long *)(lVar4 + 8) != 0) {
        CsrGeneralWarningWithInfo
                  (0,0x202,0,"BLUESTACK_WARNING",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_acl_reassembly.c"
                   ,0x54);
        CsrMblkDestroy(*(undefined8 *)(lVar4 + 8));
        *(undefined8 *)(lVar4 + 8) = 0;
      }
      if (uVar2 < 4) {
        uVar8 = 0x5d;
LAB_004e16ac:
        CsrGeneralWarningWithInfo
                  (0,0x202,0,"BLUESTACK_WARNING",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_acl_reassembly.c"
                   ,uVar8);
        CsrMblkDestroy(param_2);
        return 0;
      }
      puVar5 = (ushort *)CsrMblkMap(param_2,0,4);
      if (puVar5 == (ushort *)0x0) {
        uVar8 = 0x68;
        goto LAB_004e1744;
      }
      uVar2 = puVar5[1];
      uVar1 = *puVar5;
      CsrMblkUnmap(param_2,puVar5);
      lVar6 = CIDME_GetCidcbWithHandle(lVar4,uVar2);
      if (lVar6 == 0) {
        uVar7 = 0x403;
        uVar3 = 0x3fd;
      }
      else {
        uVar3 = (uint)*(ushort *)(lVar6 + 0x14);
        uVar7 = *(ushort *)(lVar6 + 0x14) + 6;
      }
      if ((uVar7 < uVar1) || (uVar3 + 10 < uVar9)) {
        uVar8 = 0x7b;
        goto LAB_004e16ac;
      }
      *(uint *)(lVar4 + 0x10) = (uint)uVar1;
      *(uint *)(lVar4 + 0x14) = uVar9;
      *(long *)(lVar4 + 8) = param_2;
    }
    lVar6 = param_2;
    if (param_2 != 0) {
      if (*(int *)(lVar4 + 0x14) != *(int *)(lVar4 + 0x10) + 4) {
        return 0;
      }
      *(undefined8 *)(lVar4 + 8) = 0;
    }
  }
  return lVar6;
}

