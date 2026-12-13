// 功能：功能未能确认；函数体调用了 FUN_003f6ea0、FUN_003f7480。
// rea decompile_all
// name: FUN_003fb8e0
// address: 0x3fb8e0
// body: available
// range: 0x3fb8e0-0x3fbb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fb8e0(undefined8 *param_1,char param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  uint local_9c;
  undefined1 local_98;
  byte bStack_97;
  byte bStack_96;
  undefined5 uStack_95;
  
  FUN_003f6ea0(&local_d8);
  if (param_2 == '\0') {
    local_9c = local_9c & 0xf0000000 | local_9c & 0x7fff | 0x100000;
    bStack_97 = bStack_97 | 0x60;
    bStack_96 = bStack_96 & 0xf8 | bStack_96 & 1 | 4;
    uVar4 = 8;
    lVar2 = FUN_003f7480(param_1[0x1b],1);
  }
  else {
    local_9c = local_9c & 0xf0000000 | local_9c & 0x7fff | 0x80000;
    bStack_97 = bStack_97 | 0x60;
    bStack_96 = bStack_96 & 0xf8 | bStack_96 & 1 | 4;
    uVar4 = 7;
    lVar2 = FUN_003f7480(param_1[0x1b],1);
  }
  if (((lVar2 != 0) && (lVar3 = FUN_003f92e0(*param_1,lVar2,2), lVar3 != 0)) &&
     (lVar2 = FUN_003f92e0(*param_1,lVar2,4), lVar2 != 0)) {
    auVar5 = FUN_00513de0(PTR_s_gl_TessLevelOuter_01357080);
    local_f0 = CONCAT53(uStack_95,CONCAT12(bStack_96,CONCAT11(bStack_97,local_98)));
    uStack_f8 = CONCAT44(local_9c,uStack_a0);
    local_130 = local_d8;
    uStack_128 = uStack_d0;
    local_120 = local_c8;
    uStack_118 = uStack_c0;
    local_110 = local_b8;
    uStack_108 = uStack_b0;
    local_100 = local_a8;
    lVar2 = FUN_003fa5e0(param_1,auVar5._0_8_,auVar5._8_8_,lVar2,&local_130,4,uVar4,0x3c);
    if (lVar2 != 0) {
      iVar1 = FUN_003d4c00(param_1 + 0x1d,auVar5._0_8_,auVar5._8_8_,0x25);
      if (iVar1 != 0) {
        auVar5 = FUN_00513de0(PTR_s_gl_TessLevelInner_01357088);
        uStack_f8 = CONCAT44(local_9c,uStack_a0);
        local_f0 = CONCAT53(uStack_95,CONCAT12(bStack_96,CONCAT11(bStack_97,local_98)));
        local_130 = local_d8;
        uStack_128 = uStack_d0;
        local_120 = local_c8;
        uStack_118 = uStack_c0;
        local_110 = local_b8;
        uStack_108 = uStack_b0;
        local_100 = local_a8;
        lVar2 = FUN_003fa5e0(param_1,auVar5._0_8_,auVar5._8_8_,lVar3,&local_130,4,uVar4,0x3d);
        if ((lVar2 != 0) &&
           (iVar1 = FUN_003d4c00(param_1 + 0x1d,auVar5._0_8_,auVar5._8_8_,0x25), iVar1 != 0)) {
          return 1;
        }
      }
    }
    FUN_00512fa0(param_1[1]);
  }
  FUN_00512fa0(param_1[1]);
  return 0;
}

