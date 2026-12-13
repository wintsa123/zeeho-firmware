// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_001077b8
// address: 0x1077b8
// body: available
// range: 0x1077b8-0x107a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001077b8(long param_1,undefined4 param_2,int param_3,char *param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  
  if (param_3 == 0x206) {
    *(undefined4 *)(param_1 + 100) = 0xc;
    return;
  }
  if (param_3 < 0x207) {
    if (param_3 == 0x12) {
      uVar2 = 0x7a;
      goto LAB_0010798c;
    }
    if (param_3 < 0x13) {
      if (param_3 == 4) {
LAB_001079d4:
        *(int *)(param_1 + 100) = param_3;
        return;
      }
      if (param_3 < 5) {
        if (param_3 == 2) goto LAB_001079d4;
        if (2 < param_3) {
          uVar2 = 0xca;
          goto LAB_0010798c;
        }
        if (param_3 == 1) {
          iVar3 = strncmp(param_4,"cdma_rmnet",10);
          if (iVar3 == 0) goto LAB_00107988;
          iVar3 = FUN_00107734(param_2,param_4);
          if (iVar3 == 0) {
            puVar4 = malloc(8);
            *(undefined8 **)(param_1 + 0x1e8) = puVar4;
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0x8f00000001;
              *(undefined4 *)(param_1 + 0x1e4) = 2;
            }
          }
          goto LAB_0010785c;
        }
      }
      else {
        if (param_3 == 6) {
LAB_00107918:
          uVar2 = 6;
LAB_00107860:
          *(undefined4 *)(param_1 + 100) = uVar2;
          uVar2 = 2;
LAB_00107868:
          *(undefined4 *)(param_1 + 0x70) = uVar2;
          return;
        }
        if (param_3 < 6) {
          uVar2 = 5;
          goto LAB_0010798c;
        }
        if (param_3 == 7) {
          uVar2 = 0x81;
          goto LAB_0010798c;
        }
        bVar1 = param_3 == 0xf;
LAB_0010782c:
        if (bVar1) {
LAB_00107830:
          *(undefined4 *)(param_1 + 100) = 0xc;
          return;
        }
      }
    }
    else {
      if (0x103 < param_3) {
        if (param_3 != 0x118) {
          if (param_3 < 0x119) {
            bVar1 = param_3 == 0x108;
            goto LAB_0010782c;
          }
          if (param_3 != 0x200) {
            if (param_3 == 0x201) {
              uVar2 = 0x68;
              goto LAB_0010798c;
            }
            goto LAB_0010780c;
          }
          if (param_5 == 0) {
LAB_00107988:
            uVar2 = 0xc;
            goto LAB_0010798c;
          }
        }
LAB_001079fc:
        uVar2 = 0x71;
        goto LAB_0010798c;
      }
      if (0xff < param_3) goto LAB_00107830;
      if (param_3 == 0x13) {
        if (param_5 != 0) goto LAB_001079fc;
      }
      else if (param_3 == 0x17) {
LAB_0010785c:
        uVar2 = 1;
        goto LAB_00107860;
      }
    }
  }
  else if (param_3 < 0x314) {
    if (0x30f < param_3) {
      puVar4 = malloc(0xc);
      *(undefined8 **)(param_1 + 0x1e8) = puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0xe1000000e0;
        *(undefined4 *)(puVar4 + 1) = 0x7a;
        *(undefined4 *)(param_1 + 0x1e4) = 3;
      }
      uVar2 = 0xe0;
      goto LAB_0010798c;
    }
    if (param_3 == 0x305) {
      uVar2 = 0x72;
      goto LAB_0010798c;
    }
    if (param_3 < 0x306) {
      if (param_3 == 0x302) {
        uVar2 = 0x6b;
        goto LAB_0010798c;
      }
      if (param_3 == 0x304) goto LAB_0010785c;
      bVar1 = param_3 == 0x300;
      goto LAB_0010782c;
    }
    if (param_3 == 0x308) goto LAB_00107830;
    if (param_3 == 0x30f) {
      uVar2 = 0x90;
      goto LAB_0010798c;
    }
    if (param_3 == 0x306) {
      *(undefined4 *)(param_1 + 100) = 10;
      uVar2 = 3;
      goto LAB_00107868;
    }
  }
  else {
    if (param_3 == 0x324) {
      uVar2 = 0xe6;
      goto LAB_0010798c;
    }
    if (param_3 < 0x325) {
      if (param_3 == 0x321) {
        uVar2 = 0x69;
        goto LAB_0010798c;
      }
      if (param_3 < 0x322) {
        if (param_3 == 800) goto LAB_00107918;
      }
      else {
        if (param_3 == 0x322) {
          uVar2 = 0x77;
          goto LAB_0010798c;
        }
        if (param_3 == 0x323) {
          uVar2 = 0x7f;
          goto LAB_0010798c;
        }
      }
    }
    else {
      if (param_3 == 0x33a) {
        uVar2 = 0x10f;
        goto LAB_0010798c;
      }
      if (0x33a < param_3) {
        if (param_3 == 0x20fd) {
          uVar2 = 0xb1;
          goto LAB_0010798c;
        }
        bVar1 = param_3 == 0xfffe;
        goto LAB_0010782c;
      }
      if (param_3 == 0x338) {
        uVar2 = 0xfd;
        goto LAB_0010798c;
      }
    }
  }
LAB_0010780c:
  uVar2 = 0xffffffff;
LAB_0010798c:
  *(undefined4 *)(param_1 + 100) = uVar2;
  return;
}

