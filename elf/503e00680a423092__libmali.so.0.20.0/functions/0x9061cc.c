// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_009061cc
// address: 0x9061cc
// body: available
// range: 0x9061cc-0x906863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009061cc(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte bVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined8 in_stack_fffffffffffffda0;
  uint uVar25;
  undefined8 in_stack_fffffffffffffda8;
  uint uVar27;
  ulong uVar26;
  long *local_100;
  long lStack_f8;
  ulong local_f0;
  long local_d8;
  undefined4 local_d0;
  long local_c8;
  ulong local_c0;
  long local_b8;
  ulong local_b0;
  long *local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  ulong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 local_88 [8];
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  ulong local_68;
  undefined8 local_60;
  long *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  ulong local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  long *local_20;
  long lStack_18;
  undefined8 local_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar25 = (uint)((ulong)in_stack_fffffffffffffda0 >> 0x20);
  uVar27 = (uint)((ulong)in_stack_fffffffffffffda8 >> 0x20);
  local_d8 = *(long *)(param_2 + 0x40);
  if (local_d8 != 0) {
    FUN_00ef4498(&local_d8,local_d8,2);
  }
  local_d0 = *(undefined4 *)(param_2 + 0x3c);
  local_30 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_38 = CONCAT71(local_38._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_20,param_1[1]);
  uVar7 = local_10;
  lVar12 = lStack_18;
  plVar15 = local_20;
  puVar10 = *(undefined8 **)(param_2 + 0x20);
  uVar20 = puVar10[1];
  local_b8 = puVar10[0xf];
  local_b0 = puVar10[0x10];
  uVar16 = *puVar10;
  local_c8 = puVar10[10];
  local_c0 = puVar10[0xb];
  uVar21 = puVar10[6];
  uVar3 = (uint)(1 << (ulong)(*(ushort *)(*(long *)(param_2 + 0x60) + 0x22) & 0x1f)) >> 1;
  uVar17 = puVar10[5];
  uVar5 = CONCAT44(uStack_4,uStack_8);
  bVar6 = *(byte *)(param_2 + 0x1b) >> 2 & 3;
  cVar2 = **(char **)(param_2 + 0x28);
  lStack_18 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  local_20 = (long *)CONCAT71(local_20._1_7_,cVar2);
  if (cVar2 == '\0') {
    uVar8 = FUN_00b44b5c(&local_20);
  }
  else {
    uVar8 = FUN_005c814c(&local_20);
  }
  lVar14 = (local_c0 & 0xffffffff) * 0x10;
  local_a0 = 0;
  local_90 = 0;
  local_a8 = (long *)0x0;
  local_98 = 0;
  uVar1 = uVar8 >> 4;
  if (uVar3 != uVar8 >> 3) {
    uVar1 = uVar3;
  }
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_c8 + 0x28) + lVar14),
               *(undefined8 *)(*(long *)(local_c8 + 0x28) + lVar14 + 8));
  if ((char)local_20 == '\x06') {
    FUN_008f88a8(param_1,local_c8,local_c0,&local_a8,&local_98);
  }
  else {
    FUN_008758bc(&local_20,param_1[1],&local_c8,&local_d8);
    local_a8 = local_20;
    local_a0 = (undefined4)lStack_18;
    local_98 = local_10;
    local_90 = uStack_8;
  }
  local_80 = *(undefined8 *)(param_2 + 0x58);
  local_88[0] = *(undefined1 *)(param_2 + 0x50);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  local_70 = 0;
  local_68 = local_68 & 0xffffffffffffff00;
  local_60 = 0;
  FUN_007c9440(&local_20,param_1[1],local_88);
  local_78 = local_20;
  local_70 = lStack_18;
  lVar14 = (local_b0 & 0xffffffff) * 0x10;
  local_60 = CONCAT44(uStack_4,uStack_8);
  local_68 = local_10;
  local_50 = 0;
  local_40 = 0;
  local_58 = (long *)0x0;
  local_48 = 0;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_b8 + 0x28) + lVar14),
               *(undefined8 *)(*(long *)(local_b8 + 0x28) + lVar14 + 8));
  if ((char)local_20 == '\x06') {
    FUN_008f88a8(param_1,local_b8,local_b0,&local_58,&local_48);
  }
  else {
    FUN_008758bc(&local_20,param_1[1],&local_b8,&local_d8);
    local_58 = local_20;
    local_50 = (undefined4)lStack_18;
    local_48 = local_10;
    local_40 = uStack_8;
  }
  puVar10 = *(undefined8 **)(param_2 + 0x60);
  uVar19 = *(undefined8 *)(param_1[1] + 0x20);
  if ((char)local_78 == '\0') {
    iVar9 = FUN_00b44b5c(&local_78);
  }
  else {
    iVar9 = FUN_005c814c(&local_78);
  }
  local_20 = (long *)puVar10[5];
  lStack_18 = puVar10[6];
  local_10 = puVar10[7];
  local_100 = (long *)*puVar10;
  lStack_f8 = puVar10[1];
  local_f0 = puVar10[2];
  uVar11 = FUN_00a514c8(uVar19,&local_100,1,iVar9 + 7U >> 3,uVar3,&local_20,puVar10[8],1,
                        (ulong)uVar25 << 0x20,(ulong)uVar27 << 0x20);
  uVar19 = CONCAT44(uStack_9c,local_a0);
  auVar24 = FUN_007d4b9c(param_1[1],plVar15,lVar12,&local_d8,uVar16,uVar20,uVar17,uVar21,local_a8,
                         uVar19,local_58,CONCAT44(uStack_4c,local_50),local_78,local_70,uVar11,bVar6
                         ,*(byte *)(param_2 + 0x1b) >> 4 & 1);
  *param_3 = auVar24;
  uVar18 = param_1[1];
  uVar26 = CONCAT71((int7)((ulong)uVar19 >> 8),*(byte *)(param_2 + 0x1b) >> 4) & 0xffffffffffffff01;
  auVar23 = FUN_0085ba8c(*param_1,uVar17,uVar21,local_a8,CONCAT44(uStack_9c,local_a0),&local_d8,
                         local_78,local_70,uVar18,uVar26);
  if ((char)local_78 == '\0') {
    iVar9 = FUN_00b44b5c();
    puVar22 = *(ulong **)(param_2 + 0x60);
    uVar13 = *puVar22;
    uVar17 = *(undefined8 *)(param_1[1] + 0x20);
    plVar15 = (long *)(uVar13 & 0xfffffffffffffff8);
    if (plVar15 == (long *)0x0) goto LAB_009067e4;
LAB_009065cc:
    uVar4 = (ulong)(iVar9 + 7U >> 3);
    if (((uint)uVar13 >> 2 & 1) == 0) {
      lStack_18 = uVar4 + puVar22[1];
      local_10 = CONCAT71(local_10._1_7_,(char)puVar22[2]);
      lVar12 = *plVar15;
      if (*(char *)(lVar12 + 8) == '\x10') {
        lVar12 = **(long **)(lVar12 + 0x10);
      }
      local_10 = CONCAT44(*(uint *)(lVar12 + 8) >> 8,(undefined4)local_10);
      local_20 = plVar15;
      goto joined_r0x009067b0;
    }
    local_20 = (long *)((ulong)plVar15 | 4);
    lStack_18 = uVar4 + puVar22[1];
    local_10 = CONCAT71(local_10._1_7_,(char)puVar22[2]);
    local_10 = CONCAT44(*(undefined4 *)((long)plVar15 + 0xc),(undefined4)local_10);
  }
  else {
    iVar9 = FUN_005c814c(&local_78);
    puVar22 = *(ulong **)(param_2 + 0x60);
    uVar13 = *puVar22;
    uVar17 = *(undefined8 *)(param_1[1] + 0x20);
    plVar15 = (long *)(uVar13 & 0xfffffffffffffff8);
    if (plVar15 != (long *)0x0) goto LAB_009065cc;
LAB_009067e4:
    local_10 = CONCAT44(*(undefined4 *)((long)puVar22 + 0x14),(undefined4)local_10);
    local_20 = (long *)0x0;
    lStack_18 = 0;
    local_10 = local_10 & 0xffffffffffffff00;
  }
joined_r0x009067b0:
  if ((char)local_68 == '\0') {
    iVar9 = FUN_00b44b5c(&local_68);
  }
  else {
    iVar9 = FUN_005c814c(&local_68);
  }
  local_38 = puVar22[5];
  local_30 = puVar22[6];
  local_28 = puVar22[7];
  local_100 = local_20;
  lStack_f8 = lStack_18;
  local_f0 = local_10;
  uVar17 = FUN_00a514c8(uVar17,&local_100,1,iVar9 + 7U >> 3,uVar1,&local_38,puVar22[8],1,
                        uVar18 & 0xffffffff00000000,uVar26 & 0xffffffff00000000);
  uVar18 = local_48;
  auVar24 = FUN_007d4b9c(param_1[1],uVar7,uVar5,&local_d8,uVar16,uVar20,auVar23._0_8_,
                         uVar21 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff,local_98,
                         CONCAT44(uStack_8c,local_90),local_48,CONCAT44(uStack_3c,local_40),local_68
                         ,local_60,uVar17,bVar6,*(byte *)(param_2 + 0x1b) >> 4 & 1);
  *param_4 = auVar24;
  auVar23 = FUN_007e3d8c(param_1[1],2,&local_d8,1,0,*(undefined8 *)*param_3,1,auVar24._0_8_,
                         auVar24._0_8_,1,uVar18 & 0xffffffffffff0000);
  FUN_008f5d78(param_1,param_2,1,auVar23._0_8_,
               uVar20 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff);
  if (local_d8 != 0) {
    FUN_00ef1b74(&local_d8);
  }
  return;
}

