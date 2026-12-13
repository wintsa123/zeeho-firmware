// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0044e29c
// address: 0x44e29c
// body: available
// range: 0x44e29c-0x44e3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e29c(long param_1,int param_2)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  
  uVar2 = *(ushort *)(param_1 + 2);
  *(undefined2 *)(param_1 + (long)param_2 * 4 + 6) = 0xffff;
  lVar3 = DAT_004be038;
  iVar8 = 3;
  if (uVar2 != 0) {
    iVar8 = 4;
  }
  iVar7 = 0x8a;
  if (uVar2 != 0) {
    iVar7 = 7;
  }
  lVar10 = 0;
  iVar6 = 0;
  uVar5 = 0xffffffff;
  uVar4 = (uint)uVar2;
  do {
    if (param_2 < (int)lVar10) {
      return;
    }
    iVar6 = iVar6 + 1;
    uVar9 = (uint)*(ushort *)(param_1 + lVar10 * 4 + 6);
    if (iVar6 < iVar7) {
      if (uVar4 != uVar9) {
        if (iVar8 <= iVar6) goto LAB_0044e348;
        lVar1 = lVar3 + (long)(int)uVar4 * 4;
        *(short *)(lVar1 + 0x1364) = (short)iVar6 + *(short *)(lVar1 + 0x1364);
        goto LAB_0044e324;
      }
    }
    else {
LAB_0044e348:
      if (uVar4 == 0) {
        if (iVar6 < 0xb) {
          *(short *)(lVar3 + 0x13a8) = *(short *)(lVar3 + 0x13a8) + 1;
        }
        else {
          *(short *)(lVar3 + 0x13ac) = *(short *)(lVar3 + 0x13ac) + 1;
        }
      }
      else {
        if (uVar5 != uVar4) {
          lVar1 = lVar3 + (long)(int)uVar4 * 4;
          *(short *)(lVar1 + 0x1364) = *(short *)(lVar1 + 0x1364) + 1;
        }
        *(short *)(lVar3 + 0x13a4) = *(short *)(lVar3 + 0x13a4) + 1;
      }
LAB_0044e324:
      uVar5 = uVar4;
      if (uVar9 == 0) {
        iVar6 = 0;
        iVar8 = 3;
        iVar7 = 0x8a;
      }
      else {
        iVar6 = 0;
        iVar8 = 3;
        if (uVar4 != uVar9) {
          iVar8 = 4;
        }
        iVar7 = 6;
        if (uVar4 != uVar9) {
          iVar7 = 7;
        }
      }
    }
    lVar10 = lVar10 + 1;
    uVar4 = uVar9;
  } while( true );
}

