// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_0043ecb8
// address: 0x43ecb8
// body: available
// range: 0x43ecb8-0x43f093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043ecb8(long param_1,byte param_2,ulong *param_3,undefined8 *param_4)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong *puVar9;
  ulong *puVar10;
  char acStack_20 [32];
  
  puVar10 = (ulong *)*param_4;
  if (puVar10 == param_3) {
LAB_0043ecd8:
    pcVar8 = "arithmetic syntax error";
  }
  else {
    puVar9 = puVar10 + -4;
    pcVar8 = (char *)FUN_0043f418(param_1,puVar9);
    if (pcVar8 != (char *)0x0) {
      return pcVar8;
    }
    uVar6 = puVar10[-4];
    if (param_2 == 0x11) {
      uVar7 = -uVar6;
    }
    else if (param_2 == 0x30) {
      bVar2 = uVar6 == 0;
LAB_0043ed8c:
      uVar7 = (ulong)bVar2;
    }
    else if (param_2 == 0x10) {
      uVar7 = ~uVar6;
    }
    else if ((byte)(param_2 - 0x12) < 2) {
      uVar7 = uVar6 + 1;
    }
    else if ((byte)(param_2 - 0x32) < 2) {
      uVar7 = uVar6 - 1;
    }
    else {
      uVar7 = uVar6;
      if (param_2 != 0x31) {
        if (param_3 == puVar9) goto LAB_0043ecd8;
        *param_4 = puVar9;
        if (param_2 == 4) {
          if ((char)puVar10[-2] == '\0') goto LAB_0043edf8;
LAB_0043ee2c:
          pcVar8 = (char *)FUN_0043f418(param_1,puVar10 + -8);
          if (pcVar8 != (char *)0x0) {
            return pcVar8;
          }
        }
        else {
          if ((char)puVar10[-2] != '\0') goto LAB_0043edf8;
          if (param_2 != 2) goto LAB_0043ee2c;
        }
        puVar9 = puVar10 + -8;
        uVar5 = *puVar9;
        if (param_2 == 4) {
          if (uVar5 == 0) {
            uVar7 = puVar10[-3];
          }
        }
        else if (param_2 == 0x24) {
          if (param_3 == puVar9) {
LAB_0043edf8:
            return "malformed ?: operator";
          }
          puVar10[-7] = uVar6;
          *(undefined1 *)(puVar10 + -6) = 0x24;
LAB_0043ee6c:
          uVar7 = uVar5;
        }
        else if (param_2 == 0x42 || param_2 == 7) {
          uVar7 = uVar6 | uVar5;
        }
        else if (param_2 == 5) {
          bVar2 = uVar6 == 0 && uVar5 == 0;
LAB_0043ee98:
          uVar7 = (ulong)!bVar2;
        }
        else if (param_2 == 0x22 || param_2 == 9) {
          uVar7 = uVar6 & uVar5;
        }
        else if (param_2 == 0x62 || param_2 == 8) {
          uVar7 = uVar6 ^ uVar5;
        }
        else if (param_2 == 6) {
          uVar4 = (uint)(uVar5 != 0);
          if (uVar6 == 0) {
            uVar4 = 0;
          }
          uVar7 = (ulong)uVar4;
        }
        else {
          if (param_2 == 10) {
            bVar2 = uVar6 == uVar5;
            goto LAB_0043ed8c;
          }
          if (param_2 == 0x2a) {
            bVar2 = uVar6 == uVar5;
            goto LAB_0043ee98;
          }
          if (param_2 == 0x4b) {
            uVar7 = (ulong)((long)uVar6 <= (long)uVar5);
          }
          else if (param_2 == 0x2c || param_2 == 0xe2) {
            uVar7 = (long)uVar5 >> (uVar6 & 0x3f);
          }
          else if (param_2 == 0xc2 || param_2 == 0xc) {
            uVar7 = uVar5 << (uVar6 & 0x3f);
          }
          else if (param_2 == 0x2b) {
            uVar7 = (ulong)((long)uVar6 < (long)uVar5);
          }
          else if (param_2 == 0xb) {
            uVar7 = (ulong)((long)uVar5 < (long)uVar6);
          }
          else if (param_2 == 0x6b) {
            uVar7 = (ulong)((long)uVar5 <= (long)uVar6);
          }
          else if (param_2 == 0xe || param_2 == 3) {
            uVar7 = uVar6 * uVar5;
          }
          else if (param_2 == 0x82 || param_2 == 0xd) {
            uVar7 = uVar6 + uVar5;
          }
          else if (param_2 == 0x2d || param_2 == 0xa2) {
            uVar7 = uVar5 - uVar6;
          }
          else if (1 < (byte)(param_2 - 1)) {
            if (param_2 == 0x2f) {
              if ((long)uVar6 < 0) {
                return "exponent less than 0";
              }
              uVar7 = 1;
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar7 = uVar7 * uVar5;
              }
            }
            else {
              if (uVar6 == 0) {
                return "divide by zero";
              }
              if (param_2 == 0x23 || param_2 == 0x2e) {
                if (uVar6 == 0xffffffffffffffff) {
LAB_0043f07c:
                  uVar6 = 0xffffffffffffffff;
                  if ((uVar5 & 0x7fffffffffffffff) == 0) {
                    uVar6 = 1;
                  }
                  if (param_2 != 0x23 && param_2 != 0x2e) goto LAB_0043f030;
                }
                uVar7 = 0;
                if (uVar6 != 0) {
                  uVar7 = (long)uVar5 / (long)uVar6;
                }
              }
              else {
                if (param_2 != 0x4e && param_2 != 0x43) goto LAB_0043ee6c;
                if (uVar6 == 0xffffffffffffffff) goto LAB_0043f07c;
LAB_0043f030:
                lVar1 = 0;
                if (uVar6 != 0) {
                  lVar1 = (long)uVar5 / (long)uVar6;
                }
                uVar7 = uVar5 - lVar1 * uVar6;
              }
            }
          }
        }
      }
    }
    bVar3 = param_2 & 0x1f;
    if (bVar3 == 3) {
      bVar3 = 2;
    }
    if ((byte)(bVar3 - 0x12) < 2 || bVar3 == 2) {
      if (puVar9[3] == 0) goto LAB_0043ecd8;
      sprintf(acStack_20,"%lld",uVar7);
      (**(code **)(param_1 + 0x10))(puVar9[3],acStack_20);
      if (param_2 == 0x13) {
        uVar7 = uVar7 - 1;
      }
      else if (param_2 == 0x33) {
        uVar7 = uVar7 + 1;
      }
    }
    *puVar9 = uVar7;
    puVar9[3] = 0;
    pcVar8 = (char *)0x0;
  }
  return pcVar8;
}

