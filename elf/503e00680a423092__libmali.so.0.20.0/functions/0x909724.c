// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00909724
// address: 0x909724
// body: available
// range: 0x909724-0x909ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00909724(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined8 in_stack_fffffffffffffdc0;
  uint uVar15;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  long local_190;
  ulong local_188;
  long local_180;
  ulong local_178;
  long local_170;
  ulong local_168;
  undefined1 local_160 [8];
  undefined8 local_158;
  long local_150;
  undefined4 local_148;
  ulong local_140;
  undefined8 local_138;
  ulong local_130;
  undefined8 local_128;
  ulong local_120;
  uint local_118;
  undefined4 uStack_114;
  ulong local_110;
  uint local_108;
  undefined4 uStack_104;
  ulong local_100;
  uint local_f8;
  undefined4 uStack_f4;
  ulong local_f0;
  uint local_e8;
  undefined4 uStack_e4;
  ulong local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  ulong local_d0;
  uint local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar15 = (uint)((ulong)in_stack_fffffffffffffdc0 >> 0x20);
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  local_158 = *(undefined8 *)(param_2 + 0x58);
  local_160[0] = *(undefined1 *)(param_2 + 0x50);
  local_150 = *(long *)(param_2 + 0x40);
  uVar9 = *puVar6;
  local_190 = puVar6[10];
  local_188 = puVar6[0xb];
  local_180 = puVar6[0x14];
  local_178 = puVar6[0x15];
  local_170 = puVar6[5];
  local_168 = puVar6[6];
  uVar4 = (uint)(1 << (ulong)(*(ushort *)(*(long *)(param_2 + 0x60) + 0x22) & 0x1f)) >> 1;
  uVar1 = *(undefined4 *)(puVar6 + 1);
  uVar12 = puVar6[0xf];
  uVar2 = *(undefined4 *)(puVar6 + 0x10);
  uVar11 = puVar6[0x19];
  uVar3 = *(undefined4 *)(puVar6 + 0x1a);
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  local_140 = local_140 & 0xffffffffffffff00;
  local_138 = 0;
  local_130 = local_130 & 0xffffffffffffff00;
  local_128 = 0;
  FUN_007c9440(&local_60,param_1[1],local_160);
  local_140 = local_60;
  local_138 = local_58;
  lVar7 = (local_168 & 0xffffffff) * 0x10;
  local_130 = local_50;
  local_128 = local_48;
  local_118 = 0;
  local_108 = 0;
  local_120 = 0;
  local_110 = 0;
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_170 + 0x28) + lVar7),
               *(undefined8 *)(*(long *)(local_170 + 0x28) + lVar7 + 8));
  if ((char)local_60 == '\x06') {
    FUN_008f88a8(param_1,local_170,local_168,&local_120,&local_110);
  }
  else {
    FUN_008758bc(&local_60,param_1[1],&local_170,&local_150);
    local_120 = local_60;
    local_118 = (uint)local_58;
    local_110 = local_50;
    local_108 = (uint)local_48;
  }
  lVar7 = (local_188 & 0xffffffff) * 0x10;
  local_f8 = 0;
  local_e8 = 0;
  local_100 = 0;
  local_f0 = 0;
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_190 + 0x28) + lVar7),
               *(undefined8 *)(*(long *)(local_190 + 0x28) + lVar7 + 8));
  if ((char)local_60 == '\x06') {
    FUN_008f88a8(param_1,local_190,local_188,&local_100,&local_f0);
  }
  else {
    FUN_008758bc(&local_60,param_1[1],&local_190,&local_150);
    local_100 = local_60;
    local_f8 = (uint)local_58;
    local_f0 = local_50;
    local_e8 = (uint)local_48;
  }
  lVar7 = (local_178 & 0xffffffff) * 0x10;
  local_d8 = 0;
  local_c8 = 0;
  local_e0 = 0;
  local_d0 = 0;
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_180 + 0x28) + lVar7),
               *(undefined8 *)(*(long *)(local_180 + 0x28) + lVar7 + 8));
  if ((char)local_60 == '\x06') {
    FUN_008f88a8(param_1,local_180,local_178,&local_d0,&local_e0);
  }
  else {
    FUN_008758bc(&local_60,param_1[1],&local_180,&local_150);
    local_d0 = local_60;
    local_c8 = (uint)local_58;
    local_e0 = local_50;
    local_d8 = (uint)local_48;
  }
  puVar6 = *(undefined8 **)(param_2 + 0x60);
  uVar10 = *(undefined8 *)(param_1[1] + 0x20);
  if ((char)local_140 == '\0') {
    iVar5 = FUN_00b44b5c(&local_140);
  }
  else {
    iVar5 = FUN_005c814c(&local_140);
  }
  local_60 = puVar6[5];
  local_58 = puVar6[6];
  local_50 = puVar6[7];
  local_1b0 = *puVar6;
  uStack_1a8 = puVar6[1];
  local_1a0 = puVar6[2];
  uVar8 = FUN_00a514c8(uVar10,&local_1b0,2,iVar5 + 7U >> 3,uVar4,&local_60,puVar6[8],1,
                       (ulong)uVar15 << 0x20,0);
  uVar10 = param_1[1];
  uStack_98 = CONCAT44(uStack_f4,local_f8);
  uStack_a8 = CONCAT44(uStack_114,local_118);
  uStack_78 = CONCAT44(uStack_c4,local_c8);
  local_a0 = local_100;
  local_b0 = local_120;
  local_80 = local_d0;
  local_c0 = uVar9;
  local_b8 = uVar1;
  local_90 = uVar12;
  local_88 = uVar2;
  local_70 = uVar11;
  local_68 = uVar3;
  auVar13 = FUN_007d7430(uVar10,1,0);
  auVar14 = FUN_007d3b64(uVar10,auVar13._0_8_,auVar13._8_8_,
                         *(undefined1 *)(*(long *)(local_120 + 0x28) + (ulong)local_118 * 0x10),
                         *(undefined8 *)(*(long *)(local_120 + 0x28) + (ulong)local_118 * 0x10 + 8),
                         &local_150,&local_c0,6,uVar8);
  uVar9 = *(undefined8 *)(param_1[1] + 0x20);
  puVar6 = *(undefined8 **)(param_2 + 0x60);
  if ((char)local_130 == '\0') {
    iVar5 = FUN_00b44b5c(&local_130);
  }
  else {
    iVar5 = FUN_005c814c(&local_130);
  }
  local_60 = puVar6[5];
  local_58 = puVar6[6];
  local_50 = puVar6[7];
  local_1b0 = *puVar6;
  uStack_1a8 = puVar6[1];
  local_1a0 = puVar6[2];
  uVar9 = FUN_00a514c8(uVar9,&local_1b0,2,iVar5 + 7U >> 3,uVar4,&local_60,puVar6[8],1,
                       uVar8 & 0xffffffff00000000,0);
  uVar10 = param_1[1];
  uStack_38 = CONCAT44(uStack_e4,local_e8);
  local_48 = CONCAT44(uStack_104,local_108);
  uStack_18 = CONCAT44(uStack_d4,local_d8);
  local_58 = CONCAT44(local_58._4_4_,auVar14._8_4_);
  local_40 = local_f0;
  local_50 = local_110;
  local_20 = local_e0;
  local_60 = auVar14._0_8_;
  local_30 = uVar12;
  local_28 = uVar2;
  local_10 = uVar11;
  local_8 = uVar3;
  auVar13 = FUN_007d7430(uVar10,1,0);
  auVar13 = FUN_007d3b64(uVar10,auVar13._0_8_,auVar13._8_8_,
                         *(undefined1 *)(*(long *)(local_110 + 0x28) + (ulong)local_108 * 0x10),
                         *(undefined8 *)(*(long *)(local_110 + 0x28) + (ulong)local_108 * 0x10 + 8),
                         &local_150,&local_60,6,uVar9);
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar13;
}

