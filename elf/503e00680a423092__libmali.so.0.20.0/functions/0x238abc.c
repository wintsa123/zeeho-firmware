// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_58
// address: 0x238abc
// body: available
// range: 0x238abc-0x238abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00238aac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_58(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined1 uStack_21;
  undefined4 auStack_20 [2];
  undefined1 *puStack_18;
  char *pcStack_10;
  undefined8 uStack_8;
  
  DAT_013e3e70 = &DAT_013e3e90;
  DAT_013e3e78 = &DAT_013e3e90;
  DAT_013e3e28 = 0;
  DAT_013e3e2c = (ushort)((byte)((ushort)DAT_013e3e2c >> 8) & 0xe0) << 8;
  DAT_013e3e30 = 0;
  DAT_013e3e34 = 0;
  DAT_013e3e38 = 0;
  DAT_013e3e40 = 0;
  DAT_013e3e48 = (char *)0x0;
  DAT_013e3e50 = 0;
  DAT_013e3e58 = 0;
  DAT_013e3e60 = 0;
  DAT_013e3e68 = &DAT_013fabe0;
  DAT_013e3e80 = 4;
  DAT_013e3ec0 = &PTR_LAB_0139d180;
  DAT_013e3e84 = 0;
  DAT_013e3e88 = 0;
  DAT_013e3eb0 = 0;
  DAT_013e3eb8 = 0;
  DAT_013e3ec9 = 1;
  DAT_013e3ec8 = 0;
  DAT_013e3ed0 = &PTR_FUN_013961b0;
  DAT_013e3e20 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e3e20,"bifrost-decorate-fau",0x14);
  DAT_013e3e48 = "Decorate FAU names";
  DAT_013e3eb8 = 0;
  DAT_013e3ec9 = 1;
  DAT_013e3e50 = 0x12;
  DAT_013e3ec8 = 0;
  FUN_00fe86f0(&DAT_013e3e20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3e20,&PTR_LOOP_013b6a20);
  DAT_013e44f8 = &DAT_013e4518;
  DAT_013e4500 = &DAT_013e4518;
  DAT_013e44b0 = 0;
  DAT_013e44b8 = 0;
  DAT_013e44bc = 0;
  _DAT_013e44b4 = (ushort)((byte)((ushort)_DAT_013e44b4 >> 8) & 0xe0) << 8;
  DAT_013e44c0 = 0;
  DAT_013e4548 = &PTR_LAB_0139d180;
  DAT_013e44c8 = 0;
  DAT_013e44d0 = (char *)0x0;
  DAT_013e44d8 = 0;
  DAT_013e44e0 = 0;
  DAT_013e44e8 = 0;
  DAT_013e44f0 = &DAT_013fabe0;
  DAT_013e4508 = 4;
  DAT_013e450c = 0;
  DAT_013e4510 = 0;
  DAT_013e4538 = 0;
  DAT_013e4540 = 0;
  DAT_013e4551 = 1;
  DAT_013e4550 = 0;
  DAT_013e4558 = &PTR_FUN_013961b0;
  DAT_013e44a8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e44a8,"bin-format-mbs2",0xf);
  DAT_013e4540 = 0;
  _DAT_013e44b4 = CONCAT11(DAT_013e44b5,DAT_013e44b4 & 0x80 | DAT_013e44b4 & 0x1f | 0x20);
  DAT_013e44d0 = "generate MBS2 binary. Note: input should be MBS2 assembly";
  DAT_013e4551 = 1;
  DAT_013e44d8 = 0x39;
  DAT_013e4550 = 0;
  FUN_00fe86f0(&DAT_013e44a8);
  __cxa_atexit(&LAB_005c426c,&DAT_013e44a8,&PTR_LOOP_013b6a20);
  DAT_013e3fe0 = &DAT_013e4000;
  DAT_013e3fe8 = &DAT_013e4000;
  DAT_013e4028 = &DAT_0140e830;
  DAT_013e4038 = &DAT_0140e830;
  _DAT_013e3f9c = (ushort)((byte)((ushort)_DAT_013e3f9c >> 8) & 0xe0) << 8;
  DAT_013e4030 = &PTR_FUN_01396190;
  DAT_013e4048 = &PTR_FUN_01396270;
  DAT_013e3f98 = 0;
  DAT_013e3fa0 = 0;
  DAT_013e3fa4 = 0;
  DAT_013e3fa8 = 0;
  DAT_013e3fb0 = 0;
  DAT_013e3fb8 = (char *)0x0;
  DAT_013e3fc0 = 0;
  DAT_013e3fc8 = (undefined *)0x0;
  DAT_013e3fd0 = 0;
  DAT_013e3fd8 = &DAT_013fabe0;
  DAT_013e3ff0 = 4;
  DAT_013e3ff4 = 0;
  DAT_013e3ff8 = 0;
  DAT_013e4020 = 0;
  DAT_013e4040 = 0;
  DAT_013e3f90 = &PTR_FUN_01396090;
  FUN_00fe772c(&DAT_013e3f90,"bifrost-stats-mod-path",0x16);
  DAT_013e3fb8 = "Use <path> as module name for the generated statistics";
  DAT_013e3fc8 = &DAT_01280830;
  DAT_013e3fc0 = 0x36;
  DAT_013e3fd0 = 4;
  std::string::string((string *)&pcStack_10,"",(allocator *)&puStack_18);
  std::string::assign((string *)&DAT_013e4028,(string *)&pcStack_10);
  DAT_013e4040 = 1;
  std::string::assign((string *)&DAT_013e4038,(string *)&pcStack_10);
  if ((allocator *)((long)pcStack_10 + -0x18) !=
      (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)((long)pcStack_10 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)pcStack_10 + -0x18));
    }
  }
  _DAT_013e3f9c = CONCAT11(DAT_013e3f9d,DAT_013e3f9c & 0x80 | DAT_013e3f9c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e3f90);
  __cxa_atexit(FUN_005dc244,&DAT_013e3f90,&PTR_LOOP_013b6a20);
  DAT_013e3d60 = &PTR_FUN_013961b0;
  DAT_013e3d00 = &DAT_013e3d20;
  DAT_013e3d08 = &DAT_013e3d20;
  _DAT_013e3cbc = (ushort)((byte)((ushort)_DAT_013e3cbc >> 8) & 0xe0) << 8;
  DAT_013e3cf8 = &DAT_013fabe0;
  DAT_013e3d10 = 4;
  DAT_013e3d59 = 1;
  DAT_013e3cb8 = 0;
  DAT_013e3cc0 = 0;
  DAT_013e3cc4 = 0;
  DAT_013e3cc8 = 0;
  DAT_013e3cd0 = 0;
  DAT_013e3cd8 = (char *)0x0;
  DAT_013e3ce0 = 0;
  DAT_013e3ce8 = 0;
  DAT_013e3cf0 = 0;
  DAT_013e3d14 = 0;
  DAT_013e3d18 = 0;
  DAT_013e3d40 = 0;
  DAT_013e3d48 = 0;
  DAT_013e3d58 = 0;
  DAT_013e3cb0 = &PTR_FUN_01396100;
  DAT_013e3d50 = &PTR_LAB_0139d180;
  FUN_00fe772c(&DAT_013e3cb0,"bifrost-disable-load-store-vectorizer",0x25);
  DAT_013e3cd8 = "Disable load/store vectorizer";
  DAT_013e3d59 = 1;
  _DAT_013e3cbc = CONCAT11(DAT_013e3cbd,DAT_013e3cbc & 0x80 | DAT_013e3cbc & 0x1f | 0x20);
  DAT_013e3ce0 = 0x1d;
  DAT_013e3d48 = 0;
  DAT_013e3d58 = 0;
  FUN_00fe86f0(&DAT_013e3cb0);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3cb0,&PTR_LOOP_013b6a20);
  DAT_013e3f28 = &DAT_013e3f48;
  DAT_013e3f30 = &DAT_013e3f48;
  DAT_013e3f78 = &PTR_LAB_013a1c40;
  DAT_013e3f20 = &DAT_013fabe0;
  DAT_013e3f38 = 4;
  _DAT_013e3ee4 = (ushort)((byte)((ushort)_DAT_013e3ee4 >> 8) & 0xe0) << 8;
  DAT_013e3f84 = 1;
  DAT_013e3f88 = &PTR_FUN_01396210;
  DAT_013e3ee0 = 0;
  DAT_013e3ee8 = 0;
  DAT_013e3eec = 0;
  DAT_013e3ef0 = 0;
  DAT_013e3ef8 = 0;
  DAT_013e3f00 = (char *)0x0;
  DAT_013e3f08 = 0;
  DAT_013e3f10 = 0;
  DAT_013e3f18 = 0;
  DAT_013e3f3c = 0;
  DAT_013e3f40 = 0;
  DAT_013e3f68 = 0;
  DAT_013e3f70 = 0;
  DAT_013e3f80 = 0;
  DAT_013e3ed8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013e3ed8,"bifrost-clause-dep-analysis",0x1b);
  DAT_013e3f70 = 3;
  DAT_013e3f80 = 3;
  DAT_013e3f00 = 
  "Possiblity to only do the analysis for specific dependencies.[0 = Memory, 1 = Hidden Reg, 2 = Data , 3 = All]"
  ;
  DAT_013e3f84 = 1;
  DAT_013e3f08 = 0x6d;
  _DAT_013e3ee4 = CONCAT11(DAT_013e3ee5,DAT_013e3ee4 & 0x80 | DAT_013e3ee4 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e3ed8);
  __cxa_atexit(&LAB_00705384,&DAT_013e3ed8,&PTR_LOOP_013b6a20);
  DAT_013e3ad8 = &DAT_013e3af8;
  DAT_013e3ae0 = &DAT_013e3af8;
  DAT_013e3ad0 = &DAT_013fabe0;
  DAT_013e3ae8 = 4;
  DAT_013e3b31 = 1;
  _DAT_013e3a94 = (ushort)((byte)((ushort)_DAT_013e3a94 >> 8) & 0xe0) << 8;
  DAT_013e3a90 = 0;
  DAT_013e3b38 = &PTR_FUN_013961b0;
  DAT_013e3a98 = 0;
  DAT_013e3a9c = 0;
  DAT_013e3aa0 = 0;
  DAT_013e3aa8 = 0;
  DAT_013e3ab0 = (char *)0x0;
  DAT_013e3ab8 = 0;
  DAT_013e3ac0 = 0;
  DAT_013e3ac8 = 0;
  DAT_013e3aec = 0;
  DAT_013e3af0 = 0;
  DAT_013e3b18 = 0;
  DAT_013e3b20 = 0;
  DAT_013e3b30 = 0;
  DAT_013e3a88 = &PTR_FUN_01396100;
  DAT_013e3b28 = &PTR_LAB_0139d180;
  FUN_00fe772c(&DAT_013e3a88,"bifrost-clause-dep-local-analysis",0x21);
  DAT_013e3ab8 = 0x20;
  DAT_013e3ab0 = "Enable local dependency analysis";
  DAT_013e3b20 = 1;
  DAT_013e3b31 = 1;
  DAT_013e3b30 = 1;
  _DAT_013e3a94 = CONCAT11(DAT_013e3a95,DAT_013e3a94 & 0x80 | DAT_013e3a94 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e3a88);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3a88,&PTR_LOOP_013b6a20);
  uStack_21 = 1;
  uStack_8 = 0x1b;
  pcStack_10 = "Bifrost propagate modifiers";
  auStack_20[0] = 1;
  puStack_18 = &uStack_21;
  FUN_007053dc(&DAT_013e41c8,"bifrost-global-mods",(string *)&pcStack_10,(allocator *)&puStack_18,
               auStack_20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e41c8,&PTR_LOOP_013b6a20);
  uStack_21 = 1;
  uStack_8 = 0x21;
  pcStack_10 = "Don\'t run preRA machine scheduler";
  auStack_20[0] = 1;
  puStack_18 = &uStack_21;
  FUN_0070552c(&DAT_013e4280,"bifrost-clustsched",(string *)&pcStack_10,(allocator *)&puStack_18,
               auStack_20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e4280,&PTR_LOOP_013b6a20);
  DAT_013e40a0 = &DAT_013e40c0;
  DAT_013e40a8 = &DAT_013e40c0;
  DAT_013e4098 = &DAT_013fabe0;
  DAT_013e40b0 = 4;
  DAT_013e40f9 = 1;
  _DAT_013e405c = (ushort)((byte)((ushort)_DAT_013e405c >> 8) & 0xe0) << 8;
  DAT_013e4058 = 0;
  DAT_013e4100 = &PTR_FUN_013961b0;
  DAT_013e4060 = 0;
  DAT_013e4064 = 0;
  DAT_013e4068 = 0;
  DAT_013e4070 = 0;
  DAT_013e4078 = (char *)0x0;
  DAT_013e4080 = 0;
  DAT_013e4088 = 0;
  DAT_013e4090 = 0;
  DAT_013e40b4 = 0;
  DAT_013e40b8 = 0;
  DAT_013e40e0 = 0;
  DAT_013e40e8 = 0;
  DAT_013e40f8 = 0;
  DAT_013e4050 = &PTR_FUN_01396100;
  DAT_013e40f0 = &PTR_LAB_0139d180;
  FUN_00fe772c(&DAT_013e4050,"pipe-balancer",0xd);
  DAT_013e4080 = 0x1c;
  DAT_013e4078 = "Enable bifrost-pipe-balancer";
  DAT_013e40e8 = 1;
  DAT_013e40f9 = 1;
  DAT_013e40f8 = 1;
  _DAT_013e405c = CONCAT11(DAT_013e405d,DAT_013e405c & 0x80 | DAT_013e405c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e4050);
  __cxa_atexit(&LAB_005c426c,&DAT_013e4050,&PTR_LOOP_013b6a20);
  uStack_21 = 1;
  uStack_8 = 0x20;
  pcStack_10 = "Enable Bifrost pre-RA scheduling";
  auStack_20[0] = 1;
  puStack_18 = &uStack_21;
  FUN_0070567c(&DAT_013e3b40,"bifrost-presched",(string *)&pcStack_10,(allocator *)&puStack_18,
               auStack_20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3b40,&PTR_LOOP_013b6a20);
  DAT_013e3db8 = &DAT_013e3dd8;
  DAT_013e3dc0 = &DAT_013e3dd8;
  DAT_013e3db0 = &DAT_013fabe0;
  DAT_013e3dc8 = 4;
  DAT_013e3e11 = 1;
  DAT_013e3d74 = (ushort)((byte)((ushort)DAT_013e3d74 >> 8) & 0xe0) << 8;
  DAT_013e3d70 = 0;
  DAT_013e3e18 = &PTR_FUN_013961b0;
  DAT_013e3d78 = 0;
  DAT_013e3d7c = 0;
  DAT_013e3d80 = 0;
  DAT_013e3d88 = 0;
  DAT_013e3d90 = (char *)0x0;
  DAT_013e3d98 = 0;
  DAT_013e3da0 = 0;
  DAT_013e3da8 = 0;
  DAT_013e3dcc = 0;
  DAT_013e3dd0 = 0;
  DAT_013e3df8 = 0;
  DAT_013e3e00 = 0;
  DAT_013e3e10 = 0;
  DAT_013e3d68 = &PTR_FUN_01396100;
  DAT_013e3e08 = &PTR_LAB_0139d180;
  FUN_00fe772c(&DAT_013e3d68,"bifrost-print-imm-hex",0x15);
  DAT_013e3d90 = "Print numeric literals as in hex representation";
  DAT_013e3d98 = 0x2f;
  FUN_00fe86f0(&DAT_013e3d68);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3d68,&PTR_LOOP_013b6a20);
  uStack_8 = 0x20;
  pcStack_10 = "enable static instruction counts";
  auStack_20[0] = 1;
  uStack_21 = 0;
  puStack_18 = &uStack_21;
  FUN_007053dc(&DAT_013e3bf8,"bifrost-instr-count",(string *)&pcStack_10,(allocator *)&puStack_18,
               auStack_20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3bf8,&PTR_LOOP_013b6a20);
  DAT_013e4158 = &DAT_013e4178;
  DAT_013e4160 = &DAT_013e4178;
  DAT_013e41a8 = &PTR_FUN_01396190;
  DAT_013e41a0 = &DAT_0140e830;
  DAT_013e41b0 = &DAT_0140e830;
  DAT_013e4114 = (ushort)((byte)((ushort)DAT_013e4114 >> 8) & 0xe0) << 8;
  DAT_013e41c0 = &PTR_FUN_01396270;
  DAT_013e4150 = &DAT_013fabe0;
  DAT_013e4168 = 4;
  DAT_013e4110 = 0;
  DAT_013e4118 = 0;
  DAT_013e411c = 0;
  DAT_013e4120 = 0;
  DAT_013e4128 = 0;
  DAT_013e4130 = (char *)0x0;
  DAT_013e4138 = 0;
  DAT_013e4140 = (char *)0x0;
  DAT_013e4148 = 0;
  DAT_013e416c = 0;
  DAT_013e4170 = 0;
  DAT_013e4198 = 0;
  DAT_013e41b8 = 0;
  DAT_013e4108 = &PTR_FUN_01396090;
  FUN_00fe772c(&DAT_013e4108,"b",1);
  DAT_013e4130 = "Generate raw binary output in file filename";
  DAT_013e4140 = "filename";
  DAT_013e4138 = 0x2b;
  DAT_013e4148 = 8;
  FUN_00fe86f0(&DAT_013e4108);
  __cxa_atexit(FUN_005dc244,&DAT_013e4108,&PTR_LOOP_013b6a20);
  pcStack_10 = "generate objdump debug dump";
  uStack_8 = 0x1b;
  auStack_20[0] = 1;
  uStack_21 = 0;
  puStack_18 = &uStack_21;
  FUN_0070567c(&DAT_013e4338,"bifrost-dis-dump",(string *)&pcStack_10,(allocator *)&puStack_18,
               auStack_20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e4338,&PTR_LOOP_013b6a20);
  pcStack_10 = "Gather static numbers of the compiled shader";
  uStack_8 = 0x2c;
  auStack_20[0] = 1;
  uStack_21 = 0;
  puStack_18 = &uStack_21;
  FUN_0070552c(&DAT_013e43f0,"gather-static-data",(string *)&pcStack_10,(allocator *)&puStack_18,
               auStack_20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e43f0,&PTR_LOOP_013b6a20);
  return;
}

