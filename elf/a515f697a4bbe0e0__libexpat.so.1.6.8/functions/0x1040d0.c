// 功能：功能未能确认；通过 param_2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001040d0
// address: 0x1040d0
// body: available
// range: 0x1040d0-0x104347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001040d0(long param_1,long param_2,undefined8 *param_3,undefined8 param_4,undefined8 *param_5,
            char param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = *param_3;
  if (*(long *)(param_1 + 0x120) == param_2) {
    puVar5 = (undefined8 *)(param_1 + 0x220);
    puVar6 = (undefined8 *)(param_1 + 0x228);
    *(undefined8 *)(param_1 + 0x220) = local_18;
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 0x238);
    puVar6 = puVar5 + 1;
  }
  *puVar5 = local_18;
  *param_3 = 0;
  do {
    iVar1 = (**(code **)(param_2 + 0x10))(param_2,local_18,param_4,&local_10);
    *puVar6 = local_10;
    if (iVar1 == 0) {
      *puVar5 = local_10;
      return 4;
    }
    if (iVar1 < 1) {
      if (iVar1 == -2) {
        if (param_6 == '\0') {
          return 6;
        }
      }
      else {
        if ((iVar1 < -1) && (iVar1 != -4)) {
LAB_00104178:
          *puVar5 = local_10;
          return 0x17;
        }
        if (param_6 == '\0') {
          return 0x14;
        }
      }
      goto LAB_00104320;
    }
    if (iVar1 == 7) {
      if (*(code **)(param_1 + 0x78) == (code *)0x0) {
        lVar4 = *(long *)(param_1 + 0xa0);
joined_r0x001042cc:
        if (lVar4 != 0) {
          FUN_00103ff4(param_1,param_2,local_18,local_10);
        }
      }
      else {
        local_8 = CONCAT71(local_8._1_7_,10);
        (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 8),&local_8,1);
      }
    }
    else {
      if (iVar1 == 0x28) {
        if (*(code **)(param_1 + 0x98) == (code *)0x0) {
          if (*(long *)(param_1 + 0xa0) != 0) {
            FUN_00103ff4(param_1,param_2,local_18,local_10);
          }
        }
        else {
          (**(code **)(param_1 + 0x98))(*(undefined8 *)(param_1 + 8));
        }
        *param_3 = local_10;
        *param_5 = local_10;
        uVar3 = 0x23;
        if (*(int *)(param_1 + 0x388) != 2) {
          uVar3 = 0;
        }
        return uVar3;
      }
      if (iVar1 != 6) goto LAB_00104178;
      pcVar7 = *(code **)(param_1 + 0x78);
      if (pcVar7 == (code *)0x0) {
        lVar4 = *(long *)(param_1 + 0xa0);
        goto joined_r0x001042cc;
      }
      if (*(char *)(param_2 + 0x84) == '\0') {
        while( true ) {
          local_8 = *(undefined8 *)(param_1 + 0x58);
          uVar2 = (**(code **)(param_2 + 0x70))
                            (param_2,&local_18,local_10,&local_8,*(undefined8 *)(param_1 + 0x60));
          *puVar6 = local_10;
          (*pcVar7)(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x58),
                    (int)local_8 - (int)*(undefined8 *)(param_1 + 0x58));
          if (uVar2 < 2) break;
          *puVar5 = local_18;
        }
      }
      else {
        (*pcVar7)(*(undefined8 *)(param_1 + 8),local_18,(int)local_10 - (int)local_18);
      }
    }
    local_18 = local_10;
    *puVar5 = local_10;
    if (*(int *)(param_1 + 0x388) == 2) {
      return 0x23;
    }
  } while (*(int *)(param_1 + 0x388) != 3);
LAB_00104320:
  *param_5 = local_18;
  return 0;
}

