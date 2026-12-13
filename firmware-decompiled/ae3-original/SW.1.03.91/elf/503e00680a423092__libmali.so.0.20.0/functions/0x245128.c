// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_135
// address: 0x245128
// body: available
// range: 0x245128-0x24512b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_135(void)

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
  undefined1 *puStack_178;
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
  undefined1 *puStack_100;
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
  
  pcStack_138 = "Optimize for speed";
  uStack_140 = 2;
  pcStack_160 = "Optimize for size";
  puStack_178 = &LAB_01283458;
  uStack_170 = 4;
  uStack_168 = 1;
  pcStack_1a0 = "default";
  pcStack_188 = "Default";
  uStack_190 = 0;
  pcStack_150 = "speed";
  uStack_f0 = CONCAT44(uStack_164,1);
  uStack_148 = 5;
  lStack_118 = (ulong)uStack_18c << 0x20;
  uStack_198 = 7;
  pcStack_110 = "Default";
  uStack_180 = 7;
  pcStack_128 = "default";
  uStack_120 = 7;
  uStack_108 = 7;
  uStack_c8 = CONCAT44(uStack_13c,2);
  uStack_158 = 0x11;
  puStack_100 = &LAB_01283458;
  uStack_f8 = 4;
  pcStack_e8 = "Optimize for size";
  puStack_b0 = auStack_a0;
  uStack_e0 = 0x11;
  uStack_130 = 0x12;
  pcStack_d8 = "speed";
  uStack_d0 = 5;
  uStack_b8 = 0x12;
  uStack_a4 = 4;
  pcStack_c0 = "Optimize for speed";
  uStack_a8 = 0;
  memcpy(auStack_a0,&pcStack_128,0x78);
  uStack_a8 = uStack_a8 + 3;
  DAT_013ecd68 = &PTR_LAB_013a8370;
  _DAT_013eccc4 = (ushort)((byte)((ushort)_DAT_013eccc4 >> 8) & 0xe0) << 8;
  DAT_013ecd00 = &DAT_013fabe0;
  DAT_013ecd08 = &DAT_013ecd28;
  DAT_013ecd10 = &DAT_013ecd28;
  DAT_013eccb8 = &PTR_FUN_013a83c0;
  DAT_013ecd18 = 4;
  DAT_013ecd58 = &PTR_LAB_013a8350;
  DAT_013eccc0 = 0;
  DAT_013ecd78 = &DAT_013ecd88;
  DAT_013eccc8 = 0;
  DAT_013ecccc = 0;
  DAT_013eccd0 = 0;
  DAT_013eccd8 = 0;
  DAT_013ecce0 = (char *)0x0;
  DAT_013ecce8 = 0;
  DAT_013eccf0 = 0;
  DAT_013eccf8 = 0;
  DAT_013ecd1c = 0;
  DAT_013ecd20 = 0;
  DAT_013ecd48 = 0;
  DAT_013ecd50 = 0;
  DAT_013ecd64 = 1;
  DAT_013ecd60 = 0;
  DAT_013ecd70 = &DAT_013eccb8;
  DAT_013ecd80 = 0;
  DAT_013ecd84 = 8;
  FUN_00fe772c(&DAT_013eccb8,"split-spill-mode",0x10);
  DAT_013ecce0 = "Spill mode for splitting live ranges";
  puVar2 = puStack_b0 + (ulong)uStack_a8 * 5;
  _DAT_013eccc4 = CONCAT11(DAT_013eccc5,DAT_013eccc4 & 0x80 | DAT_013eccc4 & 0x1f | 0x20);
  DAT_013ecce8 = 0x24;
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
    if (DAT_013ecd84 <= DAT_013ecd80) {
      uStack_1a8 = 0xffffffff;
      uVar15 = (ulong)DAT_013ecd84 + 2;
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
      __ptr = DAT_013ecd78;
      puVar3 = DAT_013ecd78 + (ulong)DAT_013ecd80 * 6;
      puVar7 = puVar11;
      for (puVar8 = DAT_013ecd78; puVar8 != puVar3; puVar8 = puVar8 + 6) {
        if (puVar7 != (undefined8 *)0x0) {
          uVar5 = puVar8[1];
          *puVar7 = *puVar8;
          puVar7[1] = uVar5;
          uVar5 = puVar8[3];
          puVar7[2] = puVar8[2];
          puVar7[3] = uVar5;
          puVar7[4] = &PTR_LAB_013a8330;
          *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(puVar8 + 5);
          *(undefined1 *)((long)puVar7 + 0x2c) = *(undefined1 *)((long)puVar8 + 0x2c);
          puVar7[4] = &PTR_LAB_013a8350;
        }
        puVar7 = puVar7 + 6;
      }
      if (__ptr != &DAT_013ecd88) {
        free(__ptr);
      }
      DAT_013ecd84 = (uint)uVar15;
      DAT_013ecd78 = puVar11;
    }
    puVar11 = DAT_013ecd78 + (ulong)DAT_013ecd80 * 6;
    if (puVar11 != (undefined8 *)0x0) {
      DAT_013ecd78[(ulong)DAT_013ecd80 * 6] = pcVar13;
      puVar11[1] = uVar12;
      *(undefined1 *)((long)puVar11 + 0x2c) = 1;
      puVar11[2] = pcVar4;
      puVar11[3] = uVar14;
      *(undefined4 *)(puVar11 + 5) = uVar6;
      puVar11[4] = &PTR_LAB_013a8350;
    }
    DAT_013ecd80 = DAT_013ecd80 + 1;
    FUN_00fe7634(DAT_013ecd70,pcVar13);
  }
  DAT_013ecd50 = 2;
  DAT_013ecd64 = 1;
  DAT_013ecd60 = 2;
  FUN_00fe86f0(&DAT_013eccb8);
  if (puStack_b0 != auStack_a0) {
    free(puStack_b0);
  }
  __cxa_atexit(FUN_00abda8c,&DAT_013eccb8,&PTR_LOOP_013b6a20);
  DAT_013ed0d0 = &DAT_013ed0f0;
  DAT_013ed0d8 = &DAT_013ed0f0;
  DAT_013ed130 = &PTR_FUN_01396210;
  _DAT_013ed08c = (ushort)((byte)((ushort)_DAT_013ed08c >> 8) & 0xe0) << 8;
  DAT_013ed088 = 0;
  DAT_013ed090 = 0;
  DAT_013ed094 = 0;
  DAT_013ed098 = 0;
  DAT_013ed0a0 = 0;
  DAT_013ed0a8 = (char *)0x0;
  DAT_013ed0b0 = 0;
  DAT_013ed0b8 = 0;
  DAT_013ed0c0 = 0;
  DAT_013ed0c8 = &DAT_013fabe0;
  DAT_013ed0e0 = 4;
  DAT_013ed0e4 = 0;
  DAT_013ed0e8 = 0;
  DAT_013ed110 = 0;
  DAT_013ed118 = 0;
  DAT_013ed120 = &PTR_LAB_013a1c40;
  DAT_013ed12c = 1;
  DAT_013ed128 = 0;
  DAT_013ed080 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ed080,"lcr-max-depth",0xd);
  DAT_013ed12c = 1;
  _DAT_013ed08c = CONCAT11(DAT_013ed08d,DAT_013ed08c & 0x80 | DAT_013ed08c & 0x1f | 0x20);
  DAT_013ed0a8 = "Last chance recoloring max depth";
  DAT_013ed118 = 5;
  DAT_013ed0b0 = 0x20;
  DAT_013ed128 = 5;
  FUN_00fe86f0(&DAT_013ed080);
  __cxa_atexit(&LAB_00705384,&DAT_013ed080,&PTR_LOOP_013b6a20);
  DAT_013ecb90 = &DAT_013ecbb0;
  DAT_013ecb98 = &DAT_013ecbb0;
  DAT_013ecbf0 = &PTR_FUN_01396210;
  DAT_013ecb48 = 0;
  DAT_013ecb50 = 0;
  DAT_013ecb54 = 0;
  _DAT_013ecb4c = (ushort)((byte)((ushort)_DAT_013ecb4c >> 8) & 0xe0) << 8;
  DAT_013ecb58 = 0;
  DAT_013ecb60 = 0;
  DAT_013ecb68 = (char *)0x0;
  DAT_013ecb70 = 0;
  DAT_013ecb78 = 0;
  DAT_013ecb80 = 0;
  DAT_013ecb88 = &DAT_013fabe0;
  DAT_013ecba0 = 4;
  DAT_013ecba4 = 0;
  DAT_013ecba8 = 0;
  DAT_013ecbd0 = 0;
  DAT_013ecbd8 = 0;
  DAT_013ecbe0 = &PTR_LAB_013a1c40;
  DAT_013ecbec = 1;
  DAT_013ecbe8 = 0;
  DAT_013ecb40 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ecb40,"lcr-max-interf",0xe);
  DAT_013ecbec = 1;
  _DAT_013ecb4c = CONCAT11(DAT_013ecb4d,DAT_013ecb4c & 0x80 | DAT_013ecb4c & 0x1f | 0x20);
  DAT_013ecb68 = "Last chance recoloring maximum number of considered interference at a time";
  DAT_013ecbd8 = 8;
  DAT_013ecb70 = 0x4a;
  DAT_013ecbe8 = 8;
  FUN_00fe86f0(&DAT_013ecb40);
  __cxa_atexit(&LAB_00705384,&DAT_013ecb40,&PTR_LOOP_013b6a20);
  DAT_013ecca8 = &PTR_FUN_013961b0;
  DAT_013ecc48 = &DAT_013ecc68;
  _DAT_013ecc04 = (ushort)((byte)((ushort)_DAT_013ecc04 >> 8) & 0xe0) << 8;
  DAT_013ecbf8 = &PTR_FUN_01396100;
  DAT_013ecc50 = &DAT_013ecc68;
  DAT_013ecc98 = &PTR_LAB_0139d180;
  DAT_013ecc00 = 0;
  DAT_013ecc08 = 0;
  DAT_013ecc0c = 0;
  DAT_013ecc10 = 0;
  DAT_013ecc18 = 0;
  DAT_013ecc20 = (char *)0x0;
  DAT_013ecc28 = 0;
  DAT_013ecc30 = 0;
  DAT_013ecc38 = 0;
  DAT_013ecc40 = &DAT_013fabe0;
  DAT_013ecc58 = 4;
  DAT_013ecc5c = 0;
  DAT_013ecc60 = 0;
  DAT_013ecc88 = 0;
  DAT_013ecc90 = 0;
  DAT_013ecca1 = 1;
  DAT_013ecca0 = 0;
  FUN_00fe772c(&DAT_013ecbf8,"exhaustive-register-search",0x1a);
  DAT_013ecc28 = 0x66;
  DAT_013ecc20 = 
  "Exhaustive Search for registers bypassing the depth and interference cutoffs of last chance recoloring"
  ;
  _DAT_013ecc04 = CONCAT11(DAT_013ecc05,DAT_013ecc04 & 0x80 | DAT_013ecc04 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ecbf8);
  __cxa_atexit(&LAB_005c426c,&DAT_013ecbf8,&PTR_LOOP_013b6a20);
  DAT_013ecf58 = &DAT_013ecf78;
  DAT_013ecf60 = &DAT_013ecf78;
  DAT_013ecf10 = 0;
  DAT_013ecf18 = 0;
  DAT_013ecf1c = 0;
  _DAT_013ecf14 = (ushort)((byte)((ushort)_DAT_013ecf14 >> 8) & 0xe0) << 8;
  DAT_013ecf20 = 0;
  DAT_013ecf08 = &PTR_FUN_01396100;
  DAT_013ecfa8 = &PTR_LAB_0139d180;
  DAT_013ecfb8 = &PTR_FUN_013961b0;
  DAT_013ecf28 = 0;
  DAT_013ecf30 = (char *)0x0;
  DAT_013ecf38 = 0;
  DAT_013ecf40 = 0;
  DAT_013ecf48 = 0;
  DAT_013ecf50 = &DAT_013fabe0;
  DAT_013ecf68 = 4;
  DAT_013ecf6c = 0;
  DAT_013ecf70 = 0;
  DAT_013ecf98 = 0;
  DAT_013ecfa0 = 0;
  DAT_013ecfb1 = 1;
  DAT_013ecfb0 = 0;
  FUN_00fe772c(&DAT_013ecf08,"enable-local-reassign",0x15);
  DAT_013ecf38 = 0x5b;
  DAT_013ecf30 = 
  "Local reassignment can yield better allocation decisions, but may be compile time intensive";
  _DAT_013ecf14 = CONCAT11(DAT_013ecf15,DAT_013ecf14 & 0x80 | DAT_013ecf14 & 0x1f | 0x20);
  DAT_013ecfa0 = 0;
  DAT_013ecfb1 = 1;
  DAT_013ecfb0 = 0;
  FUN_00fe86f0(&DAT_013ecf08);
  __cxa_atexit(&LAB_005c426c,&DAT_013ecf08,&PTR_LOOP_013b6a20);
  DAT_013ed188 = &DAT_013ed1a8;
  DAT_013ed190 = &DAT_013ed1a8;
  DAT_013ed140 = 0;
  DAT_013ed148 = 0;
  DAT_013ed14c = 0;
  _DAT_013ed144 = (ushort)((byte)((ushort)_DAT_013ed144 >> 8) & 0xe0) << 8;
  DAT_013ed150 = 0;
  DAT_013ed138 = &PTR_FUN_01396100;
  DAT_013ed1d8 = &PTR_LAB_0139d180;
  DAT_013ed1e8 = &PTR_FUN_013961b0;
  DAT_013ed158 = 0;
  DAT_013ed160 = (char *)0x0;
  DAT_013ed168 = 0;
  DAT_013ed170 = 0;
  DAT_013ed178 = 0;
  DAT_013ed180 = &DAT_013fabe0;
  DAT_013ed198 = 4;
  DAT_013ed19c = 0;
  DAT_013ed1a0 = 0;
  DAT_013ed1c8 = 0;
  DAT_013ed1d0 = 0;
  DAT_013ed1e1 = 1;
  DAT_013ed1e0 = 0;
  FUN_00fe772c(&DAT_013ed138,"enable-deferred-spilling",0x18);
  DAT_013ed168 = 0xda;
  DAT_013ed160 = 
  "Instead of spilling a variable right away, defer the actual code insertion to the end of the allocation. That way the allocator might still find a suitable coloring for this variable because of other evicted variables."
  ;
  _DAT_013ed144 = CONCAT11(DAT_013ed145,DAT_013ed144 & 0x80 | DAT_013ed144 & 0x1f | 0x20);
  DAT_013ed1d0 = 0;
  DAT_013ed1e1 = 1;
  DAT_013ed1e0 = 0;
  FUN_00fe86f0(&DAT_013ed138);
  __cxa_atexit(&LAB_005c426c,&DAT_013ed138,&PTR_LOOP_013b6a20);
  DAT_013ecad8 = &DAT_013ecaf8;
  DAT_013ecae0 = &DAT_013ecaf8;
  DAT_013ecb38 = &PTR_FUN_01396210;
  DAT_013eca90 = 0;
  DAT_013eca98 = 0;
  DAT_013eca9c = 0;
  _DAT_013eca94 = (ushort)((byte)((ushort)_DAT_013eca94 >> 8) & 0xe0) << 8;
  DAT_013ecaa0 = 0;
  DAT_013ecaa8 = 0;
  DAT_013ecab0 = (char *)0x0;
  DAT_013ecab8 = 0;
  DAT_013ecac0 = 0;
  DAT_013ecac8 = 0;
  DAT_013ecad0 = &DAT_013fabe0;
  DAT_013ecae8 = 4;
  DAT_013ecaec = 0;
  DAT_013ecaf0 = 0;
  DAT_013ecb18 = 0;
  DAT_013ecb20 = 0;
  DAT_013ecb28 = &PTR_LAB_013a1c40;
  DAT_013ecb34 = 1;
  DAT_013ecb30 = 0;
  DAT_013eca88 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013eca88,"huge-size-for-split",0x13);
  DAT_013ecab0 = 
  "A threshold of live range size which may cause high compile time cost in global splitting.";
  DAT_013ecb20 = 5000;
  _DAT_013eca94 = CONCAT11(DAT_013eca95,DAT_013eca94 & 0x80 | DAT_013eca94 & 0x1f | 0x20);
  DAT_013ecab8 = 0x5a;
  DAT_013ecb30 = 5000;
  DAT_013ecb34 = 1;
  FUN_00fe86f0(&DAT_013eca88);
  __cxa_atexit(&LAB_00705384,&DAT_013eca88,&PTR_LOOP_013b6a20);
  DAT_013ed278 = &DAT_013ed298;
  DAT_013ed280 = &DAT_013ed298;
  DAT_013ed2d8 = &PTR_FUN_01396210;
  DAT_013ed230 = 0;
  DAT_013ed238 = 0;
  DAT_013ed23c = 0;
  _DAT_013ed234 = (ushort)((byte)((ushort)_DAT_013ed234 >> 8) & 0xe0) << 8;
  DAT_013ed240 = 0;
  DAT_013ed248 = 0;
  DAT_013ed250 = (char *)0x0;
  DAT_013ed258 = 0;
  DAT_013ed260 = 0;
  DAT_013ed268 = 0;
  DAT_013ed270 = &DAT_013fabe0;
  DAT_013ed288 = 4;
  DAT_013ed28c = 0;
  DAT_013ed290 = 0;
  DAT_013ed2b8 = 0;
  DAT_013ed2c0 = 0;
  DAT_013ed2c8 = &PTR_LAB_013a1c40;
  DAT_013ed2d4 = 1;
  DAT_013ed2d0 = 0;
  DAT_013ed228 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ed228,"regalloc-csr-first-time-cost",0x1c);
  DAT_013ed258 = 0x31;
  DAT_013ed250 = "Cost for first time use of callee-saved register.";
  _DAT_013ed234 = CONCAT11(DAT_013ed235,DAT_013ed234 & 0x80 | DAT_013ed234 & 0x1f | 0x20);
  DAT_013ed2c0 = 0;
  DAT_013ed2d4 = 1;
  DAT_013ed2d0 = 0;
  FUN_00fe86f0(&DAT_013ed228);
  __cxa_atexit(&LAB_00705384,&DAT_013ed228,&PTR_LOOP_013b6a20);
  DAT_013ed010 = &DAT_013ed030;
  DAT_013ed018 = &DAT_013ed030;
  DAT_013ecfc8 = 0;
  DAT_013ecfd0 = 0;
  DAT_013ecfd4 = 0;
  _DAT_013ecfcc = (ushort)((byte)((ushort)_DAT_013ecfcc >> 8) & 0xe0) << 8;
  DAT_013ecfd8 = 0;
  DAT_013ed060 = &PTR_LAB_0139d180;
  DAT_013ed070 = &PTR_FUN_013961b0;
  DAT_013ecfe0 = 0;
  DAT_013ecfe8 = (char *)0x0;
  DAT_013ecff0 = 0;
  DAT_013ecff8 = 0;
  DAT_013ed000 = 0;
  DAT_013ed008 = &DAT_013fabe0;
  DAT_013ed020 = 4;
  DAT_013ed024 = 0;
  DAT_013ed028 = 0;
  DAT_013ed050 = 0;
  DAT_013ed058 = 0;
  DAT_013ed069 = 1;
  DAT_013ed068 = 0;
  DAT_013ecfc0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ecfc0,"condsider-local-interval-cost",0x1d);
  DAT_013ed058 = 0;
  DAT_013ecff0 = 0x69;
  _DAT_013ecfcc = CONCAT11(DAT_013ecfcd,DAT_013ecfcc & 0x80 | DAT_013ecfcc & 0x1f | 0x20);
  DAT_013ecfe8 = 
  "Consider the cost of local intervals created by a split candidate when choosing the best split candidate."
  ;
  DAT_013ed069 = 1;
  DAT_013ed068 = 0;
  FUN_00fe86f0(&DAT_013ecfc0);
  __cxa_atexit(&LAB_005c426c,&DAT_013ecfc0,&PTR_LOOP_013b6a20);
  DAT_013ed200 = "greedy";
  DAT_013ed208 = 6;
  DAT_013ed210 = "greedy register allocator";
  DAT_013ed218 = 0x19;
  DAT_013ed220 = FUN_00ac32a0;
  DAT_013ed1f8 = DAT_013ef1c8;
  DAT_013ef1c8 = &DAT_013ed1f8;
  if (DAT_013ef1d8 != (long *)0x0) {
    (**(code **)(*DAT_013ef1d8 + 0x18))();
  }
  __cxa_atexit(FUN_00abd038,&DAT_013ed1f8,&PTR_LOOP_013b6a20);
  return;
}

