// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00474dbc
// address: 0x474dbc
// body: available
// range: 0x474dbc-0x47515f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00474dbc(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *local_78;
  undefined8 *local_70;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = param_3;
  if (DAT_004ca920 != 0) {
    local_4 = param_3 + 1;
  }
  local_78 = param_5;
  local_70 = param_4;
  local_68 = param_3;
  local_64 = param_2;
  iVar1 = FUN_0043d838();
  uVar3 = DAT_004ca8d0;
  if (iVar1 == 0) {
    *param_1 = DAT_004ca8c8;
    param_1[1] = uVar3;
    param_1[2] = DAT_004ca8d8;
  }
  else {
    FUN_00409e20(&local_28,local_64,0,0);
    *param_1 = local_28;
    param_1[1] = uStack_20;
    param_1[2] = local_18;
  }
  lVar2 = FUN_00430c88();
  if (lVar2 != 0) {
    local_4 = local_4 + 1;
  }
  do {
    do {
      local_c = 0;
      memset(&local_60,0,0x20);
      local_c0 = *param_1;
      uStack_b8 = param_1[1];
      local_b0 = param_1[2];
      FUN_0043d6d0(&local_a0,&local_c0,&local_60,0);
      local_40 = local_a0;
      uStack_38 = uStack_98;
      local_30 = local_90;
      if (local_70 != (undefined8 *)0x0) {
        *local_70 = CONCAT44(uStack_5c,local_60);
        local_70[1] = CONCAT44(uStack_54,local_58);
        local_70[2] = local_50;
        local_70[3] = uStack_48;
      }
      if (local_78 != (undefined8 *)0x0) {
        *local_78 = local_a0;
        local_78[1] = uStack_98;
        local_78[2] = local_90;
      }
    } while (local_60 == 0xb);
    if (local_60 < 6) {
      if (local_60 < 3) {
        if (local_60 != 1) {
          if (local_60 < 2) {
            if (local_60 != 0) goto LAB_004750b0;
          }
          else {
            FUN_0043db7c();
            local_c0 = local_40;
            uStack_b8 = uStack_38;
            local_b0 = local_30;
            FUN_0043d734(&local_c0);
            param_1 = (undefined8 *)FUN_004186c4(local_58);
            uVar3 = FUN_00418668(local_58);
            FUN_0040d4f4("During startup program terminated with signal %s, %s.",param_1,uVar3);
          }
          FUN_0043db7c();
          local_c0 = local_40;
          uStack_b8 = uStack_38;
          local_b0 = local_30;
          FUN_0043d734(&local_c0);
          if (local_58 != 0) {
            FUN_0040d4f4("During startup program exited with code %d.",local_58);
          }
          FUN_0040d4f4("During startup program exited normally.");
          goto LAB_00475050;
        }
        local_c = local_58;
        local_c0 = local_a0;
        uStack_b8 = uStack_98;
        local_b0 = local_90;
        FUN_00425374(&local_c0);
      }
      else {
LAB_00474f90:
        local_c0 = local_a0;
        uStack_b8 = uStack_98;
        local_b0 = local_90;
        FUN_00425374(&local_c0);
      }
    }
    else {
      if (local_60 != 6) {
        if (2 < local_60 - 8U) goto LAB_004750b0;
        goto LAB_00474f90;
      }
LAB_00475050:
      FUN_00475240(CONCAT44(uStack_54,local_58));
      local_c = 5;
      local_c0 = local_40;
      uStack_b8 = uStack_38;
      local_b0 = local_30;
      FUN_00425374(&local_c0);
    }
LAB_004750b0:
    if (local_c == 5) {
      if (local_8 == 0) {
        FUN_0043db6c();
        FUN_0043db74();
        local_8 = 1;
      }
      local_4 = local_4 + -1;
      if (local_4 == 0) {
        return;
      }
      local_c0 = *param_1;
      uStack_b8 = param_1[1];
      local_b0 = param_1[2];
      FUN_0043d774(&local_c0);
    }
    else {
      local_c0 = *param_1;
      uStack_b8 = param_1[1];
      local_b0 = param_1[2];
      FUN_0043d7d0(&local_c0,local_c);
    }
  } while( true );
}

