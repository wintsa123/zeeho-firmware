// 功能：功能未能确认；检查 uVar7 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004b9ad0
// address: 0x4b9ad0
// body: available
// range: 0x4b9ad0-0x4b9eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b9ad0(undefined8 param_1,undefined8 param_2,byte param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = (uint)param_3;
  uVar1 = FUN_004b96d0(param_2);
  if (((uVar1 | 0x20) - 0x61 & 0xff) < 0x1a) {
LAB_004b9b04:
    uVar1 = FUN_004b9578(param_2);
    FUN_004b5d10(param_1,3);
    while( true ) {
      FUN_004b5d10(param_1,uVar7 | uVar1);
      uVar7 = FUN_004b96d0(param_2);
      if ((9 < ((uVar7 & 0xff) - 0x30 & 0xff)) &&
         (0x19 < ((uVar7 & 0xff | 0x20) - 0x61 & 0xff) && uVar7 != 0x5f)) break;
      uVar7 = 0;
      uVar1 = FUN_004b9578(param_2);
    }
  }
  else {
    if ((9 < (uVar1 - 0x30 & 0xff)) && (uVar1 != 0x2a)) {
      if ((int)uVar1 < 0x2b) {
        if (0x24 < (int)uVar1) {
          if (uVar1 != 0x28) goto LAB_004b9e8c;
          FUN_004b9578(param_2);
          iVar3 = FUN_004b96d0(param_2);
          if (iVar3 == 0x28) {
            FUN_004b9578(param_2);
            FUN_004b5d10(param_1,3);
            FUN_004b5d10(param_1,0x2b);
            uVar5 = 0xa9;
          }
          else {
            FUN_004b5d10(param_1,3);
            FUN_004b5d10(param_1,uVar7 | 0x60);
            uVar5 = 0x29;
          }
          iVar3 = FUN_004b98d8(param_1,param_2,uVar5);
          if (iVar3 == 0) {
            return 0;
          }
          goto LAB_004b9ba8;
        }
        if (((int)uVar1 < 0x23) && (uVar1 != 0x21)) goto LAB_004b9e8c;
      }
      else {
        if (uVar1 == 0x5f) goto LAB_004b9b04;
        if (0x5f < (int)uVar1) {
          if (uVar1 == 0x7b) {
            FUN_004b5d10(param_1,3);
            do {
              FUN_004b9578(param_2);
              uVar1 = FUN_004b9578(param_2);
              if (uVar1 != 0x5c) {
                if (uVar1 == 0xffffffff) goto LAB_004b9c54;
                break;
              }
              iVar3 = FUN_004b951c(param_2);
            } while (iVar3 == 10);
            uVar6 = uVar1 & 0xff;
            lVar4 = FUN_00401f70(&DAT_0050d425,uVar1);
            if (((lVar4 == 0) && (9 < ((uVar1 & 0xff) - 0x30 & 0xff))) &&
               (0x19 < ((uVar1 & 0xff | 0x20) - 0x61 & 0xff))) {
LAB_004b9c54:
              FUN_004a516c("syntax error: unterminated %s","${name}");
              return 0;
            }
            uVar7 = uVar7 | uVar1;
            while( true ) {
              FUN_004b5d10(param_1,uVar7);
              uVar7 = FUN_004b9578(param_2);
              if (uVar7 == 0x7d) break;
              if (((9 < ((uVar7 & 0xff) - 0x30 & 0xff)) &&
                  (0x19 < ((uVar7 & 0xff | 0x20) - 0x61 & 0xff))) && (uVar7 != 0x5f)) {
                lVar4 = FUN_00401f70(&DAT_0050d42e,uVar7);
                if ((lVar4 == 0) &&
                   ((uVar6 != 0x23 || (iVar3 = FUN_004b951c(param_2), iVar3 != 0x7d))))
                goto LAB_004b9c54;
                if (uVar7 == 0x3a) {
                  uVar2 = FUN_004b951c(param_2);
                  lVar4 = FUN_00401f70(&DAT_0050d432,uVar2);
                  uVar1 = 0x7d;
                  if (lVar4 == 0) {
                    uVar1 = 0x7d3a;
                  }
                }
                else {
                  uVar1 = 0x7d;
                  if (uVar7 == 0x2f) {
                    uVar1 = 0x7d2f;
                    iVar3 = FUN_004b951c(param_2);
                    if (iVar3 == 0x2f) {
                      uVar7 = 0x5c;
                      FUN_004b9578(param_2);
                    }
                  }
                }
                FUN_004b5d10(param_1,uVar7);
                goto LAB_004b9da0;
              }
              uVar6 = 0;
            }
            goto LAB_004b9ba8;
          }
LAB_004b9e8c:
          FUN_004b5c8c(param_1,0x24);
          return 1;
        }
        if (1 < uVar1 - 0x3f) goto LAB_004b9e8c;
      }
    }
    uVar1 = FUN_004b9578(param_2);
    FUN_004b5d10(param_1,3);
    FUN_004b5d10(param_1,uVar7 | uVar1);
  }
LAB_004b9ba8:
  FUN_004b5d10(param_1,3);
  return 1;
LAB_004b9da0:
  uVar7 = FUN_004b98d8(param_1,param_2,uVar1);
  if ((uVar7 & 0xff) == 0) {
    return 0;
  }
  if ((uVar1 & 0xff00) == 0) goto LAB_004b9ba8;
  FUN_004b5d10(param_1,3);
  if ((uVar1 & 0xff) != (uVar7 & 0xff)) {
    if (uVar1 == 0x7d3a) {
      uVar2 = FUN_00401240("999999999");
      FUN_004b6084(param_1,"999999999",uVar2);
    }
    goto LAB_004b9ba8;
  }
  uVar1 = 0x7d;
  goto LAB_004b9da0;
}

