// 功能：功能未能确认；检查 *local_18 与掩码 0xfe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00119e2c
// address: 0x119e2c
// body: available
// range: 0x119e2c-0x11a1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00119e2c(undefined8 *param_1,int param_2,int param_3,int param_4,long *param_5,
                 long *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *extraout_x9;
  long lVar4;
  long extraout_x9_00;
  long extraout_x9_01;
  undefined1 *extraout_x10;
  undefined1 *extraout_x10_00;
  undefined8 extraout_x11;
  undefined8 uVar5;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 extraout_x11_02;
  long lVar6;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  undefined1 *puVar7;
  uint local_28;
  uint local_24;
  byte *local_20;
  byte *local_18;
  long local_10;
  long local_8;
  
  puVar7 = (undefined1 *)*param_1;
  pbVar3 = (byte *)*param_5;
  local_18 = (byte *)*param_6;
  local_28 = 0;
  local_24 = 0;
  local_20 = pbVar3;
  if (*pbVar3 == 1) {
    local_20 = pbVar3 + 1;
    if ((char)pbVar3[1] < '\0') {
      iVar1 = FUN_00116d8c(local_20,&local_28);
    }
    else {
      iVar1 = 1;
      local_28 = (uint)pbVar3[1];
    }
    local_20 = local_20 + iVar1;
  }
  if (*local_18 == 1) {
    pbVar3 = local_18 + 1;
    if ((char)local_18[1] < '\0') {
      local_18 = pbVar3;
      iVar1 = FUN_00116d8c(pbVar3,&local_24);
    }
    else {
      iVar1 = 1;
      local_24 = (uint)local_18[1];
      local_18 = pbVar3;
    }
    local_18 = local_18 + iVar1;
  }
LAB_00119ee8:
  do {
    if (local_28 == local_24) {
      local_10 = 0;
      local_8 = 0;
      if (local_28 != 0) {
        *puVar7 = 1;
        FUN_00116cb4(puVar7 + 1,(long)(int)local_28);
      }
      FUN_00116e9c(&local_20,&local_10);
      local_10 = local_10 + -2;
      FUN_00116e9c(&local_18,&local_8);
      lVar6 = (long)param_2;
      local_8 = local_8 + -2;
      lVar4 = 0;
      uVar5 = extraout_x11;
      puVar2 = extraout_x9;
LAB_00119f5c:
      if (lVar6 + local_10 == local_8) {
LAB_00119f84:
        lVar6 = local_10;
        if (param_3 == 0) {
          lVar6 = local_8;
        }
        iVar1 = FUN_00116cb4(puVar2,(lVar6 + 2) - lVar4);
        puVar2 = puVar2 + iVar1;
        puVar7 = (undefined1 *)0x0;
        uVar5 = extraout_x11_00;
        lVar6 = extraout_x12;
LAB_00119fa8:
        if (param_3 != 0) goto LAB_00119fbc;
LAB_00119fac:
        if (lVar6 + local_10 < local_8) goto LAB_00119fbc;
LAB_00119fc8:
        if ((*local_18 & 0xfe) == 0) goto LAB_0011a040;
        FUN_00116e9c(&local_18,uVar5);
        local_8 = local_8 + -2;
        lVar4 = extraout_x9_00;
        puVar7 = extraout_x10;
        uVar5 = extraout_x11_01;
        lVar6 = extraout_x12_00;
        goto LAB_00119f5c;
      }
      if (param_4 != 0) goto LAB_00119fa8;
      if (local_8 <= local_10) {
        if (param_3 == 0) goto LAB_00119fac;
        goto LAB_00119fc8;
      }
      if (local_8 <= lVar6 + local_10) goto LAB_00119f84;
LAB_00119fbc:
      if (local_8 <= local_10) goto LAB_00119fc8;
      if ((*local_20 & 0xfe) != 0) {
        FUN_00116e9c(&local_20,&local_10);
        local_10 = local_10 + -2;
        lVar4 = extraout_x9_01;
        puVar7 = extraout_x10_00;
        uVar5 = extraout_x11_02;
        lVar6 = extraout_x12_01;
        goto LAB_00119f5c;
      }
LAB_0011a040:
      if (puVar7 != (undefined1 *)0x0) {
        puVar2 = puVar7;
      }
      FUN_00119db4(0,&local_20);
      FUN_00119db4(0,&local_18);
      puVar7 = puVar2;
      if ((*local_20 == 0) || (*local_18 == 0)) {
LAB_0011a13c:
        FUN_00119d44(0,&local_18);
        FUN_00119d44(0,&local_20);
        *param_5 = (long)local_20;
        *param_6 = (long)local_18;
        puVar2 = (undefined1 *)*param_1;
        if (puVar2 != puVar7) {
          *puVar7 = 0;
          *param_1 = puVar7 + 1;
        }
        return puVar2 != puVar7;
      }
      pbVar3 = local_20 + 1;
      if ((char)local_20[1] < '\0') {
        local_20 = pbVar3;
        iVar1 = FUN_00116d8c(pbVar3,&local_28);
      }
      else {
        iVar1 = 1;
        local_28 = (uint)local_20[1];
        local_20 = pbVar3;
      }
      local_20 = local_20 + iVar1;
    }
    else {
      if ((int)local_28 < (int)local_24) {
        FUN_00119db4(0,&local_20);
        if (*local_20 == 0) goto LAB_0011a13c;
        pbVar3 = local_20 + 1;
        if ((char)local_20[1] < '\0') {
          local_20 = pbVar3;
          iVar1 = FUN_00116d8c(pbVar3,&local_28);
        }
        else {
          iVar1 = 1;
          local_28 = (uint)local_20[1];
          local_20 = pbVar3;
        }
        local_20 = local_20 + iVar1;
        goto LAB_00119ee8;
      }
      FUN_00119db4(0,&local_18);
      if (*local_18 == 0) goto LAB_0011a13c;
    }
    pbVar3 = local_18 + 1;
    if ((char)local_18[1] < '\0') {
      local_18 = pbVar3;
      iVar1 = FUN_00116d8c(pbVar3,&local_24);
    }
    else {
      iVar1 = 1;
      local_24 = (uint)local_18[1];
      local_18 = pbVar3;
    }
    local_18 = local_18 + iVar1;
  } while( true );
}

