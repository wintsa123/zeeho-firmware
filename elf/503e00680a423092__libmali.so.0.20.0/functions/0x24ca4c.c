// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_166
// address: 0x24ca4c
// body: available
// range: 0x24ca4c-0x24ca4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_166(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uStack_1b0;
  ulong uStack_1a8;
  char *pcStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  uint uStack_18c;
  char *pcStack_188;
  undefined8 uStack_180;
  char *pcStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  char *pcStack_160;
  undefined8 uStack_158;
  char *pcStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  char *pcStack_138;
  undefined8 uStack_130;
  char *pcStack_128;
  undefined8 uStack_120;
  long lStack_118;
  char *pcStack_110;
  undefined8 uStack_108;
  char *pcStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  char *pcStack_e8;
  undefined8 uStack_e0;
  char *pcStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  char *pcStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined8 auStack_a0 [20];
  
  DAT_013f2860 = &DAT_013f2880;
  DAT_013f2868 = &DAT_013f2880;
  DAT_013f2858 = &DAT_013fabe0;
  DAT_013f2870 = 4;
  _DAT_013f281c = (ushort)((byte)((ushort)_DAT_013f281c >> 8) & 0xe0) << 8;
  DAT_013f2818 = 0;
  DAT_013f2820 = 0;
  DAT_013f2824 = 0;
  DAT_013f2828 = 0;
  DAT_013f2830 = 0;
  DAT_013f2838 = (char *)0x0;
  DAT_013f2840 = 0;
  DAT_013f2848 = 0;
  DAT_013f2850 = 0;
  DAT_013f2874 = 0;
  DAT_013f28b9 = 1;
  DAT_013f28b0 = &PTR_LAB_0139d180;
  DAT_013f28c0 = &PTR_FUN_013961b0;
  DAT_013f2878 = 0;
  DAT_013f28a0 = 0;
  DAT_013f28a8 = 0;
  DAT_013f28b8 = 0;
  DAT_013f2810 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f2810,"verify-indvars",0xe);
  DAT_013f2838 = "Verify the ScalarEvolution result after running indvars";
  _DAT_013f281c = CONCAT11(DAT_013f281d,DAT_013f281c & 0x80 | DAT_013f281c & 0x1f | 0x20);
  DAT_013f2840 = 0x37;
  FUN_00fe86f0(&DAT_013f2810);
  __cxa_atexit(&LAB_005c426c,&DAT_013f2810,&PTR_LOOP_013b6a20);
  uStack_190 = 0;
  uStack_198 = 5;
  pcStack_1a0 = "never";
  pcStack_128 = "never";
  uStack_120 = 5;
  pcStack_188 = "never replace exit value";
  pcStack_138 = "always replace exit value whenever possible";
  uStack_170 = 5;
  uStack_140 = 2;
  lStack_118 = (ulong)uStack_18c << 0x20;
  uStack_168 = 1;
  pcStack_110 = "never replace exit value";
  pcStack_178 = "cheap";
  pcStack_160 = "only replace exit value when the cost is cheap";
  pcStack_150 = "always";
  pcStack_100 = "cheap";
  uStack_f8 = 5;
  uStack_148 = 6;
  uStack_f0 = CONCAT44(uStack_164,1);
  pcStack_e8 = "only replace exit value when the cost is cheap";
  uStack_130 = 0x2b;
  pcStack_d8 = "always";
  uStack_d0 = 6;
  uStack_180 = 0x18;
  uStack_c8 = CONCAT44(uStack_13c,2);
  uStack_108 = 0x18;
  uStack_158 = 0x2e;
  uStack_e0 = 0x2e;
  uStack_b8 = 0x2b;
  uStack_a4 = 4;
  uStack_a8 = 0;
  puStack_b0 = auStack_a0;
  pcStack_c0 = "always replace exit value whenever possible";
  memcpy(auStack_a0,&pcStack_128,0x78);
  DAT_013f2670 = &PTR_LAB_013aac50;
  uStack_a8 = uStack_a8 + 3;
  DAT_013f2660 = &PTR_LAB_013aac30;
  _DAT_013f25cc = (ushort)((byte)((ushort)_DAT_013f25cc >> 8) & 0xe0) << 8;
  DAT_013f2680 = &DAT_013f2690;
  DAT_013f25c0 = &PTR_FUN_013aaca0;
  DAT_013f2610 = &DAT_013f2630;
  DAT_013f2618 = &DAT_013f2630;
  DAT_013f2608 = &DAT_013fabe0;
  DAT_013f2620 = 4;
  DAT_013f25c8 = 0;
  DAT_013f25d0 = 0;
  DAT_013f25d4 = 0;
  DAT_013f25d8 = 0;
  DAT_013f25e0 = 0;
  DAT_013f25e8 = (char *)0x0;
  DAT_013f25f0 = 0;
  DAT_013f25f8 = 0;
  DAT_013f2600 = 0;
  DAT_013f2624 = 0;
  DAT_013f2628 = 0;
  DAT_013f2650 = 0;
  DAT_013f2658 = 0;
  DAT_013f266c = 1;
  DAT_013f2668 = 0;
  DAT_013f2678 = &DAT_013f25c0;
  DAT_013f2688 = 0;
  DAT_013f268c = 8;
  FUN_00fe772c(&DAT_013f25c0,"replexitval",0xb);
  puVar2 = puStack_b0 + (ulong)uStack_a8 * 5;
  _DAT_013f25cc = CONCAT11(DAT_013f25cd,DAT_013f25cc & 0x80 | DAT_013f25cc & 0x1f | 0x20);
  DAT_013f2658 = 1;
  DAT_013f266c = 1;
  DAT_013f2668 = 1;
  DAT_013f25e8 = "Choose the strategy to replace exit value in IndVarSimplify";
  DAT_013f25f0 = 0x3b;
  for (puVar1 = puStack_b0; puVar1 != puVar2; puVar1 = puVar1 + 5) {
    pcVar13 = (char *)*puVar1;
    uVar12 = puVar1[1];
    lStack_118 = puVar1[2];
    pcVar4 = (char *)puVar1[3];
    uVar14 = puVar1[4];
    uVar6 = *(undefined4 *)(puVar1 + 2);
    pcStack_128 = pcVar13;
    uStack_120 = uVar12;
    pcStack_110 = pcVar4;
    uStack_108 = uVar14;
    if (DAT_013f268c <= DAT_013f2688) {
      uVar15 = (ulong)DAT_013f268c + 2;
      uStack_1a8 = 0xffffffff;
      uVar9 = uVar15 | uVar15 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uStack_1b0 = (uVar9 | uVar9 >> 0x10 | uVar15 >> 0x20) + 1;
      if (uStack_1b0 < 0x100000000) {
        puVar10 = &uStack_1b0;
      }
      else {
        puVar10 = &uStack_1a8;
      }
      uVar15 = *puVar10;
      uStack_1b0 = uVar15;
      puVar11 = malloc(uVar15 * 0x30);
      if (puVar11 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      __ptr = DAT_013f2680;
      puVar3 = DAT_013f2680 + (ulong)DAT_013f2688 * 6;
      puVar7 = puVar11;
      for (puVar8 = DAT_013f2680; puVar8 != puVar3; puVar8 = puVar8 + 6) {
        if (puVar7 != (undefined8 *)0x0) {
          uVar5 = puVar8[1];
          *puVar7 = *puVar8;
          puVar7[1] = uVar5;
          uVar5 = puVar8[3];
          puVar7[2] = puVar8[2];
          puVar7[3] = uVar5;
          puVar7[4] = &PTR_LAB_013aac10;
          *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(puVar8 + 5);
          *(undefined1 *)((long)puVar7 + 0x2c) = *(undefined1 *)((long)puVar8 + 0x2c);
          puVar7[4] = &PTR_LAB_013aac30;
        }
        puVar7 = puVar7 + 6;
      }
      if (__ptr != &DAT_013f2690) {
        free(__ptr);
      }
      DAT_013f268c = (uint)uVar15;
      DAT_013f2680 = puVar11;
    }
    puVar11 = DAT_013f2680 + (ulong)DAT_013f2688 * 6;
    if (puVar11 != (undefined8 *)0x0) {
      DAT_013f2680[(ulong)DAT_013f2688 * 6] = pcVar13;
      puVar11[1] = uVar12;
      *(undefined1 *)((long)puVar11 + 0x2c) = 1;
      puVar11[2] = pcVar4;
      puVar11[3] = uVar14;
      *(undefined4 *)(puVar11 + 5) = uVar6;
      puVar11[4] = &PTR_LAB_013aac30;
    }
    DAT_013f2688 = DAT_013f2688 + 1;
    FUN_00fe7634(DAT_013f2678,pcVar13);
  }
  FUN_00fe86f0(&DAT_013f25c0);
  if (puStack_b0 != auStack_a0) {
    free(puStack_b0);
  }
  __cxa_atexit(FUN_00bd2f90,&DAT_013f25c0,&PTR_LOOP_013b6a20);
  DAT_013f2498 = &DAT_013f24b8;
  DAT_013f24a0 = &DAT_013f24b8;
  DAT_013f2490 = &DAT_013fabe0;
  DAT_013f24a8 = 4;
  DAT_013f24e8 = &PTR_LAB_0139d180;
  _DAT_013f2454 = (ushort)((byte)((ushort)_DAT_013f2454 >> 8) & 0xe0) << 8;
  DAT_013f24f1 = 1;
  DAT_013f24f8 = &PTR_FUN_013961b0;
  DAT_013f2450 = 0;
  DAT_013f2458 = 0;
  DAT_013f245c = 0;
  DAT_013f2460 = 0;
  DAT_013f2468 = 0;
  DAT_013f2470 = (char *)0x0;
  DAT_013f2478 = 0;
  DAT_013f2480 = 0;
  DAT_013f2488 = 0;
  DAT_013f24ac = 0;
  DAT_013f24b0 = 0;
  DAT_013f24d8 = 0;
  DAT_013f24e0 = 0;
  DAT_013f24f0 = 0;
  DAT_013f2448 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f2448,"indvars-post-increment-ranges",0x1d);
  DAT_013f24e0 = 1;
  _DAT_013f2454 = CONCAT11(DAT_013f2455,DAT_013f2454 & 0x80 | DAT_013f2454 & 0x1f | 0x20);
  DAT_013f2470 = "Use post increment control-dependent ranges in IndVarSimplify";
  DAT_013f24f1 = 1;
  DAT_013f2478 = 0x3d;
  DAT_013f24f0 = 1;
  FUN_00fe86f0(&DAT_013f2448);
  __cxa_atexit(&LAB_005c426c,&DAT_013f2448,&PTR_LOOP_013b6a20);
  DAT_013f2550 = &DAT_013f2570;
  DAT_013f2558 = &DAT_013f2570;
  DAT_013f2548 = &DAT_013fabe0;
  DAT_013f2560 = 4;
  DAT_013f25a0 = &PTR_LAB_0139d180;
  DAT_013f25b0 = &PTR_FUN_013961b0;
  _DAT_013f250c = (ushort)((byte)((ushort)_DAT_013f250c >> 8) & 0xe0) << 8;
  DAT_013f2508 = 0;
  DAT_013f2510 = 0;
  DAT_013f2514 = 0;
  DAT_013f2518 = 0;
  DAT_013f2520 = 0;
  DAT_013f2528 = (char *)0x0;
  DAT_013f2530 = 0;
  DAT_013f2538 = 0;
  DAT_013f2540 = 0;
  DAT_013f2564 = 0;
  DAT_013f2568 = 0;
  DAT_013f2590 = 0;
  DAT_013f2598 = 0;
  DAT_013f25a9 = 1;
  DAT_013f25a8 = 0;
  DAT_013f2500 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f2500,"disable-lftr",0xc);
  DAT_013f2598 = 0;
  DAT_013f2528 = "Disable Linear Function Test Replace optimization";
  _DAT_013f250c = CONCAT11(DAT_013f250d,DAT_013f250c & 0x80 | DAT_013f250c & 0x1f | 0x20);
  DAT_013f25a9 = 1;
  DAT_013f2530 = 0x31;
  DAT_013f25a8 = 0;
  FUN_00fe86f0(&DAT_013f2500);
  __cxa_atexit(&LAB_005c426c,&DAT_013f2500,&PTR_LOOP_013b6a20);
  return;
}

