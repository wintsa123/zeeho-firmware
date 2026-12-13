// 功能：功能未能确认；可见对 QGuiApplicationPrivate::colorProfileForA8Text 的调用。
// rea decompile_all
// name: FUN_0031156c
// address: 0x31156c
// body: available
// range: 0x31156c-0x311913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031156c(long param_1,int param_2,uint param_3,ulong *param_4,long param_5,int param_6,
                 int param_7,int param_8,long param_9,char param_10)

{
  int *piVar1;
  long lVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  ulong local_4008;
  undefined8 local_4000 [2048];
  
  if ((*param_4 & 0xffff000000000000) != 0) {
    if (param_10 == '\0') {
      lVar5 = 0;
    }
    else {
      lVar5 = QGuiApplicationPrivate::colorProfileForA8Text();
    }
    local_4008 = *param_4;
    if (lVar5 != 0) {
      if ((local_4008 & 0xffff000000000000) == 0xffff000000000000) {
        local_4008 = FUN_00316268(lVar5);
      }
      else {
        uVar8 = FUN_0023e180(&local_4008);
        local_4000[0] = FUN_00316268(lVar5,uVar8);
        local_4008 = FUN_0023e114(local_4000);
      }
    }
    pcVar6 = *(code **)(&DAT_00481770 + (long)*(int *)(param_1 + 0x10) * 8);
    pcVar7 = *(code **)(&DAT_00481930 + (long)*(int *)(param_1 + 0x10) * 8);
    if (param_9 == 0) {
      for (uVar12 = param_3; (int)(uVar12 - param_3) < param_7; uVar12 = uVar12 + 1) {
        iVar15 = param_2;
        for (iVar14 = param_6; 0 < iVar14; iVar14 = iVar14 - iVar4) {
          iVar4 = iVar14;
          if (0x800 < iVar14) {
            iVar4 = 0x800;
          }
          uVar8 = (*pcVar6)(local_4000,param_1,iVar15,uVar12,iVar4);
          uVar11 = 0;
          do {
            FUN_0031144c(*(undefined1 *)(param_5 + ((long)iVar15 - (long)param_2) + uVar11),uVar8,
                         uVar11 & 0xffffffff,&local_4008,param_4,lVar5);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar4);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(param_1,iVar15,uVar12,uVar8,iVar4);
          }
          iVar15 = iVar15 + iVar4;
        }
        param_5 = param_5 + param_8;
      }
    }
    else {
      iVar15 = param_7 + param_3;
      if (*(int *)(param_1 + 0x24) < (int)(param_7 + param_3)) {
        iVar15 = *(int *)(param_1 + 0x24);
      }
      uVar12 = param_3;
      if ((int)param_3 < 0) {
        uVar12 = 0;
      }
      uVar13 = (ulong)uVar12;
      param_5 = param_5 + (int)((uVar12 - param_3) * param_8);
      uVar11 = -(ulong)(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
      FUN_0032bd00(param_9);
      for (; (int)uVar13 < iVar15; uVar13 = (ulong)((int)uVar13 + 1)) {
        piVar1 = (int *)(*(long *)(param_9 + 8) + uVar11);
        for (lVar16 = 0; (int)lVar16 < *piVar1; lVar16 = lVar16 + 1) {
          lVar9 = *(long *)(piVar1 + 2);
          lVar2 = lVar9 + lVar16 * 8;
          sVar3 = *(short *)(lVar9 + lVar16 * 8);
          iVar14 = (int)sVar3;
          if (sVar3 < param_2) {
            iVar14 = param_2;
          }
          iVar4 = (uint)*(ushort *)(lVar2 + 2) + (int)sVar3;
          if (param_6 + param_2 < iVar4) {
            iVar4 = param_6 + param_2;
          }
          if (iVar14 < iVar4) {
            iVar4 = iVar4 - iVar14;
            uVar8 = (*pcVar6)(local_4000,param_1,iVar14,(long)*(short *)(lVar2 + 4),iVar4);
            uVar10 = 0;
            do {
              FUN_0031144c(*(undefined1 *)(param_5 + ((long)iVar14 - (long)param_2) + uVar10),uVar8,
                           uVar10 & 0xffffffff,&local_4008,param_4,lVar5);
              uVar10 = uVar10 + 1;
            } while ((ulong)(iVar4 - 1) + 1 != uVar10);
            if (pcVar7 != (code *)0x0) {
              (*pcVar7)(param_1,iVar14,(long)*(short *)(lVar2 + 4),uVar8,iVar4);
            }
          }
        }
        uVar11 = uVar11 + 0x10;
        param_5 = param_5 + param_8;
      }
    }
  }
  return;
}

