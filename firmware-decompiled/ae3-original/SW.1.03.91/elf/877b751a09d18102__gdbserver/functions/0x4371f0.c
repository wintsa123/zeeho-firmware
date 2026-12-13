// 功能：功能未能确认；可见对 strchr、strtol 的调用。
// rea decompile_all
// name: FUN_004371f0
// address: 0x4371f0
// body: available
// range: 0x4371f0-0x43773b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004371f0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_1c;
  void *local_18;
  int local_10;
  int local_c;
  char *local_8;
  
  local_c = 0;
  local_10 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_50 = DAT_004cb8f8;
  uStack_48 = DAT_004cb900;
  local_40 = DAT_004cb908;
  for (local_8 = (char *)(param_1 + 5); local_8 != (char *)0x0; local_8 = strchr(local_8,0x3b)) {
    local_c = local_c + 1;
    local_8 = local_8 + 1;
  }
  local_18 = malloc((long)local_c * 0x30);
  if (local_18 == (void *)0x0) {
LAB_0043771c:
    FUN_0042e574(param_1);
    free(local_18);
  }
  else {
    local_8 = (char *)(param_1 + 5);
    while (*local_8 != '\0') {
      local_8 = local_8 + 1;
      memset((void *)((long)local_18 + (long)local_10 * 0x30),0,0x30);
      if ((*local_8 == 's') || (*local_8 == 'S')) {
        *(undefined4 *)((long)local_18 + (long)local_10 * 0x30 + 0x18) = 1;
      }
      else if (*local_8 == 'r') {
        *(undefined4 *)((long)local_18 + (long)local_10 * 0x30 + 0x18) = 1;
      }
      else if ((*local_8 == 'c') || (*local_8 == 'C')) {
        *(undefined4 *)((long)local_18 + (long)local_10 * 0x30 + 0x18) = 0;
      }
      else {
        if (*local_8 != 't') goto LAB_0043771c;
        *(undefined4 *)((long)local_18 + (long)local_10 * 0x30 + 0x18) = 2;
      }
      if ((*local_8 == 'S') || (*local_8 == 'C')) {
        uVar6 = strtol(local_8 + 1,&local_58,0x10);
        local_1c = (undefined4)uVar6;
        if (local_8 == local_58) goto LAB_0043771c;
        local_8 = local_58;
        iVar4 = FUN_00418d04(uVar6 & 0xffffffff);
        pvVar3 = local_18;
        if (iVar4 == 0) goto LAB_0043771c;
        lVar7 = (long)local_10;
        uVar5 = FUN_00418d2c(local_1c);
        *(undefined4 *)((long)pvVar3 + lVar7 * 0x30 + 0x1c) = uVar5;
      }
      else if (*local_8 == 'r') {
        local_8 = (char *)FUN_00417714(local_8 + 1,&local_60);
        *(undefined8 *)((long)local_18 + (long)local_10 * 0x30 + 0x20) = local_60;
        if (*local_8 != ',') goto LAB_0043771c;
        local_8 = (char *)FUN_00417714(local_8 + 1,&local_60);
        *(undefined8 *)((long)local_18 + (long)local_10 * 0x30 + 0x28) = local_60;
      }
      else {
        local_8 = local_8 + 1;
      }
      uVar2 = DAT_004ca8d0;
      if (*local_8 == '\0') {
        puVar1 = (undefined8 *)((long)local_18 + (long)local_10 * 0x30);
        *puVar1 = DAT_004ca8c8;
        puVar1[1] = uVar2;
        puVar1[2] = DAT_004ca8d8;
        puVar1 = (undefined8 *)((long)local_18 + (long)local_10 * 0x30);
        local_50 = *puVar1;
        uStack_48 = puVar1[1];
        local_40 = puVar1[2];
        uStack_38 = puVar1[3];
        local_30 = puVar1[4];
        uStack_28 = puVar1[5];
      }
      else if (*local_8 == ':') {
        FUN_0042d770(&local_80,local_8 + 1,&local_68);
        if ((local_8 == local_68) || ((local_8 = local_68, *local_68 != ';' && (*local_68 != '\0')))
           ) goto LAB_0043771c;
        puVar1 = (undefined8 *)((long)local_18 + (long)local_10 * 0x30);
        *puVar1 = local_80;
        puVar1[1] = uStack_78;
        puVar1[2] = local_70;
        local_10 = local_10 + 1;
      }
    }
    if (local_10 < local_c) {
      puVar1 = (undefined8 *)((long)local_18 + (long)local_10 * 0x30);
      *puVar1 = local_50;
      puVar1[1] = uStack_48;
      puVar1[2] = local_40;
      puVar1[3] = uStack_38;
      puVar1[4] = local_30;
      puVar1[5] = uStack_28;
    }
    FUN_00437784(local_18,(long)local_c);
    free(local_18);
  }
  return;
}

