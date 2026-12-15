// 功能：功能未能确认；检查条件 param_2[1] < 0。
// rea decompile_all
// name: FUN_0045d054
// address: 0x45d054
// body: available
// range: 0x45d054-0x45d557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045d054(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_4;
  
  cVar2 = FUN_0044fdbc(param_1);
  if ((cVar2 == 'B') && (cVar2 = FUN_0044fdbc(param_1), cVar2 == 'M')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_0044e47c("not BMP");
    uVar7 = 0;
  }
  else {
    FUN_004501a4(param_1);
    FUN_00450168(param_1);
    FUN_00450168(param_1);
    iVar3 = FUN_004501a4(param_1);
    param_2[1] = iVar3;
    iVar3 = FUN_004501a4(param_1);
    param_2[2] = iVar3;
    param_2[6] = 0;
    param_2[5] = param_2[6];
    param_2[4] = param_2[5];
    param_2[3] = param_2[4];
    param_2[8] = 0xe;
    if (param_2[1] < 0) {
      FUN_0044e47c("bad BMP");
      uVar7 = 0;
    }
    else if ((((iVar3 == 0xc) || (iVar3 == 0x28)) || (iVar3 == 0x38)) ||
            ((iVar3 == 0x6c || (iVar3 == 0x7c)))) {
      if (iVar3 == 0xc) {
        uVar4 = FUN_00450168(param_1);
        *param_1 = uVar4;
        uVar4 = FUN_00450168(param_1);
        param_1[1] = uVar4;
      }
      else {
        uVar4 = FUN_004501a4(param_1);
        *param_1 = uVar4;
        uVar4 = FUN_004501a4(param_1);
        param_1[1] = uVar4;
      }
      iVar5 = FUN_00450168(param_1);
      if (iVar5 == 1) {
        iVar5 = FUN_00450168(param_1);
        *param_2 = iVar5;
        if (iVar3 != 0xc) {
          iVar5 = FUN_004501a4(param_1);
          if ((iVar5 == 1) || (iVar5 == 2)) {
            FUN_0044e47c("BMP RLE");
            return 0;
          }
          if (3 < iVar5) {
            FUN_0044e47c("BMP JPEG/PNG");
            return 0;
          }
          if (((iVar5 == 3) && (*param_2 != 0x10)) && (*param_2 != 0x20)) {
            FUN_0044e47c("bad BMP");
            return 0;
          }
          FUN_004501a4(param_1);
          FUN_004501a4(param_1);
          FUN_004501a4(param_1);
          FUN_004501a4(param_1);
          FUN_004501a4(param_1);
          if ((iVar3 == 0x28) || (iVar3 == 0x38)) {
            if (iVar3 == 0x38) {
              FUN_004501a4(param_1);
              FUN_004501a4(param_1);
              FUN_004501a4(param_1);
              FUN_004501a4(param_1);
            }
            if ((*param_2 == 0x10) || (*param_2 == 0x20)) {
              if (iVar5 == 0) {
                FUN_0045cf58(param_2,0);
              }
              else {
                if (iVar5 != 3) {
                  FUN_0044e47c("bad BMP");
                  return 0;
                }
                iVar3 = FUN_004501a4(param_1);
                param_2[3] = iVar3;
                iVar3 = FUN_004501a4(param_1);
                param_2[4] = iVar3;
                iVar3 = FUN_004501a4(param_1);
                param_2[5] = iVar3;
                param_2[8] = param_2[8] + 0xc;
                if ((param_2[3] == param_2[4]) && (param_2[4] == param_2[5])) {
                  FUN_0044e47c("bad BMP");
                  return 0;
                }
              }
            }
          }
          else {
            if ((iVar3 != 0x6c) && (iVar3 != 0x7c)) {
              FUN_0044e47c("bad BMP");
              return 0;
            }
            iVar6 = FUN_004501a4(param_1);
            param_2[3] = iVar6;
            iVar6 = FUN_004501a4(param_1);
            param_2[4] = iVar6;
            iVar6 = FUN_004501a4(param_1);
            param_2[5] = iVar6;
            iVar6 = FUN_004501a4(param_1);
            param_2[6] = iVar6;
            if (iVar5 != 3) {
              FUN_0045cf58(param_2,iVar5);
            }
            FUN_004501a4(param_1);
            for (local_4 = 0; local_4 < 0xc; local_4 = local_4 + 1) {
              FUN_004501a4(param_1);
            }
            if (iVar3 == 0x7c) {
              FUN_004501a4(param_1);
              FUN_004501a4(param_1);
              FUN_004501a4(param_1);
              FUN_004501a4(param_1);
            }
          }
        }
        uVar7 = 1;
      }
      else {
        FUN_0044e47c("bad BMP");
        uVar7 = 0;
      }
    }
    else {
      FUN_0044e47c("unknown BMP");
      uVar7 = 0;
    }
  }
  return uVar7;
}

