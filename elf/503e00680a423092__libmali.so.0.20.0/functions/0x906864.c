// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00906864
// address: 0x906864
// body: available
// range: 0x906864-0x906dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00906864(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  ushort uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined8 in_stack_fffffffffffffd60;
  uint uVar20;
  undefined8 in_stack_fffffffffffffd68;
  uint uVar21;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  long local_180;
  undefined4 local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  ulong local_158;
  ulong local_150;
  ulong local_148;
  ulong local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined1 local_120 [8];
  undefined8 local_118;
  ulong local_110;
  undefined8 local_108;
  ulong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  ulong local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined4 local_88;
  ulong local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined4 local_68;
  ulong local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulong local_10;
  undefined4 local_8;
  
  uVar20 = (uint)((ulong)in_stack_fffffffffffffd60 >> 0x20);
  uVar21 = (uint)((ulong)in_stack_fffffffffffffd68 >> 0x20);
  local_180 = *(long *)(param_2 + 0x40);
  if (local_180 != 0) {
    FUN_00ef4498(&local_180,local_180,2);
  }
  local_178 = *(undefined4 *)(param_2 + 0x3c);
  local_b8 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_c0 = CONCAT71(local_c0._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_60,param_1[1],&local_c0);
  uVar7 = uStack_48;
  uVar6 = local_50;
  uVar5 = uStack_58;
  uVar4 = local_60;
  puVar14 = *(ulong **)(param_2 + 0x20);
  uVar1 = *(ushort *)(*(long *)(param_2 + 0x60) + 0x22);
  local_170 = puVar14[10];
  local_168 = puVar14[0xb];
  uVar10 = *puVar14;
  uVar16 = puVar14[1];
  local_160 = puVar14[5];
  local_158 = puVar14[6];
  local_150 = puVar14[0x14];
  local_148 = puVar14[0x15];
  local_138 = 0;
  lVar9 = (local_168 & 0xffffffff) * 0x10;
  local_128 = 0;
  local_140 = 0;
  local_130 = 0;
  uVar12 = puVar14[0xf];
  uVar2 = puVar14[0x10];
  uVar11 = puVar14[0x19];
  uVar3 = puVar14[0x1a];
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_170 + 0x28) + lVar9),
               *(undefined8 *)(*(long *)(local_170 + 0x28) + lVar9 + 8));
  if ((char)local_60 == '\x06') {
    FUN_008f88a8(param_1,local_170,local_168,&local_140,&local_130);
  }
  else {
    FUN_008758bc(&local_60,param_1[1],&local_170,&local_180);
    local_140 = local_60;
    local_138 = (undefined4)uStack_58;
    local_130 = local_50;
    local_128 = (undefined4)uStack_48;
  }
  local_118 = *(undefined8 *)(param_2 + 0x58);
  local_120[0] = *(undefined1 *)(param_2 + 0x50);
  local_110 = local_110 & 0xffffffffffffff00;
  local_108 = 0;
  FUN_007c9440(&local_60,param_1[1],local_120);
  local_f8 = 0;
  lVar9 = (local_158 & 0xffffffff) * 0x10;
  local_110 = local_60;
  local_108 = uStack_58;
  local_e8 = 0;
  local_100 = 0;
  local_f0 = 0;
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_160 + 0x28) + lVar9),
               *(undefined8 *)(*(long *)(local_160 + 0x28) + lVar9 + 8));
  if ((char)local_60 == '\x06') {
    FUN_008f88a8(param_1,local_160,local_158,&local_100,&local_f0);
  }
  else {
    FUN_008758bc(&local_60,param_1[1],&local_160,&local_180);
    local_100 = local_60;
    local_f8 = (undefined4)uStack_58;
    local_f0 = local_50;
    local_e8 = (undefined4)uStack_48;
  }
  lVar9 = (local_148 & 0xffffffff) * 0x10;
  local_d8 = 0;
  local_c8 = 0;
  local_e0 = 0;
  local_d0 = 0;
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_150 + 0x28) + lVar9),
               *(undefined8 *)(*(long *)(local_150 + 0x28) + lVar9 + 8));
  if ((char)local_60 == '\x06') {
    FUN_008f88a8(param_1,local_150,local_148,&local_d0,&local_e0);
  }
  else {
    FUN_008758bc(&local_60,param_1[1],&local_150,&local_180);
    local_d0 = local_60;
    local_c8 = (undefined4)uStack_58;
    local_e0 = local_50;
    local_d8 = (undefined4)uStack_48;
  }
  puVar17 = *(undefined8 **)(param_2 + 0x60);
  uVar15 = *(undefined8 *)(param_1[1] + 0x20);
  if ((char)local_110 == '\0') {
    iVar8 = FUN_00b44b5c(&local_110);
  }
  else {
    iVar8 = FUN_005c814c(&local_110);
  }
  local_60 = puVar17[5];
  uStack_58 = puVar17[6];
  local_50 = puVar17[7];
  local_1a0 = *puVar17;
  uStack_198 = puVar17[1];
  local_190 = puVar17[2];
  uVar15 = FUN_00a514c8(uVar15,&local_1a0,1,iVar8 + 7U >> 3,(uint)(1 << (ulong)(uVar1 & 0x1f)) >> 1,
                        &local_60,puVar17[8],1,(ulong)uVar20 << 0x20,(ulong)uVar21 << 0x20);
  uVar13 = param_1[1];
  uStack_98 = CONCAT44(uStack_134,local_138);
  uStack_a8 = CONCAT44(uStack_f4,local_f8);
  local_b0 = local_100;
  local_a0 = local_140;
  uStack_78 = CONCAT44(uStack_c4,local_c8);
  local_80 = local_d0;
  local_c0 = uVar10;
  local_b8 = uVar16;
  local_90 = uVar12;
  local_88 = (int)uVar2;
  local_70 = uVar11;
  local_68 = (int)uVar3;
  auVar18 = FUN_007d44b0(uVar13,uVar4,uVar5,1,0);
  auVar19 = FUN_007d3950(uVar13,auVar18._0_8_,auVar18._8_8_,uVar4,uVar5,&local_180,&local_c0,6,
                         uVar15);
  uStack_38 = CONCAT44(uStack_124,local_128);
  uStack_48 = CONCAT44(uStack_e4,local_e8);
  *param_3 = auVar19;
  uStack_18 = CONCAT44(uStack_d4,local_d8);
  uVar13 = param_1[1];
  local_50 = local_f0;
  local_40 = local_130;
  local_20 = local_e0;
  local_60 = uVar10;
  uStack_58 = uVar16;
  local_30 = uVar12;
  local_28 = (int)uVar2;
  local_10 = uVar11;
  local_8 = (int)uVar3;
  auVar18 = FUN_007d44b0(uVar13,uVar6,uVar7,1,0);
  auVar19 = FUN_007d3950(uVar13,auVar18._0_8_,auVar18._8_8_,uVar6,uVar7,&local_180,&local_60,6,
                         uVar15);
  *param_4 = auVar19;
  auVar18 = FUN_007e3d8c(param_1[1],2,&local_180,1,0,*(undefined8 *)*param_3,1,auVar19._0_8_,
                         auVar19._0_8_,1,0);
  FUN_008f5d78(param_1,param_2,1,auVar18._0_8_,
               uVar16 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff);
  if (local_180 != 0) {
    FUN_00ef1b74(&local_180);
  }
  return;
}

