// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0014fdc4
// address: 0x14fdc4
// body: available
// range: 0x14fdc4-0x15002b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014fdc4(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  short sVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  char *pcVar13;
  
  *param_2 = 1;
  if (param_2[0x20] == 0) {
    lVar9 = FUN_0013f368(*(undefined8 *)(param_2[0x16] + 8),"psaux");
    if (lVar9 == 0) {
      return 0xb;
    }
    param_2[0x20] = lVar9;
  }
  if (param_2[0x4c] == 0) {
    uVar10 = FUN_0013f368(*(undefined8 *)(param_2[0x16] + 8),"pshinter");
    param_2[0x4c] = uVar10;
  }
  iVar7 = FUN_0014071c(param_1,0);
  if (((iVar7 == 0) && (iVar7 = FUN_0014f1b4(param_2,param_3), iVar7 == 0)) && (-1 < (int)param_3))
  {
    if ((param_3 & 0xffff) == 0) {
      param_2[4] = param_2[0x46];
      uVar11 = param_2[2];
      param_2[1] = 0;
      param_2[2] = uVar11 | 0x811;
      *(undefined4 *)(param_2 + 9) = 0;
      if (*(char *)(param_2 + 0x2d) != '\0') {
        param_2[2] = uVar11 | 0x815;
      }
      pcVar13 = (char *)param_2[0x2a];
      param_2[5] = pcVar13;
      param_2[6] = "Regular";
      if (pcVar13 == (char *)0x0) {
        if (param_2[0x21] != 0) {
          param_2[5] = param_2[0x21];
        }
      }
      else {
        pcVar12 = (char *)param_2[0x29];
        if (pcVar12 != (char *)0x0) {
          while (cVar2 = *pcVar12, cVar2 != '\0') {
            cVar3 = *pcVar13;
            if (cVar3 == cVar2) {
              pcVar13 = pcVar13 + 1;
LAB_0014fed8:
              pcVar12 = pcVar12 + 1;
            }
            else {
              if (cVar2 == ' ' || cVar2 == '-') goto LAB_0014fed8;
              if (cVar3 != ' ' && cVar3 != '-') {
                if (cVar3 == '\0') {
                  param_2[6] = pcVar12;
                }
                break;
              }
              pcVar13 = pcVar13 + 1;
            }
          }
        }
      }
      param_2[3] = 0;
      if (param_2[0x2c] != 0) {
        param_2[3] = 1;
      }
      pcVar13 = (char *)param_2[0x2b];
      if ((pcVar13 != (char *)0x0) &&
         ((iVar8 = strcmp(pcVar13,"Bold"), iVar8 == 0 ||
          (iVar8 = strcmp(pcVar13,"Black"), iVar8 == 0)))) {
        param_2[3] = param_2[3] | 2;
      }
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[0xd] = (long)param_2[0x2e] >> 0x10;
      param_2[8] = 0;
      param_2[0xe] = (long)param_2[0x2f] >> 0x10;
      param_2[0xf] = param_2[0x30] + 0xffff >> 0x10;
      param_2[0x10] = param_2[0x31] + 0xffff >> 0x10;
      if (*(short *)(param_2 + 0x11) == 0) {
        *(undefined2 *)(param_2 + 0x11) = 1000;
      }
      sVar4 = (short)((ulong)(param_2[0x31] + 0xffff) >> 0x10);
      sVar5 = (short)((ulong)param_2[0x2f] >> 0x10);
      *(short *)((long)param_2 + 0x8a) = sVar4;
      *(short *)((long)param_2 + 0x8c) = sVar5;
      sVar6 = (short)(((uint)*(ushort *)(param_2 + 0x11) * 0xc) / 10);
      sVar1 = sVar4 - sVar5;
      if ((int)sVar4 - (int)sVar5 <= (int)sVar6) {
        sVar1 = sVar6;
      }
      *(short *)((long)param_2 + 0x8e) = sVar1;
      *(undefined2 *)((long)param_2 + 0x94) = *(undefined2 *)((long)param_2 + 0x16a);
      *(undefined2 *)((long)param_2 + 0x96) = *(undefined2 *)((long)param_2 + 0x16c);
    }
    else {
      iVar7 = 6;
    }
  }
  return iVar7;
}

