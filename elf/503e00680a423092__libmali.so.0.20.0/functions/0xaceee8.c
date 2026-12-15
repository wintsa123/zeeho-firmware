// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00aceee8
// address: 0xaceee8
// body: available
// range: 0xaceee8-0xacf313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aceee8(undefined8 *param_1,long *param_2,long param_3,long param_4,undefined4 param_5,
                 long param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *local_460;
  int local_458;
  undefined4 local_454;
  undefined1 auStack_450 [64];
  undefined1 *local_410;
  undefined4 local_408;
  undefined4 local_404;
  undefined1 auStack_400 [128];
  long local_380;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined1 local_36c;
  undefined1 local_36b;
  undefined1 **local_368;
  long local_360;
  long local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined1 *local_340;
  uint local_338;
  undefined4 local_334;
  undefined1 auStack_330 [32];
  undefined4 *local_310;
  uint local_308;
  undefined4 local_304;
  undefined4 local_300 [80];
  long local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined1 local_1ab;
  undefined1 **local_1a8;
  long local_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined1 *local_180;
  uint local_178;
  undefined4 local_174;
  undefined1 auStack_170 [32];
  undefined4 *local_150;
  uint local_148;
  undefined4 local_144;
  undefined4 local_140 [80];
  
  uVar2 = *(uint *)(param_4 + 0x48);
  local_358 = *param_2;
  local_378 = *(undefined4 *)(param_6 + 0xc);
  uVar7 = (ulong)uVar2;
  local_374 = *(undefined4 *)(param_6 + 0x14);
  local_350 = *(undefined8 *)(local_358 + 0x98);
  local_348 = *param_1;
  local_410 = auStack_400;
  local_340 = auStack_330;
  local_408 = 0;
  local_404 = 0x10;
  local_36c = 1;
  local_36b = 1;
  local_338 = 0;
  local_334 = 8;
  local_380 = param_4;
  local_370 = param_5;
  local_368 = &local_410;
  local_360 = param_6;
  if (8 < uVar7) {
    FUN_00ffe354(&local_340,local_340,uVar7,4);
  }
  local_338 = uVar2;
  if (local_340 + uVar7 * 4 != local_340) {
    memset(local_340,0xff,
           ((long)(local_340 + uVar7 * 4) - (long)(local_340 + 4) & 0xfffffffffffffffcU) + 4);
  }
  uVar2 = *(uint *)(param_4 + 0x48);
  local_310 = local_300;
  local_308 = 0;
  local_304 = 8;
  if (8 < uVar2) {
    FUN_00ffe354(&local_310,local_310,uVar2,0x28);
  }
  for (puVar5 = local_310; puVar5 != local_310 + (ulong)uVar2 * 10; puVar5 = puVar5 + 10) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      *(undefined8 *)(puVar5 + 6) = 0;
      *(undefined1 *)(puVar5 + 8) = 0;
      *(undefined1 *)((long)puVar5 + 0x21) = 0;
      *(undefined1 *)((long)puVar5 + 0x22) = 0;
      *(undefined1 *)((long)puVar5 + 0x23) = 0;
    }
  }
  local_198 = *param_2;
  uVar3 = *(uint *)(param_3 + 0x48);
  local_188 = *param_1;
  local_1b8 = *(undefined4 *)(param_6 + 8);
  local_180 = auStack_170;
  local_1b4 = *(undefined4 *)(param_6 + 0x10);
  uVar7 = (ulong)uVar3;
  local_190 = *(undefined8 *)(local_198 + 0x98);
  local_1ac = 1;
  local_1ab = 1;
  local_178 = 0;
  local_174 = 8;
  local_308 = uVar2;
  local_1c0 = param_3;
  local_1b0 = param_5;
  local_1a8 = &local_410;
  local_1a0 = param_6;
  if (8 < uVar7) {
    FUN_00ffe354(&local_180,local_180,uVar7,4);
  }
  local_178 = uVar3;
  if (local_180 != local_180 + uVar7 * 4) {
    memset(local_180,0xff,
           ((long)(local_180 + uVar7 * 4) - (long)(local_180 + 4) & 0xfffffffffffffffcU) + 4);
  }
  uVar2 = *(uint *)(param_3 + 0x48);
  local_150 = local_140;
  local_148 = 0;
  local_144 = 8;
  if (8 < uVar2) {
    FUN_00ffe354(&local_150,local_150,uVar2,0x28);
  }
  for (puVar5 = local_150; local_150 + (ulong)uVar2 * 10 != puVar5; puVar5 = puVar5 + 10) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      *(undefined8 *)(puVar5 + 6) = 0;
      *(undefined1 *)(puVar5 + 8) = 0;
      *(undefined1 *)((long)puVar5 + 0x21) = 0;
      *(undefined1 *)((long)puVar5 + 0x22) = 0;
      *(undefined1 *)((long)puVar5 + 0x23) = 0;
    }
  }
  iVar4 = *(int *)(local_1c0 + 0x48);
  local_148 = uVar2;
  iVar6 = 0;
  if (iVar4 != 0) {
    do {
      iVar1 = iVar6 + 1;
      FUN_00ace5e8(&local_1c0,iVar6,&local_380);
      iVar6 = iVar1;
    } while (iVar1 != iVar4);
  }
  FUN_00acee64(&local_380,&local_1c0);
  FUN_00acc7dc(&local_1c0,&local_380);
  FUN_00acc7dc(&local_380,&local_1c0);
  local_454 = 8;
  local_458 = 0;
  local_460 = auStack_450;
  FUN_00acc254(&local_1c0,&local_380,&local_460);
  FUN_00acc254(&local_380,&local_1c0,&local_460);
  FUN_00acb148(&local_1c0);
  FUN_00acb148(&local_380);
  FUN_009fde50(param_3,param_4,local_180,local_340,&local_410);
  if (local_458 != 0) {
    FUN_00a02f74(*param_2,param_3,local_460,local_458,0,0);
  }
  if (local_460 != auStack_450) {
    free(local_460);
  }
  if (local_150 != local_140) {
    free(local_150);
  }
  if (local_180 != auStack_170) {
    free(local_180);
  }
  if (local_310 != local_300) {
    free(local_310);
  }
  if (local_340 != auStack_330) {
    free(local_340);
  }
  if (local_410 != auStack_400) {
    free(local_410);
  }
  return;
}

