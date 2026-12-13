// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00215fbc
// address: 0x215fbc
// body: available
// range: 0x215fbc-0x2160cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00215fbc(long param_1,long param_2,int param_3)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  uVar2 = *(ushort *)(param_2 + 2);
  iVar7 = 4;
  if (uVar2 == 0) {
    iVar7 = 3;
  }
  iVar6 = 7;
  if (uVar2 == 0) {
    iVar6 = 0x8a;
  }
  *(undefined2 *)(param_2 + (long)param_3 * 4 + 6) = 0xffff;
  uVar4 = 0xffffffff;
  lVar9 = 0;
  iVar5 = 0;
  uVar3 = (uint)uVar2;
  do {
    if (param_3 < (int)lVar9) {
      return;
    }
    iVar5 = iVar5 + 1;
    uVar8 = (uint)*(ushort *)(param_2 + lVar9 * 4 + 6);
    if (iVar5 < iVar6) {
      if (uVar3 != uVar8) {
        if (iVar7 <= iVar5) goto LAB_00216060;
        lVar1 = param_1 + (long)(int)uVar3 * 4;
        *(short *)(lVar1 + 0xabc) = (short)iVar5 + *(short *)(lVar1 + 0xabc);
        goto LAB_0021603c;
      }
    }
    else {
LAB_00216060:
      if (uVar3 == 0) {
        if (iVar5 < 0xb) {
          *(short *)(param_1 + 0xb00) = *(short *)(param_1 + 0xb00) + 1;
        }
        else {
          *(short *)(param_1 + 0xb04) = *(short *)(param_1 + 0xb04) + 1;
        }
      }
      else {
        if (uVar4 != uVar3) {
          lVar1 = param_1 + (long)(int)uVar3 * 4;
          *(short *)(lVar1 + 0xabc) = *(short *)(lVar1 + 0xabc) + 1;
        }
        *(short *)(param_1 + 0xafc) = *(short *)(param_1 + 0xafc) + 1;
      }
LAB_0021603c:
      uVar4 = uVar3;
      if (uVar8 == 0) {
        iVar5 = 0;
        iVar7 = 3;
        iVar6 = 0x8a;
      }
      else {
        iVar5 = 0;
        iVar7 = 3;
        if (uVar3 != uVar8) {
          iVar7 = 4;
        }
        iVar6 = 6;
        if (uVar3 != uVar8) {
          iVar6 = 7;
        }
      }
    }
    lVar9 = lVar9 + 1;
    uVar3 = uVar8;
  } while( true );
}

