// 功能：功能未能确认；检查条件 param_2 == 0x11。
// rea decompile_all
// name: FUN_004bc7b8
// address: 0x4bc7b8
// body: available
// range: 0x4bc7b8-0x4bcb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004bc7b8(long param_1,byte param_2,ulong *param_3,undefined8 *param_4)

{
  long lVar1;
  bool bVar2;
  char *pcVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  undefined1 auStack_20 [32];
  
  puVar9 = (ulong *)*param_4;
  if (puVar9 == param_3) {
LAB_004bcafc:
    pcVar3 = "arithmetic syntax error";
  }
  else {
    puVar8 = puVar9 + -4;
    pcVar3 = (char *)FUN_004bcf44(param_1,puVar8);
    if (pcVar3 != (char *)0x0) {
      return pcVar3;
    }
    uVar7 = puVar9[-4];
    if (param_2 == 0x11) {
      uVar7 = -uVar7;
    }
    else if (param_2 == 0x30) {
      bVar2 = uVar7 == 0;
LAB_004bc964:
      uVar7 = (ulong)bVar2;
    }
    else if (param_2 == 0x10) {
      uVar7 = ~uVar7;
    }
    else if ((byte)(param_2 - 0x12) < 2) {
      uVar7 = uVar7 + 1;
    }
    else if ((byte)(param_2 - 0x32) < 2) {
      uVar7 = uVar7 - 1;
    }
    else if (param_2 != 0x31) {
      if (param_3 == puVar8) goto LAB_004bcafc;
      *param_4 = puVar8;
      if (param_2 == 4) {
        if ((char)puVar9[-2] == '\0') goto LAB_004bc87c;
LAB_004bc898:
        pcVar3 = (char *)FUN_004bcf44(param_1,puVar9 + -8);
        if (pcVar3 != (char *)0x0) {
          return pcVar3;
        }
      }
      else {
        if ((char)puVar9[-2] != '\0') goto LAB_004bc87c;
        if (param_2 != 2) goto LAB_004bc898;
      }
      puVar8 = puVar9 + -8;
      uVar6 = *puVar8;
      if (param_2 == 4) {
        if (uVar6 == 0) {
          uVar7 = puVar9[-3];
        }
      }
      else if (param_2 == 0x24) {
        if (param_3 == puVar8) {
LAB_004bc87c:
          return "malformed ?: operator";
        }
        *(undefined1 *)(puVar9 + -6) = 0x24;
        puVar9[-7] = uVar7;
LAB_004bcaa8:
        uVar7 = uVar6;
      }
      else if (param_2 == 7 || param_2 == 0x42) {
        uVar7 = uVar7 | uVar6;
      }
      else if (param_2 == 5) {
        bVar2 = uVar7 == 0 && uVar6 == 0;
LAB_004bc978:
        uVar7 = (ulong)!bVar2;
      }
      else if (param_2 == 9 || param_2 == 0x22) {
        uVar7 = uVar7 & uVar6;
      }
      else if (param_2 == 8 || param_2 == 0x62) {
        uVar7 = uVar7 ^ uVar6;
      }
      else if (param_2 == 6) {
        uVar7 = (ulong)(uVar7 != 0 && uVar6 != 0);
      }
      else {
        if (param_2 == 10) {
          bVar2 = uVar7 == uVar6;
          goto LAB_004bc964;
        }
        if (param_2 == 0x2a) {
          bVar2 = uVar7 == uVar6;
          goto LAB_004bc978;
        }
        if (param_2 == 0x4b) {
          uVar7 = (ulong)((long)uVar7 <= (long)uVar6);
        }
        else if (param_2 == 0x2c || param_2 == 0xe2) {
          uVar7 = (long)uVar6 >> (uVar7 & 0x3f);
        }
        else if (param_2 == 0xc || param_2 == 0xc2) {
          uVar7 = uVar6 << (uVar7 & 0x3f);
        }
        else if (param_2 == 0x2b) {
          uVar7 = (ulong)((long)uVar7 < (long)uVar6);
        }
        else if (param_2 == 0xb) {
          uVar7 = (ulong)((long)uVar6 < (long)uVar7);
        }
        else if (param_2 == 0x6b) {
          uVar7 = (ulong)((long)uVar6 <= (long)uVar7);
        }
        else if (param_2 == 0xe || param_2 == 3) {
          uVar7 = uVar7 * uVar6;
        }
        else if (param_2 == 0xd || param_2 == 0x82) {
          uVar7 = uVar7 + uVar6;
        }
        else if (param_2 == 0x2d || param_2 == 0xa2) {
          uVar7 = uVar6 - uVar7;
        }
        else if (1 < (byte)(param_2 - 1)) {
          if (param_2 == 0x2f) {
            if ((long)uVar7 < 0) {
              return "exponent less than 0";
            }
            uVar4 = uVar7;
            uVar7 = 1;
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar7 = uVar7 * uVar6;
            }
          }
          else {
            if (uVar7 == 0) {
              return "divide by zero";
            }
            if (param_2 == 0x2e || param_2 == 0x23) {
              uVar4 = uVar7;
              if (uVar7 == 0xffffffffffffffff) {
LAB_004bcab8:
                uVar7 = -(ulong)((uVar6 & 0x7fffffffffffffff) != 0) | 1;
                uVar4 = uVar7;
                if (param_2 != 0x2e && param_2 != 0x23) goto LAB_004bcb7c;
              }
              uVar7 = 0;
              if (uVar4 != 0) {
                uVar7 = (long)uVar6 / (long)uVar4;
              }
            }
            else {
              if (param_2 != 0x4e && param_2 != 0x43) goto LAB_004bcaa8;
              if (uVar7 == 0xffffffffffffffff) goto LAB_004bcab8;
LAB_004bcb7c:
              lVar1 = 0;
              if (uVar7 != 0) {
                lVar1 = (long)uVar6 / (long)uVar7;
              }
              uVar7 = uVar6 - lVar1 * uVar7;
            }
          }
        }
      }
    }
    bVar5 = param_2 & 0x1f;
    if (bVar5 == 3) {
      bVar5 = 2;
    }
    if ((byte)(bVar5 - 0x12) < 2 || bVar5 == 2) {
      if (puVar8[3] == 0) goto LAB_004bcafc;
      FUN_00429700(auStack_20,&DAT_0050c97a,uVar7);
      (**(code **)(param_1 + 0x10))(puVar8[3],auStack_20);
      if (param_2 == 0x13) {
        uVar7 = uVar7 - 1;
      }
      else if (param_2 == 0x33) {
        uVar7 = uVar7 + 1;
      }
    }
    pcVar3 = (char *)0x0;
    *puVar8 = uVar7;
    puVar8[3] = 0;
  }
  return pcVar3;
}

