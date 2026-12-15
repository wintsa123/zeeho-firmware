// 功能：功能未能确认；可见对 getpagesize、strncpy 的调用。
// rea decompile_all
// name: FUN_0010acd0
// address: 0x10acd0
// body: available
// range: 0x10acd0-0x10aef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010acd0(undefined8 param_1,long *param_2,long param_3,ulong param_4,long param_5,
                  char *param_6,size_t param_7,ulong *param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint *puVar14;
  long lVar15;
  
  lVar15 = *param_2;
  iVar2 = getpagesize();
  piVar7 = (int *)(lVar15 + *(long *)(lVar15 + 0x20));
  piVar8 = piVar7 + (ulong)*(ushort *)(lVar15 + 0x38) * 0xe;
  do {
    if (piVar8 == piVar7) {
      lVar12 = 0;
LAB_0010ad6c:
      uVar13 = param_2[1];
      if (((uVar13 < 7) || (iVar2 = FUN_0010ac7c(param_2), iVar2 == 0)) ||
         (uVar13 < (ulong)(*(long *)(lVar15 + 0x28) +
                          (long)(int)((uint)*(ushort *)(lVar15 + 0x3c) *
                                     (uint)*(ushort *)(lVar15 + 0x3a))))) {
        uVar13 = 0xffffffffffffffff;
        uVar9 = 0xfffffff6;
      }
      else {
        uVar13 = 0xffffffffffffffff;
        uVar9 = 0xfffffff6;
        lVar11 = lVar15 + *(long *)(lVar15 + 0x28);
        if (lVar11 != 0) {
          for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(lVar15 + 0x3c); iVar2 = iVar2 + 1) {
            if (((*(int *)(lVar11 + 4) == 2) || (*(int *)(lVar11 + 4) == 0xb)) &&
               (lVar4 = FUN_0010ac34(param_2,*(undefined4 *)(lVar11 + 0x28)), lVar4 != 0)) {
              lVar10 = *(long *)(lVar11 + 0x38);
              puVar14 = (uint *)(*param_2 + *(long *)(lVar11 + 0x18));
              puVar1 = (uint *)((long)puVar14 + *(long *)(lVar11 + 0x20));
              for (; puVar14 < puVar1; puVar14 = (uint *)((long)puVar14 + lVar10)) {
                if (((puVar14[1] & 0xf) == 2) && (*(short *)((long)puVar14 + 6) != 0)) {
                  lVar5 = *(long *)(puVar14 + 2);
                  if (*(short *)((long)puVar14 + 6) != -0xf) {
                    lVar5 = lVar5 + lVar12;
                  }
                  if ((ulong)(param_5 - lVar5) < uVar13) {
                    strncpy(param_6,(char *)(lVar4 + (ulong)*puVar14),param_7);
                    param_6[param_7 - 1] = '\0';
                    sVar6 = strlen((char *)(lVar4 + (ulong)*puVar14));
                    uVar3 = 0xfffffffe;
                    if (sVar6 < param_7) {
                      uVar3 = 0;
                    }
                    uVar9 = (ulong)uVar3;
                    uVar13 = param_5 - lVar5;
                  }
                }
              }
            }
            lVar11 = lVar11 + (ulong)*(ushort *)(lVar15 + 0x3a);
          }
        }
      }
      if (uVar13 < (ulong)param_2[1]) {
        if (param_8 != (ulong *)0x0) {
          *param_8 = uVar13;
        }
      }
      else {
        uVar9 = 0xfffffff6;
      }
      return uVar9 & 0xffffffff;
    }
    if (*piVar7 == 1) {
      if (param_4 == (-(long)iVar2 & *(ulong *)(piVar7 + 2))) {
        lVar12 = (((long)iVar2 - 1U & *(ulong *)(piVar7 + 2)) + param_3) - *(long *)(piVar7 + 4);
        goto LAB_0010ad6c;
      }
    }
    piVar7 = piVar7 + 0xe;
  } while( true );
}

