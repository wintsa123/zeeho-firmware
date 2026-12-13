// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00934dfc
// address: 0x934dfc
// body: available
// range: 0x934dfc-0x935753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00934dfc(long *param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  char cVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  ulong uVar18;
  char local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  long local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  ulong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  ulong *local_20;
  uint local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  cVar1 = **(char **)(param_2 + 0x28);
  uVar9 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar1,uVar9);
  local_90 = *(long *)(param_2 + 0x40);
  local_a0 = (char)local_18;
  local_98 = local_10;
  if (local_90 != 0) {
    FUN_00ef4498(&local_90,local_90,2);
  }
  local_88 = *(undefined4 *)(param_2 + 0x3c);
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_80,&local_70);
  FUN_008f83c8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_60,&local_50);
  uVar6 = CONCAT44(uStack_74,local_78);
  uVar18 = local_70;
  cVar3 = FUN_0085e27c(*param_1,param_2,param_3,param_4,CONCAT71(uStack_9f,local_a0),local_98,
                       param_1[1],1,local_80,uVar6,local_70,CONCAT44(uStack_64,local_68),local_60,
                       CONCAT44(uStack_54,local_58),local_50,CONCAT44(uStack_44,local_48));
  if (cVar3 != '\0') goto LAB_009355bc;
  if (cVar1 == '\x04') {
    iVar4 = 0xd;
    uVar5 = 0xd;
LAB_009355f4:
    if (*(long *)(*param_1 + ((long)iVar4 + 0x2998) * 8) != 0) {
      puVar7 = *(undefined8 **)(param_2 + 0x20);
      local_40._0_8_ = *puVar7;
      local_40._8_8_ = puVar7[1];
      local_30 = puVar7[5];
      uStack_28 = puVar7[6];
      FUN_00861738(&local_20,*param_1,param_1[1],uVar5,cVar1,uVar9,local_40,2,1,&local_90,
                   uVar6 & 0xffffffffffffff00,1);
      FUN_008f05cc(param_1,local_20,CONCAT44(uStack_14,local_18),param_3,param_4);
      if (local_90 == 0) {
        return;
      }
      FUN_00ef1b74(&local_90);
      return;
    }
  }
  else {
    if (cVar1 == '\x05') {
      iVar4 = 0xe;
      uVar5 = 0xe;
      goto LAB_009355f4;
    }
    if (cVar1 == '\x06') {
      iVar4 = 0xf;
      uVar5 = 0xf;
      goto LAB_009355f4;
    }
    if (cVar1 == '\a') {
      iVar4 = 0x10;
      uVar5 = 0x10;
      goto LAB_009355f4;
    }
  }
  if (local_a0 == '\0') {
    local_18 = FUN_00b44b5c(&local_a0);
  }
  else {
    local_18 = FUN_005c814c(&local_a0);
  }
  uVar2 = local_18 >> 1;
  puVar8 = (ulong *)(ulong)uVar2;
  lVar10 = param_1[1];
  if (local_18 < 0x41) {
    local_20 = (ulong *)0x0;
  }
  else {
    FUN_00fd8a88(&local_20,0,0);
  }
  if (uVar2 != 0) {
    if (uVar2 < 0x41) {
      uVar6 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar2) & 0x3f);
      if (local_18 < 0x41) {
        local_20 = (ulong *)((ulong)local_20 | uVar6);
      }
      else {
        *local_20 = *local_20 | uVar6;
      }
    }
    else {
      FUN_00fd9708(&local_20,0,uVar2);
    }
  }
  FUN_007e2c9c(lVar10,&local_20,&local_90,CONCAT71(uStack_9f,local_a0),local_98,0,0);
  if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
    operator_delete__(local_20);
  }
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar11 = FUN_007e3d8c(param_1[1],0x82,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_80,
                         CONCAT44(uStack_74,local_78));
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(param_1[1],0x82,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_60,
                         CONCAT44(uStack_54,local_58));
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar13 = FUN_007e3d8c(param_1[1],0x37,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar11._0_8_,auVar11._8_8_,auVar12._0_8_,auVar12,uVar18);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar14 = FUN_007e3d8c(param_1[1],0x82,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar13._0_8_,auVar13._8_8_);
  lVar10 = *param_1;
  uVar9 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  local_40 = FUN_00b2af30(lVar10,CONCAT71(uStack_9f,local_a0),local_98,uVar9,1);
  if (local_40[0] == '\0') {
    local_18 = FUN_00b44b5c(local_40);
  }
  else {
    local_18 = FUN_005c814c(local_40);
  }
  if (local_18 < 0x41) {
    local_20 = (ulong *)(0xffffffffffffffff >> (-local_18 & 0x3f));
  }
  else {
    FUN_00fd8a88(&local_20,0xffffffffffffffff,1);
  }
  uVar2 = local_18;
  if (local_18 < 0x41) {
    if (local_20 < puVar8) goto LAB_009356e4;
  }
  else {
    iVar4 = FUN_00fd9f6c(&local_20);
    if ((uVar2 - iVar4 < 0x41) && ((ulong *)*local_20 < puVar8)) {
      operator_delete__(local_20);
LAB_009356e4:
      local_40[0] = 5;
      local_40._8_8_ = 0;
    }
    else if (local_20 != (ulong *)0x0) {
      operator_delete__(local_20);
    }
  }
  FUN_007e2ee4(param_1[1],puVar8,&local_90,local_40._0_8_,local_40._8_8_,0,0);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar13 = FUN_007e3d8c(param_1[1],0x88,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar13._0_8_,auVar13._8_8_);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar15 = FUN_007e3d8c(param_1[1],0x88,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_80,
                         CONCAT44(uStack_74,local_78));
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar16 = FUN_007e3d8c(param_1[1],0x88,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_60,
                         CONCAT44(uStack_54,local_58));
  lVar10 = param_1[1];
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(lVar10,0x37,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar15._0_8_,
                         auVar15._8_8_,lVar10,auVar12,uVar18);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar12._0_8_,
                         auVar12._8_8_,lVar10,auVar13,uVar18);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar13 = FUN_007e3d8c(param_1[1],0x82,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar12._0_8_,auVar12._8_8_);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(param_1[1],0x88,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar12._0_8_,auVar12._8_8_);
  lVar10 = param_1[1];
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar11 = FUN_007e3d8c(lVar10,0x37,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar11._0_8_,
                         auVar11._8_8_,lVar10,auVar16,uVar18);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar11 = FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar11._0_8_,
                         auVar11._8_8_,lVar10,auVar13,uVar18);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar13 = FUN_007e3d8c(param_1[1],0x88,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar11._0_8_,auVar11._8_8_);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar15 = FUN_007e3d8c(param_1[1],0x37,&local_90,CONCAT71(uStack_9f,local_a0),local_98,
                         auVar15._0_8_,auVar15._8_8_,auVar16._0_8_,auVar16,uVar18);
  lVar10 = param_1[1];
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar12._0_8_,
                         auVar12._8_8_,lVar10,auVar13,uVar18);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar15._0_8_,
                         auVar15._8_8_,lVar10,auVar12,uVar18);
  lVar10 = param_1[1];
  uVar18 = uVar18 & 0xffffffffffff0000;
  FUN_007e3d8c(lVar10,0x86,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar11._0_8_,
               auVar11._8_8_);
  uVar18 = uVar18 & 0xffffffffffff0000;
  auVar17 = FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar14._0_8_,
                         auVar14._8_8_);
  *param_3 = auVar17;
  auVar11 = FUN_007e3d8c(param_1[1],0x37,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_50,
                         CONCAT44(uStack_44,local_48),auVar17._0_8_,local_80,
                         CONCAT44(uStack_74,local_78),uVar18 & 0xffffffffffff0000);
  lVar10 = param_1[1];
  FUN_007e3d8c(lVar10,0x37,&local_90,CONCAT71(uStack_9f,local_a0),local_98,local_60,
               CONCAT44(uStack_54,local_58));
  FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar11._0_8_,
               auVar11._8_8_);
  auVar17 = FUN_007e3d8c(lVar10,0x35,&local_90,CONCAT71(uStack_9f,local_a0),local_98,auVar12._0_8_,
                         auVar12._8_8_);
  *param_4 = auVar17;
LAB_009355bc:
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

