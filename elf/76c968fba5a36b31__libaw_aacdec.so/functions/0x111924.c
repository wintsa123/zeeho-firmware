// 功能：功能未能确认；可见对 GetBits 的调用。
// rea decompile_all
// name: FUN_00111924
// address: 0x111924
// body: available
// range: 0x111924-0x111927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00111924(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  long lStack_10;
  
  bVar1 = *(int *)(param_2 + 0x59d4) != 0 && param_6 != 0;
  uVar12 = (uint)bVar1;
  uVar8 = (uint)*(byte *)(param_3 + 0xf);
  uVar3 = 7;
  if (uVar12 == 0) {
    uVar3 = 5;
  }
  uVar4 = 9;
  if (uVar12 == 0) {
    uVar4 = 8;
  }
  if (*(byte *)(param_3 + 0xf) != 0) {
    pcVar15 = (char *)(param_5 + 0xfb);
    lVar11 = 0;
    lStack_10 = param_2 + (long)param_6 * 0x28 + 0x5890;
    do {
      iVar10 = (int)lVar11;
      if (lVar11 == 0) {
        iVar5 = *(int *)(param_4 + 0x18);
        iVar6 = *(byte *)(param_3 + 0x14) - 1;
        if (iVar6 == -1) {
          iVar6 = 0;
        }
      }
      else {
        iVar5 = *(int *)(param_4 + 0x18);
        iVar6 = iVar10 + -1;
      }
      if (0x30 < iVar5) {
        return 0xffffffe9;
      }
      uVar13 = (uint)bVar1;
      if (*(char *)(param_5 + lVar11 + 9) == '\0') {
        iVar6 = GetBits(param_1,5);
        *pcVar15 = (char)(iVar6 << (ulong)uVar12);
        iVar5 = *(int *)(param_4 + 0x18);
        if (1 < iVar5) {
          iVar6 = 1;
          pcVar14 = pcVar15;
          do {
            iVar6 = iVar6 + 1;
            iVar5 = FUN_00111258(param_1,uVar3);
            cVar2 = *pcVar14;
            pcVar14 = pcVar14 + 1;
            *pcVar14 = (char)(iVar5 << (ulong)uVar13) + cVar2;
            iVar5 = *(int *)(param_4 + 0x18);
          } while (iVar6 < iVar5);
        }
LAB_00111a48:
        if (param_6 == 1) {
LAB_00111a54:
          if (*(int *)(param_2 + 0x59d4) != 1) goto LAB_00111a64;
        }
        else {
LAB_00111a64:
          if (0 < iVar5) {
            pcVar14 = pcVar15;
            lVar9 = lStack_10;
            do {
              pcVar7 = pcVar14 + 1;
              uVar8 = 0x1e - (int)*pcVar14;
              if ((int)uVar8 < 0) {
                *(undefined4 *)(lVar9 + -4) = 0;
              }
              else {
                iVar6 = 1 << (ulong)(uVar8 & 0x1f);
                if (0x1d < (int)uVar8) {
                  iVar6 = 0x3fffffff;
                }
                *(int *)(lVar9 + -4) = iVar6;
              }
              lVar9 = lVar9 + 4;
              pcVar14 = pcVar7;
            } while (pcVar15 + (ulong)(iVar5 - 1) + 1 != pcVar7);
          }
        }
        uVar8 = (uint)*(byte *)(param_3 + 0xf);
      }
      else {
        if (0 < iVar5) {
          iVar16 = 0;
          pcVar14 = (char *)(param_5 + (long)iVar6 * 5 + 0xfb);
          do {
            iVar16 = iVar16 + 1;
            iVar5 = FUN_00111258(param_1,uVar4);
            pcVar14[lVar11 * 5 + (long)iVar6 * -5] = (char)(iVar5 << (ulong)uVar13) + *pcVar14;
            iVar5 = *(int *)(param_4 + 0x18);
            pcVar14 = pcVar14 + 1;
          } while (iVar16 < iVar5);
          goto LAB_00111a48;
        }
        if (param_6 == 1) goto LAB_00111a54;
      }
      pcVar15 = pcVar15 + 5;
      lVar11 = lVar11 + 1;
      lStack_10 = lStack_10 + 0x14;
    } while (iVar10 + 1 < (int)uVar8);
  }
  *(char *)(param_3 + 0x14) = (char)uVar8;
  return 0;
}

