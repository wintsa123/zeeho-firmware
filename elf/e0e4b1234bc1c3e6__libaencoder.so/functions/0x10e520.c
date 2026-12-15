// 功能：功能未能确认；可见对 PutBit 的调用。
// rea decompile_all
// name: AudioAACENCWriteScalefactors
// address: 0x10e520
// body: available
// range: 0x10e520-0x10e5eb inclusive
// range: 0x10e5f0-0x10e6ab inclusive
// range: 0x10e6b0-0x10e7af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCWriteScalefactors(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 8) == 2) {
    iVar10 = *(int *)(param_1 + 0x214);
    if (iVar10 < 1) {
      return 0;
    }
    iVar11 = *(int *)(param_1 + 0x10);
    local_8 = 0;
    if (iVar10 != 0) {
      local_8 = *(int *)(param_1 + 0x23c) / iVar10;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 0x23c);
    *(undefined8 *)(param_1 + 0x214) = 0x100000001;
    iVar11 = *(int *)(param_1 + 0x10);
  }
  iVar10 = 0;
  lVar2 = (ulong)(local_8 - 1) + 400;
  iVar12 = 0;
  iVar13 = 0;
  local_4 = 0;
  do {
    if (0 < local_8) {
      if (param_3 == 1) {
        lVar5 = ((long)local_4 + 399) * 4;
        piVar6 = (int *)(param_1 + lVar5);
        piVar9 = (int *)(param_1 + 0x14 + lVar5 + -0x63c);
        do {
          if (*piVar6 - 0xeU < 2) {
            iVar4 = *piVar9;
            iVar8 = 0;
            uVar1 = (iVar4 - iVar12) + 0x3c;
            puVar7 = huff12 + (long)(int)uVar1 * 8;
            iVar12 = iVar4;
            if (uVar1 < 0x78) {
              iVar8 = *(int *)(huff12 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                        (ulong)uVar1 << 3));
            }
LAB_0010e728:
            iVar13 = iVar13 + iVar8;
            PutBit(param_2,(long)*(int *)(puVar7 + 4));
          }
          else if (*piVar6 != 0) {
            iVar4 = *piVar9;
            iVar8 = 0;
            uVar1 = (iVar4 - iVar11) + 0x3c;
            puVar7 = huff12 + (long)(int)uVar1 * 8;
            iVar11 = iVar4;
            if (uVar1 < 0x78) {
              iVar8 = *(int *)(huff12 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                        (ulong)uVar1 << 3));
            }
            goto LAB_0010e728;
          }
          piVar6 = piVar6 + 1;
          piVar9 = piVar9 + 1;
        } while (piVar6 != (int *)(param_1 + (lVar2 + local_4) * 4));
      }
      else {
        lVar5 = ((long)local_4 + 399) * 4;
        piVar3 = (int *)(param_1 + (lVar2 + local_4) * 4);
        piVar6 = (int *)(param_1 + lVar5);
        piVar9 = (int *)(param_1 + 0x14 + lVar5 + -0x63c);
        do {
          while (*piVar6 - 0xeU < 2) {
            iVar4 = *piVar9;
            uVar1 = (iVar4 - iVar12) + 0x3c;
            if (uVar1 < 0x78) {
              iVar12 = *(int *)(huff12 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                         (ulong)uVar1 << 3));
            }
            else {
              iVar12 = 0;
            }
            piVar6 = piVar6 + 1;
            iVar13 = iVar13 + iVar12;
            piVar9 = piVar9 + 1;
            iVar12 = iVar4;
            if (piVar6 == piVar3) goto LAB_0010e664;
          }
          if (*piVar6 != 0) {
            uVar1 = (*piVar9 - iVar11) + 0x3c;
            if (uVar1 < 0x78) {
              iVar11 = *(int *)(huff12 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                         (ulong)uVar1 << 3));
            }
            else {
              iVar11 = 0;
            }
            iVar13 = iVar13 + iVar11;
            iVar11 = *piVar9;
          }
          piVar6 = piVar6 + 1;
          piVar9 = piVar9 + 1;
        } while (piVar6 != piVar3);
      }
LAB_0010e664:
      local_4 = local_4 + local_8;
    }
    iVar10 = iVar10 + 1;
    if (*(int *)(param_1 + 0x214) <= iVar10) {
      return iVar13;
    }
  } while( true );
}

