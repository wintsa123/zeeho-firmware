// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003fbb40
// address: 0x3fbb40
// body: available
// range: 0x3fbb40-0x3fbeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fbb40(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  char cVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 uStack_e8;
  uint local_e4;
  undefined1 local_e0;
  byte bStack_df;
  undefined6 uStack_de;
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
  undefined6 uStack_96;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  FUN_003f6ea0(&local_120);
  FUN_003f6ea0(&local_d8);
  cVar8 = '\x03';
  if (*(uint *)(param_1 + 2) < 2) {
    cVar8 = '\x02';
  }
  local_9c = local_9c & 0xf0000000 | local_9c & 0x7fff | 0x100000;
  local_e4 = local_e4 & 0xf0000000 | local_e4 & 0x7fff | 0x100000;
  bStack_97 = bStack_97 | 0x60;
  bStack_df = bStack_df & 0x80 | bStack_df & 0x1f | cVar8 << 5;
  lVar2 = FUN_003f7480(param_1[0x1b],1);
  if (lVar2 == 0) goto LAB_003fbd9c;
  uVar3 = FUN_003f7480(param_1[0x1b],1,4);
  if ((*(int *)((long)param_1 + 0x9c) == 0) && ((*(uint *)(param_1 + 2) >> 3 & 1) == 0)) {
    uVar9 = 4;
  }
  else {
    FUN_003f6ea0(&local_90);
    puVar4 = (undefined4 *)FUN_003f6e80(*param_1);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    *(undefined8 *)(puVar4 + 8) = 0;
    *puVar4 = 0x2d;
    puVar4[0xe] = 4;
    local_130 = CONCAT62(uStack_96,CONCAT11(bStack_97,local_98));
    uStack_138 = CONCAT44(local_9c,uStack_a0);
    local_170 = local_d8;
    uStack_168 = uStack_d0;
    local_160 = local_c8;
    uStack_158 = uStack_c0;
    local_150 = local_b8;
    uStack_148 = uStack_b0;
    local_140 = local_a8;
    puVar5 = (undefined8 *)
             FUN_003f7580(*param_1,uVar3,&local_170,&PTR_s_gl_Position_01351748,puVar4,0);
    if (puVar5 == (undefined8 *)0x0) goto LAB_003fbd9c;
    *puVar5 = 0;
    *(undefined4 *)((long)puVar5 + 0x8c) = 0x40;
    *(undefined4 *)(puVar5 + 0xe) = 1;
    uStack_138 = CONCAT44(local_e4,uStack_e8);
    local_130 = CONCAT62(uStack_de,CONCAT11(bStack_df,local_e0));
    local_170 = local_120;
    uStack_168 = uStack_118;
    local_160 = local_110;
    uStack_158 = uStack_108;
    local_150 = local_100;
    uStack_148 = uStack_f8;
    local_140 = local_f0;
    puVar6 = (undefined8 *)
             FUN_003f7580(*param_1,lVar2,&local_170,&PTR_s_gl_PointSize_01351280,puVar4,0);
    if (puVar6 == (undefined8 *)0x0) goto LAB_003fbd9c;
    *puVar6 = puVar5;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    *(undefined4 *)((long)puVar6 + 0x8c) = 0x41;
    *(undefined8 **)(puVar4 + 8) = puVar6;
    auVar10 = FUN_00513de0(PTR_s_gl_PerVertex_013570f0);
    local_130 = local_50;
    local_170 = local_90;
    uStack_168 = uStack_88;
    local_160 = local_80;
    uStack_158 = uStack_78;
    local_150 = local_70;
    uStack_148 = uStack_68;
    local_140 = local_60;
    uStack_138 = uStack_58;
    lVar7 = FUN_003fa5e0(param_1,auVar10._0_8_,auVar10._8_8_,puVar4,&local_170,4,0x11,0x4a);
    if ((lVar7 == 0) ||
       (iVar1 = FUN_003d4c00(param_1 + 0x1d,auVar10._0_8_,auVar10._8_8_,0x22), iVar1 == 0)) {
      FUN_00512fa0(param_1[1]);
      goto LAB_003fbd9c;
    }
    iVar1 = FUN_003d4c00(param_2,PTR_s_gl_Position_01351748,DAT_01351750,lVar7);
    if (iVar1 == 0) goto LAB_003fbd9c;
    uVar9 = 1;
    iVar1 = FUN_003d4c00(param_2,PTR_s_gl_PointSize_01351280,DAT_01351288,lVar7);
    if (iVar1 == 0) goto LAB_003fbd9c;
  }
  auVar10 = FUN_00513de0(PTR_s_gl_Position_013570a0);
  local_130 = CONCAT62(uStack_96,CONCAT11(bStack_97,local_98));
  uStack_138 = CONCAT44(local_9c,uStack_a0);
  local_170 = local_d8;
  uStack_168 = uStack_d0;
  local_160 = local_c8;
  uStack_158 = uStack_c0;
  local_150 = local_b8;
  uStack_148 = uStack_b0;
  local_140 = local_a8;
  lVar7 = FUN_003fa5e0(param_1,auVar10._0_8_,auVar10._8_8_,uVar3,&local_170,uVar9,0x11,0x40);
  if (lVar7 != 0) {
    auVar10 = FUN_00513de0(PTR_s_gl_PointSize_013570a8);
    uStack_138 = CONCAT44(local_e4,uStack_e8);
    local_130 = CONCAT62(uStack_de,CONCAT11(bStack_df,local_e0));
    local_170 = local_120;
    uStack_168 = uStack_118;
    local_160 = local_110;
    uStack_158 = uStack_108;
    local_150 = local_100;
    uStack_148 = uStack_f8;
    local_140 = local_f0;
    lVar2 = FUN_003fa5e0(param_1,auVar10._0_8_,auVar10._8_8_,lVar2,&local_170,uVar9,0x11,0x41);
    if (lVar2 != 0) {
      return 1;
    }
  }
LAB_003fbd9c:
  FUN_00512fa0(param_1[1]);
  return 0;
}

