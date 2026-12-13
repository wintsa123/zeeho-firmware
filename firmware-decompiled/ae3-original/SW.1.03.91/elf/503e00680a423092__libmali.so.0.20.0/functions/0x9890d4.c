// 功能：功能未能确认；通过 *plVar12 + 0x50 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009890d4
// address: 0x9890d4
// body: available
// range: 0x9890d4-0x989543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009890d4(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  char *local_240;
  long local_238;
  long *local_230;
  long *local_228;
  long local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  uint local_200;
  undefined4 uStack_1fc;
  char *local_1f8;
  long local_1f0;
  long *local_1e8;
  long *local_1e0;
  long local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  char *local_1b0;
  long lStack_1a8;
  long *local_1a0;
  long *plStack_198;
  long local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  char *local_168;
  long lStack_160;
  long *local_158;
  long *local_150;
  long local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  char *local_120;
  long local_118;
  long *local_110;
  long *local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  char *local_d8;
  long lStack_d0;
  long *local_c8;
  long *plStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  char *local_90;
  long lStack_88;
  long *local_80;
  long *plStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  cVar2 = '\0';
  pcVar11 = (char *)param_2[0xb];
  plVar12 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x80);
  if (*(code **)(*plVar12 + 0x50) != (code *)&LAB_006d8d1c) {
    cVar2 = (**(code **)(*plVar12 + 0x50))(plVar12);
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    auVar13 = FUN_00f0c9c8(*param_2);
    auVar13._0_8_ = auVar13._0_8_;
    if (auVar13._8_8_ == 0) {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = auVar13._0_8_;
    }
    else if (*auVar13._0_8_ == '\x01') {
      auVar13._8_8_ = auVar13._8_8_ + -1;
      auVar13._0_8_ = auVar13._0_8_ + 1;
    }
    uVar3 = FUN_00f711f8(uVar9,auVar13._0_8_,auVar13._8_8_);
    uVar4 = FUN_00f82444((long)*(int *)(pcVar11 + 0x2b4),uVar9);
    plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar7 + 0xf0))(plVar7,uVar3,uVar4);
  }
  local_90 = "lsda_begin";
  local_80 = (long *)CONCAT62(local_80._2_6_,0x100);
  local_80 = (long *)CONCAT71(local_80._1_7_,3);
  uVar3 = FUN_00f712d0(uVar9,&local_90,1,1);
  local_90 = "lsda_end";
  local_80 = (long *)CONCAT62(local_80._2_6_,0x100);
  local_80 = (long *)CONCAT71(local_80._1_7_,3);
  uVar4 = FUN_00f712d0(uVar9,&local_90,1,1);
  uVar5 = FUN_00f827e8(uVar4,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
  uVar6 = FUN_00f827e8(uVar3,0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
  uVar5 = FUN_00f8256c(0x11,uVar5,uVar6,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
  uVar6 = FUN_00f82444(0x10,uVar9);
  uVar9 = FUN_00f8256c(2,uVar5,uVar6,uVar9,0);
  local_80 = (long *)CONCAT62(local_80._2_6_,0x100);
  local_80 = (long *)CONCAT71(local_80._1_7_,3);
  local_90 = "Number of call sites";
  if ((cVar2 != '\0') && (*(code **)(*plVar12 + 0x68) != (code *)&LAB_006d8d24)) {
    (**(code **)(*plVar12 + 0x68))(plVar12,&local_90,1);
  }
  FUN_00f95854(plVar12,uVar9,4,0);
  (**(code **)(*plVar12 + 0xb0))(plVar12,uVar3,0);
  local_1e8 = (long *)param_2[0x29];
  for (local_230 = (long *)local_1e8[1];
      (param_2 + 0x28 != local_230 && (*(char *)((long)local_230 + 0xb7) == '\0'));
      local_230 = (long *)local_230[1]) {
  }
  local_1d8 = local_1e8[4];
  lVar10 = *local_230;
  iVar8 = -1;
  uVar9 = 0;
  local_1f0 = 0;
  local_1b8._0_4_ = (uint)local_1b8 & 0xffffff00;
  local_1b8 = CONCAT44(0xffffffff,(uint)local_1b8);
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = CONCAT44(local_1c0._4_4_,0xffffffff);
  local_1f8 = pcVar11;
  local_1e0 = local_230;
  FUN_0098857c(&local_1f8);
  local_238 = 0;
  local_200 = local_200 & 0xffffff00;
  uStack_1fc = 0xffffffff;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0xffffffff;
  local_240 = pcVar11;
  local_228 = local_230;
  local_220 = lVar10 + 0x18;
  FUN_0098857c(&local_240);
  lVar1 = local_220;
  plVar7 = local_230;
  lVar10 = local_238;
  uStack_130 = CONCAT44(uStack_204,local_208);
  local_1b0 = local_1f8;
  lStack_1a8 = local_1f0;
  local_1a0 = local_1e8;
  plStack_198 = local_1e0;
  local_128 = CONCAT44(uStack_1fc,local_200);
  local_190 = local_1d8;
  uStack_188 = local_1d0;
  local_170 = local_1b8;
  local_180 = local_1c8;
  uStack_178 = local_1c0;
  local_158 = local_230;
  local_150 = local_228;
  local_148 = local_220;
  local_168 = local_240;
  lStack_160 = local_238;
  local_140 = local_218;
  local_98 = local_1b8;
  local_138 = local_210;
  local_110 = local_230;
  local_108 = local_228;
  local_100 = local_220;
  local_d8 = local_1f8;
  lStack_d0 = local_1f0;
  local_c8 = local_1e8;
  plStack_c0 = local_1e0;
  local_b8 = local_1d8;
  uStack_b0 = local_1d0;
  local_a8 = local_1c8;
  uStack_a0 = local_1c0;
  local_120 = local_240;
  local_118 = local_238;
  local_f8 = local_218;
  local_50 = local_1b8;
  local_f0 = local_210;
  local_90 = local_1f8;
  lStack_88 = local_1f0;
  local_80 = local_1e8;
  plStack_78 = local_1e0;
  local_70 = local_1d8;
  uStack_68 = local_1d0;
  local_60 = local_1c8;
  uStack_58 = local_1c0;
  uStack_e8 = uStack_130;
  local_e0 = local_128;
  while (((plVar7 != local_1e8 || (local_1d8 != lVar1)) || (local_1f0 != lVar10))) {
    if (iVar8 != -1) {
      FUN_00988d18(param_1,pcVar11,uVar9,local_1d0,iVar8);
    }
    uVar9 = local_1c8;
    iVar8 = (int)local_1c0;
    FUN_0098857c(&local_1f8);
  }
  (**(code **)(*plVar12 + 0xb0))(plVar12,uVar4,0);
  return;
}

