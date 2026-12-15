// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_97
// address: 0x23b560
// body: available
// range: 0x23b560-0x23b563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_97(void)

{
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  char *pcStack_10;
  undefined8 uStack_8;
  
  FUN_007a8b08(&DAT_013e5a90,"list-burr","Bottom-up register reduction list scheduling",FUN_007b02f4
              );
  __cxa_atexit(FUN_007a8510,&DAT_013e5a90,&PTR_LOOP_013b6a20);
  FUN_007a8b08(&DAT_013e5c90,"source",
               "Similar to list-burr but schedules in source order when possible",FUN_007b0514);
  __cxa_atexit(FUN_007a8510,&DAT_013e5c90,&PTR_LOOP_013b6a20);
  FUN_007a8b08(&DAT_013e5ac0,"list-hybrid",
               "Bottom-up register pressure aware list scheduling which tries to balance latency and register pressure"
               ,FUN_007b09f4);
  __cxa_atexit(FUN_007a8510,&DAT_013e5ac0,&PTR_LOOP_013b6a20);
  FUN_007a8b08(&DAT_013e5c60,"list-ilp",
               "Bottom-up register pressure aware list scheduling which tries to balance ILP and register pressure"
               ,FUN_007b0e38);
  __cxa_atexit(FUN_007a8510,&DAT_013e5c60,&PTR_LOOP_013b6a20);
  uStack_1d = 0;
  pcStack_10 = "Disable cycle-level precision during preRA scheduling";
  uStack_8 = 0x35;
  uStack_1c = 1;
  puStack_18 = &uStack_1d;
  FUN_007b2860(&DAT_013e59d8,"disable-sched-cycles",&uStack_1c,&puStack_18,&pcStack_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013e59d8,&PTR_LOOP_013b6a20);
  pcStack_10 = "Disable regpressure priority in sched=list-ilp";
  uStack_1c = 1;
  uStack_8 = 0x2e;
  uStack_1d = 0;
  puStack_18 = &uStack_1d;
  FUN_007b29b0(&DAT_013e6110,"disable-sched-reg-pressure",&uStack_1c,&puStack_18,&pcStack_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6110,&PTR_LOOP_013b6a20);
  DAT_013e59d0 = &PTR_FUN_013961b0;
  DAT_013e5970 = &DAT_013e5990;
  _DAT_013e592c = (ushort)((byte)((ushort)_DAT_013e592c >> 8) & 0xe0) << 8;
  DAT_013e5920 = &PTR_FUN_01396100;
  DAT_013e5978 = &DAT_013e5990;
  DAT_013e5968 = &DAT_013fabe0;
  DAT_013e5980 = 4;
  DAT_013e59c0 = &PTR_LAB_0139d180;
  DAT_013e59c9 = 1;
  DAT_013e5928 = 0;
  DAT_013e5930 = 0;
  DAT_013e5934 = 0;
  DAT_013e5938 = 0;
  DAT_013e5940 = 0;
  DAT_013e5948 = (char *)0x0;
  DAT_013e5950 = 0;
  DAT_013e5958 = 0;
  DAT_013e5960 = 0;
  DAT_013e5984 = 0;
  DAT_013e5988 = 0;
  DAT_013e59b0 = 0;
  DAT_013e59b8 = 0;
  DAT_013e59c8 = 0;
  FUN_00fe772c(&DAT_013e5920,"disable-sched-live-uses",0x17);
  DAT_013e59b8 = 1;
  DAT_013e59c9 = 1;
  _DAT_013e592c = CONCAT11(DAT_013e592d,DAT_013e592c & 0x80 | DAT_013e592c & 0x1f | 0x20);
  DAT_013e59c8 = 1;
  DAT_013e5948 = "Disable live use priority in sched=list-ilp";
  DAT_013e5950 = 0x2b;
  FUN_00fe86f0(&DAT_013e5920);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5920,&PTR_LOOP_013b6a20);
  DAT_013e5ff0 = &DAT_013e6010;
  DAT_013e5ff8 = &DAT_013e6010;
  DAT_013e5fe8 = &DAT_013fabe0;
  DAT_013e6000 = 4;
  DAT_013e6040 = &PTR_LAB_0139d180;
  _DAT_013e5fac = (ushort)((byte)((ushort)_DAT_013e5fac >> 8) & 0xe0) << 8;
  DAT_013e6049 = 1;
  DAT_013e6050 = &PTR_FUN_013961b0;
  DAT_013e5fa8 = 0;
  DAT_013e5fb0 = 0;
  DAT_013e5fb4 = 0;
  DAT_013e5fb8 = 0;
  DAT_013e5fc0 = 0;
  DAT_013e5fc8 = (char *)0x0;
  DAT_013e5fd0 = 0;
  DAT_013e5fd8 = 0;
  DAT_013e5fe0 = 0;
  DAT_013e6004 = 0;
  DAT_013e6008 = 0;
  DAT_013e6030 = 0;
  DAT_013e6038 = 0;
  DAT_013e6048 = 0;
  DAT_013e5fa0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e5fa0,"disable-sched-vrcycle",0x15);
  DAT_013e6049 = 1;
  DAT_013e5fc8 = "Disable virtual register cycle interference checks";
  _DAT_013e5fac = CONCAT11(DAT_013e5fad,DAT_013e5fac & 0x80 | DAT_013e5fac & 0x1f | 0x20);
  DAT_013e6038 = 0;
  DAT_013e5fd0 = 0x32;
  DAT_013e6048 = 0;
  FUN_00fe86f0(&DAT_013e5fa0);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5fa0,&PTR_LOOP_013b6a20);
  pcStack_10 = "Disable physreg def-use affinity";
  uStack_8 = 0x20;
  uStack_1c = 1;
  uStack_1d = 0;
  puStack_18 = &uStack_1d;
  FUN_007b29b0(&DAT_013e5d78,"disable-sched-physreg-join",&uStack_1c,&puStack_18,&pcStack_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5d78,&PTR_LOOP_013b6a20);
  pcStack_10 = "Disable no-stall priority in sched=list-ilp";
  uStack_8 = 0x2b;
  uStack_1c = 1;
  uStack_1d = 1;
  puStack_18 = &uStack_1d;
  FUN_007b2860(&DAT_013e5cc0,"disable-sched-stalls",&uStack_1c,&puStack_18,&pcStack_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5cc0,&PTR_LOOP_013b6a20);
  DAT_013e5bf8 = &DAT_013e5c18;
  DAT_013e5c00 = &DAT_013e5c18;
  DAT_013e5bf0 = &DAT_013fabe0;
  DAT_013e5c08 = 4;
  DAT_013e5c48 = &PTR_LAB_0139d180;
  _DAT_013e5bb4 = (ushort)((byte)((ushort)_DAT_013e5bb4 >> 8) & 0xe0) << 8;
  DAT_013e5c51 = 1;
  DAT_013e5c58 = &PTR_FUN_013961b0;
  DAT_013e5bb0 = 0;
  DAT_013e5bb8 = 0;
  DAT_013e5bbc = 0;
  DAT_013e5bc0 = 0;
  DAT_013e5bc8 = 0;
  DAT_013e5bd0 = (char *)0x0;
  DAT_013e5bd8 = 0;
  DAT_013e5be0 = 0;
  DAT_013e5be8 = 0;
  DAT_013e5c0c = 0;
  DAT_013e5c10 = 0;
  DAT_013e5c38 = 0;
  DAT_013e5c40 = 0;
  DAT_013e5c50 = 0;
  DAT_013e5ba8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e5ba8,"disable-sched-critical-path",0x1b);
  DAT_013e5c51 = 1;
  DAT_013e5bd0 = "Disable critical path priority in sched=list-ilp";
  _DAT_013e5bb4 = CONCAT11(DAT_013e5bb5,DAT_013e5bb4 & 0x80 | DAT_013e5bb4 & 0x1f | 0x20);
  DAT_013e5c40 = 0;
  DAT_013e5bd8 = 0x30;
  DAT_013e5c50 = 0;
  FUN_00fe86f0(&DAT_013e5ba8);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5ba8,&PTR_LOOP_013b6a20);
  pcStack_10 = "Disable scheduled-height priority in sched=list-ilp";
  uStack_8 = 0x33;
  uStack_1c = 1;
  uStack_1d = 0;
  puStack_18 = &uStack_1d;
  FUN_007b2860(&DAT_013e5af0,"disable-sched-height",&uStack_1c,&puStack_18,&pcStack_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5af0,&PTR_LOOP_013b6a20);
  DAT_013e60a8 = &DAT_013e60c8;
  DAT_013e60b0 = &DAT_013e60c8;
  DAT_013e60a0 = &DAT_013fabe0;
  DAT_013e60b8 = 4;
  DAT_013e60f8 = &PTR_LAB_0139d180;
  _DAT_013e6064 = (ushort)((byte)((ushort)_DAT_013e6064 >> 8) & 0xe0) << 8;
  DAT_013e6101 = 1;
  DAT_013e6058 = &PTR_FUN_01396100;
  DAT_013e6108 = &PTR_FUN_013961b0;
  DAT_013e6060 = 0;
  DAT_013e6068 = 0;
  DAT_013e606c = 0;
  DAT_013e6070 = 0;
  DAT_013e6078 = 0;
  DAT_013e6080 = (char *)0x0;
  DAT_013e6088 = 0;
  DAT_013e6090 = 0;
  DAT_013e6098 = 0;
  DAT_013e60bc = 0;
  DAT_013e60c0 = 0;
  DAT_013e60e8 = 0;
  DAT_013e60f0 = 0;
  DAT_013e6100 = 0;
  FUN_00fe772c(&DAT_013e6058,"disable-2addr-hack",0x12);
  DAT_013e60f0 = 1;
  DAT_013e6101 = 1;
  _DAT_013e6064 = CONCAT11(DAT_013e6065,DAT_013e6064 & 0x80 | DAT_013e6064 & 0x1f | 0x20);
  DAT_013e6100 = 1;
  DAT_013e6080 = "Disable scheduler\'s two-address hack";
  DAT_013e6088 = 0x24;
  FUN_00fe86f0(&DAT_013e6058);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6058,&PTR_LOOP_013b6a20);
  DAT_013e5e80 = &DAT_013e5ea0;
  DAT_013e5e88 = &DAT_013e5ea0;
  DAT_013e5ed0 = &PTR_LAB_0139df50;
  DAT_013e5e78 = &DAT_013fabe0;
  DAT_013e5e90 = 4;
  _DAT_013e5e3c = (ushort)((byte)((ushort)_DAT_013e5e3c >> 8) & 0xe0) << 8;
  DAT_013e5edc = 1;
  DAT_013e5ee0 = &PTR_FUN_013961f0;
  DAT_013e5e38 = 0;
  DAT_013e5e40 = 0;
  DAT_013e5e44 = 0;
  DAT_013e5e48 = 0;
  DAT_013e5e50 = 0;
  DAT_013e5e58 = (char *)0x0;
  DAT_013e5e60 = 0;
  DAT_013e5e68 = 0;
  DAT_013e5e70 = 0;
  DAT_013e5e94 = 0;
  DAT_013e5e98 = 0;
  DAT_013e5ec0 = 0;
  DAT_013e5ec8 = 0;
  DAT_013e5ed8 = 0;
  DAT_013e5e30 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013e5e30,"max-sched-reorder",0x11);
  DAT_013e5edc = 1;
  _DAT_013e5e3c = CONCAT11(DAT_013e5e3d,DAT_013e5e3c & 0x80 | DAT_013e5e3c & 0x1f | 0x20);
  DAT_013e5ec8 = 6;
  DAT_013e5ed8 = 6;
  DAT_013e5e58 = "Number of instructions to allow ahead of the critical path in sched=list-ilp";
  DAT_013e5e60 = 0x4c;
  FUN_00fe86f0(&DAT_013e5e30);
  __cxa_atexit(&LAB_005da808,&DAT_013e5e30,&PTR_LOOP_013b6a20);
  DAT_013e5f38 = &DAT_013e5f58;
  DAT_013e5f40 = &DAT_013e5f58;
  DAT_013e5f88 = &PTR_LAB_013a1c40;
  DAT_013e5f98 = &PTR_FUN_01396210;
  _DAT_013e5ef4 = (ushort)((byte)((ushort)_DAT_013e5ef4 >> 8) & 0xe0) << 8;
  DAT_013e5f48 = 4;
  DAT_013e5f94 = 1;
  DAT_013e5ef0 = 0;
  DAT_013e5ef8 = 0;
  DAT_013e5efc = 0;
  DAT_013e5f00 = 0;
  DAT_013e5f08 = 0;
  DAT_013e5f10 = (char *)0x0;
  DAT_013e5f18 = 0;
  DAT_013e5f20 = 0;
  DAT_013e5f28 = 0;
  DAT_013e5f30 = &DAT_013fabe0;
  DAT_013e5f4c = 0;
  DAT_013e5f50 = 0;
  DAT_013e5f78 = 0;
  DAT_013e5f80 = 0;
  DAT_013e5f90 = 0;
  DAT_013e5ee8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013e5ee8,"sched-avg-ipc",0xd);
  DAT_013e5f80 = 1;
  DAT_013e5f94 = 1;
  _DAT_013e5ef4 = CONCAT11(DAT_013e5ef5,DAT_013e5ef4 & 0x80 | DAT_013e5ef4 & 0x1f | 0x20);
  DAT_013e5f90 = 1;
  DAT_013e5f10 = "Average inst/cycle whan no target itinerary exists.";
  DAT_013e5f18 = 0x33;
  FUN_00fe86f0(&DAT_013e5ee8);
  __cxa_atexit(&LAB_00705384,&DAT_013e5ee8,&PTR_LOOP_013b6a20);
  return;
}

