// 功能：功能未能确认；可见对 QGuiApplicationPrivate::colorProfileForA32Text 的调用。
// rea decompile_all
// name: FUN_003128e8
// address: 0x3128e8
// body: available
// range: 0x3128e8-0x312b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003128e8(long param_1,int param_2,int param_3,ulong *param_4,long param_5,int param_6,
                 int param_7,uint param_8,long param_9,char param_10)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong local_10;
  undefined8 local_8;
  
  if ((*param_4 & 0xffff000000000000) != 0) {
    uVar10 = FUN_0023e0bc(param_4);
    if (param_10 == '\0') {
      lVar11 = 0;
    }
    else {
      lVar11 = QGuiApplicationPrivate::colorProfileForA32Text(QGuiApplicationPrivate::self);
    }
    local_10 = *param_4;
    if (lVar11 != 0) {
      if ((local_10 & 0xffff000000000000) == 0xffff000000000000) {
        local_10 = FUN_00316268(lVar11);
      }
      else {
        uVar13 = FUN_0023e180(&local_10);
        local_8 = FUN_00316268(lVar11,uVar13);
        local_10 = FUN_0023e114(&local_8);
      }
    }
    uVar12 = -(ulong)(param_8 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_8 << 2;
    if (param_9 == 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      lVar17 = *(long *)(param_1 + 0x30) + (long)param_3 * (long)(int)uVar5 + (long)param_2 * 4;
      while (param_7 = param_7 + -1, param_7 != -1) {
        for (lVar16 = 0; (int)lVar16 < param_6; lVar16 = lVar16 + 1) {
          iVar6 = *(int *)(param_5 + lVar16 * 4);
          if (iVar6 != -0x1000000) {
            if (iVar6 == -1) {
              *(undefined4 *)(lVar17 + lVar16 * 4) = uVar10;
            }
            else {
              FUN_00312788(lVar17 + lVar16 * 4,iVar6,&local_10,uVar10,lVar11);
            }
          }
        }
        lVar17 = lVar17 + ((long)((ulong)uVar5 << 0x20) >> 0x22) * 4;
        param_5 = param_5 + uVar12;
      }
    }
    else {
      iVar6 = param_7 + param_3;
      if (*(int *)(param_1 + 0x24) < param_7 + param_3) {
        iVar6 = *(int *)(param_1 + 0x24);
      }
      iVar4 = param_3;
      if (param_3 < 0) {
        iVar4 = 0;
      }
      FUN_0032bd00(param_9);
      param_5 = param_5 + (long)param_2 * -4 + (long)(int)((iVar4 - param_3) * param_8) * 4;
      for (lVar17 = 0; iVar4 + (int)lVar17 < iVar6; lVar17 = lVar17 + 1) {
        lVar15 = *(long *)(param_1 + 0x30);
        iVar9 = *(int *)(param_1 + 0x28);
        piVar2 = (int *)(*(long *)(param_9 + 8) + (lVar17 + iVar4) * 0x10);
        for (lVar16 = 0; (int)lVar16 < *piVar2; lVar16 = lVar16 + 1) {
          lVar14 = *(long *)(piVar2 + 2);
          lVar3 = lVar15 + (long)iVar9 * (lVar17 + iVar4);
          sVar8 = *(short *)(lVar14 + lVar16 * 8);
          iVar1 = (uint)*(ushort *)(lVar14 + lVar16 * 8 + 2) + (int)sVar8;
          if (param_6 + param_2 < iVar1) {
            iVar1 = param_6 + param_2;
          }
          lVar14 = (long)sVar8;
          if (sVar8 < param_2) {
            lVar14 = (long)param_2;
          }
          for (; (int)lVar14 < iVar1; lVar14 = lVar14 + 1) {
            iVar7 = *(int *)(param_5 + lVar14 * 4);
            if (iVar7 != -0x1000000) {
              if (iVar7 == -1) {
                *(undefined4 *)(lVar3 + lVar14 * 4) = uVar10;
              }
              else {
                FUN_00312788(lVar3 + lVar14 * 4,iVar7,&local_10,uVar10,lVar11);
              }
            }
          }
        }
        param_5 = param_5 + uVar12;
      }
    }
  }
  return;
}

