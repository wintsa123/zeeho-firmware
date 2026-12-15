// 功能：功能未能确认；根据 iVar6 分派处理分支。
// rea decompile_all
// name: FUN_0041924c
// address: 0x41924c
// body: available
// range: 0x41924c-0x41939f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041924c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 local_4;
  
  if ((*(uint *)(param_3 + 0x88) & 0xfffffffe) != 4) {
    return;
  }
  lVar7 = 0;
  uVar2 = *(uint *)(param_3 + 0xb0);
  lVar9 = *(long *)(param_3 + 0xc0);
  lVar8 = *(long *)(param_3 + 0xd0);
  do {
    if (lVar7 == (ulong)uVar2 * 0x14) {
      return;
    }
    lVar1 = lVar9 + lVar7;
    uVar3 = *(ushort *)(lVar1 + 0x10);
    if (((uVar3 & 0x1f) != 0x1d) || ((*(ushort *)(lVar1 + 0xc) >> 5 & 1) != 0))
    goto switchD_004192e4_caseD_7;
    iVar6 = (int)(uint)uVar3 >> 8;
    switch(iVar6) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0x10:
      iVar4 = *(int *)(param_2 + 0x78) + (uint)(uVar3 >> 9);
      goto LAB_004192f0;
    case 0x11:
      iVar6 = 0x12;
      iVar4 = *(int *)(param_2 + 0x78) << 2;
LAB_004192f0:
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = iVar4 / iVar6;
      }
LAB_004192f4:
      *(int *)(lVar8 + lVar7) = iVar5;
      break;
    case 0x13:
      iVar6 = 0x30;
      do {
        iVar5 = FUN_003faa18(param_2,iVar6,&local_4);
        if (iVar5 != 0) goto LAB_00419324;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x3a);
      break;
    case 0x14:
      iVar6 = FUN_003faa18(param_2,0x2e,&local_4);
      if ((iVar6 != 0) || (iVar6 = FUN_003faa18(param_2,0x2c,&local_4), iVar6 != 0)) {
LAB_00419324:
        iVar5 = FUN_003faa5c(param_2,local_4);
        goto LAB_004192f4;
      }
      break;
    case 0x15:
      iVar5 = *(int *)(lVar8 + lVar7) / 2;
      goto LAB_004192f4;
    }
switchD_004192e4_caseD_7:
    lVar7 = lVar7 + 0x14;
  } while( true );
}

