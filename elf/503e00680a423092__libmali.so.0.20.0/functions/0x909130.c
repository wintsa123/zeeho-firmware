// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00909130
// address: 0x909130
// body: available
// range: 0x909130-0x909723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00909130(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong *puVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 in_stack_fffffffffffffe00;
  uint uVar20;
  undefined8 in_stack_fffffffffffffe08;
  uint uVar22;
  ulong uVar21;
  long *local_100;
  long lStack_f8;
  ulong local_f0;
  long local_d8;
  ulong local_d0;
  long local_c8;
  ulong local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  long local_a8;
  undefined4 local_a0;
  long *local_98;
  undefined8 local_90;
  ulong local_88;
  undefined8 local_80;
  long *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  ulong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  long *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  ulong local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  long *local_20;
  long local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar20 = (uint)((ulong)in_stack_fffffffffffffe00 >> 0x20);
  uVar22 = (uint)((ulong)in_stack_fffffffffffffe08 >> 0x20);
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  uVar2 = *puVar8;
  uVar3 = puVar8[1];
  uVar17 = puVar8[10];
  uVar15 = puVar8[0xb];
  local_d8 = puVar8[0xf];
  local_d0 = puVar8[0x10];
  local_b0 = *(undefined8 *)(param_2 + 0x58);
  local_b8[0] = *(undefined1 *)(param_2 + 0x50);
  local_a8 = *(long *)(param_2 + 0x40);
  uVar5 = (uint)(1 << (ulong)(*(ushort *)(*(long *)(param_2 + 0x60) + 0x22) & 0x1f)) >> 1;
  local_c8 = puVar8[5];
  local_c0 = puVar8[6];
  if (local_a8 != 0) {
    FUN_00ef4498(&local_a8,local_a8,2);
  }
  local_a0 = *(undefined4 *)(param_2 + 0x3c);
  local_98 = (long *)((ulong)local_98 & 0xffffffffffffff00);
  local_90 = 0;
  local_88 = local_88 & 0xffffffffffffff00;
  local_80 = 0;
  FUN_007c9440(&local_20,param_1[1],local_b8);
  local_98 = local_20;
  local_90 = local_18;
  lVar9 = (local_c0 & 0xffffffff) * 0x10;
  local_80 = CONCAT44(uStack_4,local_8);
  local_88 = local_10;
  local_70 = 0;
  local_60 = 0;
  local_78 = (long *)0x0;
  local_68 = 0;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_c8 + 0x28) + lVar9),
               *(undefined8 *)(*(long *)(local_c8 + 0x28) + lVar9 + 8));
  if ((char)local_20 == '\x06') {
    FUN_008f88a8(param_1,local_c8,local_c0,&local_78,&local_68);
  }
  else {
    FUN_008758bc(&local_20,param_1[1],&local_c8,&local_a8);
    local_78 = local_20;
    local_70 = (undefined4)local_18;
    local_68 = local_10;
    local_60 = local_8;
  }
  lVar9 = (local_d0 & 0xffffffff) * 0x10;
  local_50 = 0;
  local_40 = 0;
  local_58 = (long *)0x0;
  local_48 = 0;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_d8 + 0x28) + lVar9),
               *(undefined8 *)(*(long *)(local_d8 + 0x28) + lVar9 + 8));
  if ((char)local_20 == '\x06') {
    FUN_008f88a8(param_1,local_d8,local_d0,&local_58,&local_48);
  }
  else {
    FUN_008758bc(&local_20,param_1[1],&local_d8,&local_a8);
    local_58 = local_20;
    local_50 = (undefined4)local_18;
    local_48 = local_10;
    local_40 = local_8;
  }
  cVar4 = **(char **)(local_c8 + 0x28);
  local_18 = *(long *)(*(char **)(local_c8 + 0x28) + 8);
  local_20 = (long *)CONCAT71(local_20._1_7_,cVar4);
  if (cVar4 == '\0') {
    uVar10 = FUN_00b44b5c(&local_20);
  }
  else {
    uVar10 = FUN_005c814c(&local_20);
  }
  puVar8 = *(undefined8 **)(param_2 + 0x60);
  uVar1 = (uint)(uVar10 >> 4) & 0xfffffff;
  if (uVar5 != (uint)uVar10 >> 3) {
    uVar1 = uVar5;
  }
  uVar14 = *(undefined8 *)(param_1[1] + 0x20);
  if ((char)local_98 == '\0') {
    iVar7 = FUN_00b44b5c();
  }
  else {
    iVar7 = FUN_005c814c(&local_98);
  }
  local_20 = (long *)puVar8[5];
  local_18 = puVar8[6];
  local_10 = puVar8[7];
  local_100 = (long *)*puVar8;
  lStack_f8 = puVar8[1];
  local_f0 = puVar8[2];
  uVar11 = FUN_00a514c8(uVar14,&local_100,2,iVar7 + 7U >> 3,uVar5,&local_20,puVar8[8],1,
                        (ulong)uVar20 << 0x20,(ulong)uVar22 << 0x20);
  uVar14 = CONCAT44(uStack_4c,local_50);
  auVar18 = FUN_007d3668(param_1[1],uVar2,uVar3,&local_a8,local_78,CONCAT44(uStack_6c,local_70),
                         uVar17,uVar15,local_58,uVar14,local_98,local_90,uVar11,
                         *(byte *)(param_2 + 0x1b) >> 2 & 1,*(byte *)(param_2 + 0x1b) >> 3 & 1);
  uVar10 = param_1[1];
  uVar21 = CONCAT71((int7)((ulong)uVar14 >> 8),*(byte *)(param_2 + 0x1b) >> 3) & 0xffffffffffffff01;
  auVar19 = FUN_0085ba8c(*param_1,uVar17,uVar15,local_58,CONCAT44(uStack_4c,local_50),&local_a8,
                         local_98,local_90,uVar10,uVar21);
  if ((char)local_98 == '\0') {
    iVar7 = FUN_00b44b5c();
    puVar16 = *(ulong **)(param_2 + 0x60);
    uVar12 = *puVar16;
    uVar17 = *(undefined8 *)(param_1[1] + 0x20);
    plVar13 = (long *)(uVar12 & 0xfffffffffffffff8);
    if (plVar13 == (long *)0x0) goto LAB_009096ac;
LAB_009094c4:
    uVar6 = (ulong)(iVar7 + 7U >> 3);
    if (((uint)uVar12 >> 2 & 1) == 0) {
      local_18 = uVar6 + puVar16[1];
      local_10 = CONCAT71(local_10._1_7_,(char)puVar16[2]);
      lVar9 = *plVar13;
      if (*(char *)(lVar9 + 8) == '\x10') {
        lVar9 = **(long **)(lVar9 + 0x10);
      }
      local_10 = CONCAT44(*(uint *)(lVar9 + 8) >> 8,(undefined4)local_10);
      local_20 = plVar13;
      goto joined_r0x00909674;
    }
    local_20 = (long *)((ulong)plVar13 | 4);
    local_18 = uVar6 + puVar16[1];
    local_10 = CONCAT71(local_10._1_7_,(char)puVar16[2]);
    local_10 = CONCAT44(*(undefined4 *)((long)plVar13 + 0xc),(undefined4)local_10);
  }
  else {
    iVar7 = FUN_005c814c(&local_98);
    puVar16 = *(ulong **)(param_2 + 0x60);
    uVar12 = *puVar16;
    uVar17 = *(undefined8 *)(param_1[1] + 0x20);
    plVar13 = (long *)(uVar12 & 0xfffffffffffffff8);
    if (plVar13 != (long *)0x0) goto LAB_009094c4;
LAB_009096ac:
    local_10 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x14),(undefined4)local_10);
    local_20 = (long *)0x0;
    local_18 = 0;
    local_10 = local_10 & 0xffffffffffffff00;
  }
joined_r0x00909674:
  if ((char)local_88 == '\0') {
    iVar7 = FUN_00b44b5c(&local_88);
  }
  else {
    iVar7 = FUN_005c814c(&local_88);
  }
  local_28 = puVar16[7];
  local_38 = puVar16[5];
  uStack_30 = puVar16[6];
  local_100 = local_20;
  lStack_f8 = local_18;
  local_f0 = local_10;
  uVar17 = FUN_00a514c8(uVar17,&local_100,2,iVar7 + 7U >> 3,uVar1,&local_38,puVar16[8],1,
                        uVar10 & 0xffffffff00000000,uVar21 & 0xffffffff00000000);
  uVar10 = local_88;
  auVar19 = FUN_007d3668(param_1[1],uVar2,uVar3,&local_a8,local_68,CONCAT44(uStack_5c,local_60),
                         auVar19._0_8_,uVar15 & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff,
                         local_48,CONCAT44(uStack_3c,local_40),local_88,local_80,uVar17,
                         *(byte *)(param_2 + 0x1b) >> 2 & 1,*(byte *)(param_2 + 0x1b) >> 3 & 1);
  auVar18 = FUN_007e3d8c(param_1[1],2,&local_a8,1,0,auVar18._0_8_,auVar18._8_8_ & 0xffffffff,
                         auVar19._0_8_,auVar19._0_8_,auVar19._8_8_ & 0xffffffff,
                         uVar10 & 0xffffffffffff0000);
  if (local_a8 != 0) {
    FUN_00ef1b74(&local_a8);
  }
  return auVar18;
}

