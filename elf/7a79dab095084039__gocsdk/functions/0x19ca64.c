// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0019ca64
// address: 0x19ca64
// body: available
// range: 0x19ca64-0x19d057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019ca64(undefined4 param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined8 *local_20;
  undefined8 *local_18;
  void *local_10;
  float local_8;
  float local_4;
  
  *param_2 = &DAT_00253ae0;
  param_2[1] = &DAT_002539d8;
  *param_2 = &PTR_FUN_00253b68;
  param_2[1] = &PTR_LAB_00253bb8;
  param_2[3] = 0;
  *(int *)(param_2 + 0x84) = (int)(param_3[1] - *param_3 >> 2) * -0x55555555;
  lVar2 = param_3[1] - *param_3 >> 2;
  local_20 = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  local_10 = (void *)0x0;
  if (lVar2 * -0x5555555555555555 == 0) {
    local_20 = (undefined8 *)0x0;
  }
  else {
    if (0x1555555555555555 < (ulong)(lVar2 * -0x5555555555555555)) {
      std::__throw_bad_alloc();
    }
    local_20 = operator_new(lVar2 * 4);
  }
  local_10 = (void *)((long)local_20 + lVar2 * 4);
  puVar5 = (undefined8 *)param_3[1];
  local_18 = local_20;
  for (puVar4 = (undefined8 *)*param_3; puVar4 != puVar5;
      puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
    if (local_18 != (undefined8 *)0x0) {
      *local_18 = *puVar4;
      *(undefined4 *)(local_18 + 1) = *(undefined4 *)(puVar4 + 1);
    }
    local_18 = (undefined8 *)((long)local_18 + 0xc);
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    FUN_00196608(&local_20,((long)local_10 - (long)local_20 >> 2) * -0x5555555555555555);
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    FUN_001978fc(&local_20);
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  FUN_0019c0e4(param_2 + 0x85,&local_20);
  FUN_001981f0(&local_20);
  FUN_001ce1e4(param_2 + 0x88,param_3);
  uVar7 = FUN_001c9650(param_3);
  *(undefined4 *)(param_2 + 0x8a) = uVar7;
  *(undefined4 *)((long)param_2 + 0xa84) = param_1;
  FUN_0019fce4(param_2 + 0x151);
  local_8 = 3.1415927;
  local_4 = 0.025132744 / *(float *)(param_2 + 0x8a);
  if (0.025132744 / *(float *)(param_2 + 0x8a) <= 0.2) {
    pfVar3 = (float *)&DAT_00211c38;
  }
  else {
    pfVar3 = &local_4;
  }
  if (3.1415927 <= *pfVar3) {
    pfVar3 = &local_8;
  }
  *(float *)(param_2 + 0x154) = *pfVar3;
  puVar4 = param_2 + 0x155;
  for (lVar2 = 0x80; lVar2 != -1; lVar2 = lVar2 + -1) {
    *puVar4 = &PTR_FUN_00253b28;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0;
    FUN_0019fb0c(puVar4 + 2);
    FUN_0019f934(puVar4 + 5);
    FUN_0019fb0c(puVar4 + 8);
    FUN_0019f934(puVar4 + 0xb);
    *puVar4 = &PTR_FUN_00253b48;
    puVar4 = puVar4 + 0xe;
  }
  puVar4 = param_2 + 0x863;
  for (lVar2 = 0x80; lVar2 != -1; lVar2 = lVar2 + -1) {
    *puVar4 = &PTR_FUN_00253b28;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0;
    FUN_0019fb0c(puVar4 + 2);
    FUN_0019f934(puVar4 + 5);
    FUN_0019fb0c(puVar4 + 8);
    FUN_0019f934(puVar4 + 0xb);
    *puVar4 = &PTR_FUN_00253b48;
    puVar4 = puVar4 + 0xe;
  }
  puVar4 = param_2 + 0xf71;
  for (lVar2 = 0x80; lVar2 != -1; lVar2 = lVar2 + -1) {
    *puVar4 = &PTR_FUN_00253b28;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0;
    FUN_0019fb0c(puVar4 + 2);
    FUN_0019f934(puVar4 + 5);
    FUN_0019fb0c(puVar4 + 8);
    FUN_0019f934(puVar4 + 0xb);
    *puVar4 = &PTR_FUN_00253b48;
    puVar4 = puVar4 + 0xe;
  }
  puVar4 = param_2 + 0x167f;
  for (lVar2 = 0x80; lVar2 != -1; lVar2 = lVar2 + -1) {
    *puVar4 = &PTR_FUN_00253b28;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0;
    FUN_0019fb0c(puVar4 + 2);
    FUN_0019f934(puVar4 + 5);
    FUN_0019fb0c(puVar4 + 8);
    FUN_0019f934(puVar4 + 0xb);
    *puVar4 = &PTR_FUN_00253b48;
    puVar4 = puVar4 + 0xe;
  }
  plVar6 = param_2 + 0x1d8d;
  for (lVar2 = 0x80; lVar2 != -1; lVar2 = lVar2 + -1) {
    *plVar6 = 0;
    plVar6[1] = 0;
    plVar6[2] = 0;
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_00196608(plVar6,-*plVar6 >> 3);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_001978fc(plVar6);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    plVar6 = plVar6 + 3;
  }
  plVar6 = param_2 + 0x1f91;
  for (lVar2 = 0x80; lVar2 != -1; lVar2 = lVar2 + -1) {
    *plVar6 = 0;
    plVar6[1] = 0;
    plVar6[2] = 0;
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_00196608(plVar6,-*plVar6 >> 2);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_001978fc(plVar6);
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    plVar6 = plVar6 + 3;
  }
  FUN_0019febc(param_2 + 0x2114);
  param_2[0x2114] = &PTR_FUN_00253b48;
  FUN_001f9ac4(0x3fc00000,0x100,param_2 + 4);
  return;
}

