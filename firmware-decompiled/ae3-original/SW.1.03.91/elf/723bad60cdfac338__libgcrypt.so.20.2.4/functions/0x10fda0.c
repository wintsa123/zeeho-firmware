// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0010fda0
// address: 0x10fda0
// body: available
// range: 0x10fda0-0x10ff5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010fda0(byte *param_1,long param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  byte *__s;
  byte *pbVar8;
  
  if (param_3 == (undefined1 *)0x0) {
    iVar6 = 2;
    for (lVar7 = 0; param_2 != lVar7; lVar7 = lVar7 + 1) {
      bVar4 = param_1[lVar7];
      if (bVar4 == 0x22) {
LAB_0010ff10:
        iVar2 = iVar6 + 2;
      }
      else {
        if (bVar4 < 0x23) {
          if (bVar4 - 8 < 6) goto LAB_0010ff10;
        }
        else if ((bVar4 == 0x27) || (bVar4 == 0x5c)) goto LAB_0010ff10;
        iVar2 = iVar6 + 4;
        if (0x21 < (bVar4 - 0x7f & 0xff) && 0x1f < bVar4) {
          iVar2 = iVar6 + 1;
        }
      }
      iVar6 = iVar2;
    }
  }
  else {
    pbVar3 = param_1 + param_2;
    *param_3 = 0x22;
    __s = param_3 + 1;
    for (; param_1 != pbVar3; param_1 = param_1 + 1) {
      bVar4 = *param_1;
      if (bVar4 == 0xc) {
        __s[0] = 0x5c;
        __s[1] = 0x66;
LAB_0010feb4:
        pbVar8 = __s + 2;
      }
      else {
        if (0xc < bVar4) {
          if (bVar4 != 0x22) {
            if (bVar4 < 0x23) {
              if (bVar4 != 0xd) goto LAB_0010fe34;
              uVar5 = 0x725c;
            }
            else if (bVar4 == 0x27) {
              uVar5 = 0x275c;
            }
            else {
              if (bVar4 != 0x5c) goto LAB_0010fe34;
              uVar5 = 0x5c5c;
            }
            goto LAB_0010feb0;
          }
          __s[0] = 0x5c;
          __s[1] = 0x22;
          goto LAB_0010feb4;
        }
        if (bVar4 == 9) {
          uVar5 = 0x745c;
LAB_0010feb0:
          *(undefined2 *)__s = uVar5;
          goto LAB_0010feb4;
        }
        if (9 < bVar4) {
          if (bVar4 == 10) {
            uVar5 = 0x6e5c;
          }
          else {
            if (bVar4 != 0xb) goto LAB_0010fe34;
            uVar5 = 0x765c;
          }
          goto LAB_0010feb0;
        }
        if (bVar4 == 8) {
          uVar5 = 0x625c;
          goto LAB_0010feb0;
        }
LAB_0010fe34:
        bVar1 = (byte)(bVar4 + 0x81) < 0x22;
        if ((!bVar1 && 0x1e < bVar4) && (bVar1 || bVar4 != 0x1f)) {
          *__s = bVar4;
          pbVar8 = __s + 1;
        }
        else {
          pbVar8 = __s + 4;
          snprintf((char *)__s,5,"\\x%02x");
        }
      }
      __s = pbVar8;
    }
    *__s = 0x22;
    iVar6 = ((int)__s + 1) - (int)param_3;
  }
  return iVar6;
}

