// 功能：功能未能确认；函数体调用了 FUN_0010d5d4。
// rea decompile_all
// name: FUN_0010efa0
// address: 0x10efa0
// body: available
// range: 0x10efa0-0x10f1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010efa0(long param_1,char *param_2,long param_3,long *param_4)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  
  if (1 < param_3 - (long)param_2) {
    if ((*param_2 != '\0') || (param_2[1] != '-')) {
      *param_4 = (long)param_2;
      return 0;
    }
    pcVar3 = param_2 + 2;
    while (lVar5 = param_3 - (long)pcVar3, 1 < lVar5) {
      if (*pcVar3 != '\0') {
LAB_0010f1c0:
        uVar2 = FUN_0010d5d4();
        pcVar4 = pcVar3;
        do {
          if (uVar2 == 6) {
            if (lVar5 == 2) {
              return 0xfffffffe;
            }
            pcVar3 = pcVar4 + 3;
          }
          else if ((int)uVar2 < 7) {
            if ((-1 < (int)uVar2) && ((int)uVar2 < 2)) goto LAB_0010f0b4;
LAB_0010f014:
            pcVar3 = pcVar4 + 2;
          }
          else {
            if (uVar2 == 8) {
LAB_0010f0b4:
              *param_4 = (long)pcVar4;
              return 0;
            }
            if ((int)uVar2 < 8) {
              if (lVar5 < 4) {
                return 0xfffffffe;
              }
              pcVar3 = pcVar4 + 4;
            }
            else {
              if (uVar2 != 0x1b) goto LAB_0010f014;
              pcVar3 = pcVar4 + 2;
              if (param_3 - (long)pcVar3 < 2) {
                return 0xffffffff;
              }
              if ((pcVar4[2] == '\0') && (pcVar4[3] == '-')) {
                if (param_3 - (long)(pcVar4 + 4) < 2) {
                  return 0xffffffff;
                }
                if ((pcVar4[4] == '\0') && (pcVar4[5] == '>')) {
                  *param_4 = (long)(pcVar4 + 6);
                  return 0xd;
                }
                *param_4 = (long)(pcVar4 + 4);
                return 0;
              }
            }
          }
          lVar5 = param_3 - (long)pcVar3;
          if (lVar5 < 2) {
            return 0xffffffff;
          }
          if (*pcVar3 != '\0') goto LAB_0010f1c0;
          uVar2 = (uint)*(byte *)(param_1 + (int)(uint)(byte)pcVar3[1] + 0x88);
          pcVar4 = pcVar3;
        } while( true );
      }
      bVar1 = *(byte *)(param_1 + (int)(uint)(byte)pcVar3[1] + 0x88);
      if (bVar1 == 6) {
        if (lVar5 == 2) {
          return 0xfffffffe;
        }
        pcVar4 = pcVar3 + 3;
      }
      else if (bVar1 < 7) {
        if (bVar1 < 2) {
LAB_0010f198:
          *param_4 = (long)pcVar3;
          return 0;
        }
LAB_0010f108:
        pcVar4 = pcVar3 + 2;
      }
      else {
        if (bVar1 == 8) goto LAB_0010f198;
        if (bVar1 < 8) {
          if (lVar5 < 4) {
            return 0xfffffffe;
          }
          pcVar4 = pcVar3 + 4;
        }
        else {
          if (bVar1 != 0x1b) goto LAB_0010f108;
          pcVar4 = pcVar3 + 2;
          if (param_3 - (long)pcVar4 < 2) {
            return 0xffffffff;
          }
          if ((pcVar3[2] == '\0') && (pcVar3[3] == '-')) {
            if (param_3 - (long)(pcVar3 + 4) < 2) {
              return 0xffffffff;
            }
            if ((pcVar3[4] == '\0') && (pcVar3[5] == '>')) {
              *param_4 = (long)(pcVar3 + 6);
              return 0xd;
            }
            *param_4 = (long)(pcVar3 + 4);
            return 0;
          }
        }
      }
      pcVar3 = pcVar4;
    }
  }
  return 0xffffffff;
}

