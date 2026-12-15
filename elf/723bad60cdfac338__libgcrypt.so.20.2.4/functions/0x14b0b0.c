// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0014b0b0
// address: 0x14b0b0
// body: available
// range: 0x14b0b0-0x14b3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0014b0b0(long param_1,uint param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long local_58 [11];
  
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[10] = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_1 == 0) {
    if (0x16 < param_2) {
      return (undefined *)0x0;
    }
    puVar6 = (&PTR_s_Ed25519_001a4f50)[(long)(int)param_2 * 10];
    if (param_3 == (undefined4 *)0x0) {
      return puVar6;
    }
    *param_3 = (&DAT_001a4f58)[(long)(int)param_2 * 0x14];
    return puVar6;
  }
  sVar1 = FUN_001128d8(param_1,0,"-pabgnh",local_58 + 2,local_58 + 3,local_58 + 4,local_58,
                       local_58 + 8,local_58 + 9,0);
  if (sVar1 == 0x44) {
    lVar3 = FUN_00111610(param_1,"curve",5);
    if (lVar3 != 0) {
      lVar4 = FUN_00111a08(lVar3,1);
      FUN_00110200(lVar3);
      if (lVar4 != 0) {
        iVar2 = FUN_0014ab90(lVar4);
        FUN_0010f0e4(lVar4);
        if (iVar2 < 0) {
          return (undefined *)0x0;
        }
        puVar6 = (&PTR_s_Ed25519_001a4f50)[(long)iVar2 * 10];
        if (param_3 == (undefined4 *)0x0) {
          return puVar6;
        }
        *param_3 = (&DAT_001a4f58)[(long)iVar2 * 0x14];
        return puVar6;
      }
    }
  }
  else if (sVar1 == 0) {
    if (local_58[0] != 0) {
      FUN_00168ff8(local_58 + 5);
      iVar2 = FUN_0014c1a8(local_58 + 5,local_58[0]);
      if (iVar2 != 0) goto LAB_0014b1b4;
    }
    lVar3 = 0;
    uVar5 = 0;
    while( true ) {
      puVar6 = (&PTR_s_Ed25519_001a4f50)[lVar3 * 10];
      if (puVar6 == (undefined *)0x0) break;
      FUN_00167ed8(uVar5);
      uVar5 = FUN_0014a878((&PTR_s_0x7FFFFFFFFFFFFFFFFFFFFFFFFFFFFF_001a4f68)[lVar3 * 10]);
      iVar2 = FUN_00162fe4(uVar5,local_58[2]);
      if (iVar2 == 0) {
        FUN_00167ed8(uVar5);
        uVar5 = FUN_0014a878((&PTR_s__0x01_001a4f70)[lVar3 * 10]);
        iVar2 = FUN_00162fe4(uVar5,local_58[3]);
        if (iVar2 == 0) {
          FUN_00167ed8(uVar5);
          uVar5 = FUN_0014a878((&PTR_s__0x2DFC9311D490018C7338BF8688861_001a4f78)[lVar3 * 10]);
          iVar2 = FUN_00162fe4(uVar5,local_58[4]);
          if (iVar2 == 0) {
            FUN_00167ed8(uVar5);
            uVar5 = FUN_0014a878((&PTR_s_0x100000000000000000000000000000_001a4f80)[lVar3 * 10]);
            iVar2 = FUN_00162fe4(uVar5,local_58[8]);
            if (iVar2 == 0) {
              FUN_00167ed8(uVar5);
              uVar5 = FUN_0014a878((&PTR_DAT_001a4f98)[lVar3 * 10]);
              iVar2 = FUN_00162fe4(uVar5,local_58[9]);
              if (iVar2 == 0) {
                FUN_00167ed8(uVar5);
                uVar5 = FUN_0014a878((&PTR_s_0x216936D3CD6E53FEC0A4E231FDD6DC_001a4f88)[lVar3 * 10])
                ;
                iVar2 = FUN_00162fe4(uVar5,local_58[5]);
                if (iVar2 == 0) {
                  FUN_00167ed8(uVar5);
                  uVar5 = FUN_0014a878((&PTR_s_0x666666666666666666666666666666_001a4f90)
                                       [lVar3 * 10]);
                  iVar2 = FUN_00162fe4(uVar5,local_58[6]);
                  if (iVar2 == 0) {
                    if (param_3 != (undefined4 *)0x0) {
                      *param_3 = (&DAT_001a4f58)[(long)(int)lVar3 * 0x14];
                    }
                    break;
                  }
                }
              }
            }
          }
        }
      }
      lVar3 = lVar3 + 1;
    }
    goto LAB_0014b1bc;
  }
LAB_0014b1b4:
  uVar5 = 0;
  puVar6 = (undefined *)0x0;
LAB_0014b1bc:
  FUN_00168768(uVar5);
  FUN_00168768(local_58[2]);
  FUN_00168768(local_58[3]);
  FUN_00168768(local_58[4]);
  FUN_00168768(local_58[0]);
  FUN_00169064(local_58 + 5);
  FUN_00168768(local_58[8]);
  FUN_00168768(local_58[9]);
  return puVar6;
}

