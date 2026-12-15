// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0084ae80
// address: 0x84ae80
// body: available
// range: 0x84ae80-0x84f9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0084ae80(long *param_1,ulong param_2,ulong param_3,long *param_4,long *param_5,
                 ulong *param_6,ulong *param_7,int param_8,char param_9)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  bool bVar28;
  char cVar29;
  char cVar30;
  int iVar34;
  byte bVar31;
  byte bVar32;
  uint uVar35;
  undefined4 uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  undefined8 uVar43;
  long *plVar44;
  char *pcVar45;
  ulong uVar46;
  undefined8 *puVar47;
  uint uVar40;
  byte bVar33;
  ulong uVar48;
  uint uVar41;
  uint uVar42;
  long lVar49;
  ulong uVar50;
  ulong *puVar51;
  undefined1 (*pauVar52) [16];
  void *pvVar53;
  ulong uVar54;
  long lVar55;
  undefined8 uVar56;
  long lVar57;
  long *plVar58;
  long *plVar59;
  ulong uVar60;
  long lVar61;
  ulong uVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [12];
  ulong in_stack_fffffffffffffda0;
  uint7 uVar70;
  ulong uVar69;
  ushort uVar71;
  undefined2 uVar72;
  undefined2 uVar73;
  void **local_1d0;
  undefined1 *local_1c0;
  void **local_1b0;
  void **local_1a0;
  ulong local_198;
  uint local_190;
  ulong local_140;
  ulong local_138;
  void *local_130;
  uint local_128;
  void *local_120;
  uint local_118;
  long local_110;
  undefined4 local_108;
  char local_100;
  undefined7 uStack_ff;
  undefined8 local_f8;
  undefined1 local_f0 [8];
  undefined8 local_e8;
  void *local_e0;
  uint local_d8;
  void *local_d0;
  uint local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  long local_a8;
  void *local_a0;
  ulong local_98;
  void *local_90;
  long local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_20 [16];
  void *local_10;
  uint local_8;
  
  uVar41 = *(uint *)(param_4 + 1);
  uVar38 = *(uint *)(param_5 + 1);
  local_140 = param_2;
  local_138 = param_3;
  local_128 = uVar41;
  if (uVar41 < 0x41) {
    local_130 = (void *)*param_4;
    local_118 = uVar38;
  }
  else {
    FUN_00fd8bd8(&local_130,param_4);
    local_118 = *(uint *)(param_5 + 1);
  }
  if (local_118 < 0x41) {
    local_120 = (void *)*param_5;
  }
  else {
    FUN_00fd8bd8(&local_120,param_5);
  }
  uVar50 = local_140;
  local_110 = *(long *)(local_140 + 0x40);
  if (local_110 != 0) {
    FUN_00ef4498(&local_110,local_110,2);
  }
  local_108 = *(undefined4 *)(uVar50 + 0x3c);
  uVar43 = FUN_00a4f330(*(undefined8 *)(*param_7 + 0x20));
  local_20._8_4_ = uVar41;
  local_8 = uVar41;
  if (uVar41 < 0x41) {
    local_20._0_8_ = (void *)0x0;
    local_10 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(local_20,0,0);
    FUN_00fd8a88(&local_10,0,0);
  }
  if ((0x40 < (uint)param_6[1]) && ((void *)*param_6 != (void *)0x0)) {
    operator_delete__((void *)*param_6);
  }
  puVar1 = param_6 + 2;
  *(undefined4 *)(param_6 + 1) = local_20._8_4_;
  *param_6 = local_20._0_8_;
  local_20._8_8_ = local_20._8_8_ & 0xffffffff00000000;
  if (((uint)param_6[3] < 0x41) || ((void *)param_6[2] == (void *)0x0)) {
    param_6[2] = (ulong)local_10;
    *(uint *)(param_6 + 3) = local_8;
LAB_0084b108:
    sVar4 = *(short *)(local_140 + 0x18);
    if (sVar4 != 10) goto LAB_0084b118;
LAB_0084afe0:
    lVar49 = *(long *)(local_140 + 0x50);
    if (((uint)param_6[3] < 0x41) && (*(uint *)(lVar49 + 0x20) < 0x41)) {
      uVar54 = *(ulong *)(lVar49 + 0x18);
      param_6[2] = uVar54;
      uVar41 = *(uint *)(lVar49 + 0x20);
      *(uint *)(param_6 + 3) = uVar41;
      uVar50 = 0xffffffffffffffff >> (-uVar41 & 0x3f);
      if (0x40 < uVar41) {
        uVar41 = (int)((ulong)uVar41 + 0x3f >> 6) - 1;
        *(ulong *)(uVar54 + (ulong)uVar41 * 8) = *(ulong *)(uVar54 + (ulong)uVar41 * 8) & uVar50;
        uVar41 = (uint)param_6[3];
        goto LAB_0084b00c;
      }
      local_40._8_4_ = uVar41;
      param_6[2] = uVar50 & uVar54;
LAB_0084b018:
      local_40._0_8_ = param_6[2];
LAB_0084b020:
      local_40._0_8_ =
           0xffffffffffffffffU >> (-uVar41 & 0x3f) & (local_40._0_8_ ^ 0xffffffffffffffff);
    }
    else {
      FUN_00fd8db0(puVar1,lVar49 + 0x18);
      uVar41 = (uint)param_6[3];
LAB_0084b00c:
      local_40._8_4_ = uVar41;
      if (uVar41 < 0x41) goto LAB_0084b018;
      FUN_00fd8bd8(local_40,puVar1);
      uVar41 = local_40._8_4_;
      if ((uint)local_40._8_4_ < 0x41) goto LAB_0084b020;
      FUN_00fd9788(local_40);
    }
    local_20._8_4_ = local_40._8_4_;
    local_20._0_8_ = local_40._0_8_;
    local_40._8_8_ = local_40._8_8_ & 0xffffffff00000000;
    FUN_007c43d0(param_6,local_20);
    if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_20._0_8_);
    }
    if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_40._0_8_);
    }
LAB_0084b08c:
    bVar32 = 0;
    goto LAB_0084b090;
  }
  operator_delete__((void *)param_6[2]);
  param_6[2] = (ulong)local_10;
  *(uint *)(param_6 + 3) = local_8;
  if (((uint)local_20._8_4_ < 0x41) || ((void *)local_20._0_8_ == (void *)0x0)) goto LAB_0084b108;
  operator_delete__((void *)local_20._0_8_);
  sVar4 = *(short *)(local_140 + 0x18);
  if (sVar4 == 10) goto LAB_0084afe0;
LAB_0084b118:
  uVar50 = local_140;
  lVar49 = (local_138 & 0xffffffff) * 0x10;
  cVar30 = *(char *)(*(long *)(local_140 + 0x28) + lVar49);
  local_f8 = *(undefined8 *)(*(long *)(local_140 + 0x28) + lVar49 + 8);
  local_100 = cVar30;
  if (((*(long *)(local_140 + 0x30) != 0) && (*(long *)(*(long *)(local_140 + 0x30) + 0x20) == 0))
     || (param_9 != '\0')) {
    uVar35 = *(uint *)(param_4 + 1);
    if (uVar35 < 0x41) {
      lVar49 = *param_4;
LAB_0084b1ec:
      if (lVar49 != 0) goto LAB_0084b1f0;
LAB_0084b564:
      if (sVar4 != 0x31) {
        local_20._0_8_ = 0;
        local_20._8_8_ = local_20._8_8_ & 0xffffffff00000000;
        auVar68 = FUN_007d7788(*param_7,0x31,local_20,CONCAT71(uStack_ff,local_100),local_f8);
        if (local_20._0_8_ != 0) {
          FUN_00ef1b74(local_20);
        }
        bVar32 = 1;
        param_7[2] = local_140;
        *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
        *(undefined1 (*) [12])(param_7 + 4) = auVar68;
        goto LAB_0084b090;
      }
    }
    else {
      iVar34 = FUN_00fd9f6c(param_4);
      if (uVar35 - iVar34 < 0x41) {
        lVar49 = *(long *)*param_4;
        goto LAB_0084b1ec;
      }
LAB_0084b1f0:
      uVar35 = *(uint *)(param_5 + 1);
      if (uVar35 < 0x41) {
        lVar49 = *param_5;
LAB_0084b230:
        if (lVar49 == 0) goto LAB_0084b564;
      }
      else {
        iVar34 = FUN_00fd9f6c(param_5);
        if (uVar35 - iVar34 < 0x41) {
          lVar49 = *(long *)*param_5;
          goto LAB_0084b230;
        }
      }
      if (param_8 != 6) goto LAB_0084b35c;
    }
    goto LAB_0084b08c;
  }
  if (param_8 != 0) {
    FUN_007caacc(local_20,*param_7,local_140,local_138,&local_120,param_8);
    if ((0x40 < (uint)param_6[1]) && ((void *)*param_6 != (void *)0x0)) {
      operator_delete__((void *)*param_6);
    }
    *(undefined4 *)(param_6 + 1) = local_20._8_4_;
    *param_6 = local_20._0_8_;
    local_20._8_8_ = local_20._8_8_ & 0xffffffff00000000;
    if (((uint)param_6[3] < 0x41) || ((void *)param_6[2] == (void *)0x0)) {
      param_6[2] = (ulong)local_10;
      *(uint *)(param_6 + 3) = local_8;
    }
    else {
      operator_delete__((void *)param_6[2]);
      param_6[2] = (ulong)local_10;
      *(uint *)(param_6 + 3) = local_8;
      if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
    }
    goto LAB_0084b08c;
  }
  local_20._8_4_ = uVar41;
  if (uVar41 < 0x41) {
    local_20._0_8_ = 0xffffffffffffffff >> (-uVar41 & 0x3f);
  }
  else {
    FUN_00fd8a88(local_20,0xffffffffffffffff,1);
  }
  if ((0x40 < local_128) && (local_130 != (void *)0x0)) {
    operator_delete__(local_130);
  }
  local_130 = (void *)local_20._0_8_;
  local_128 = local_20._8_4_;
  local_20._8_4_ = uVar38;
  if (uVar38 < 0x41) {
    local_20._0_8_ = 0xffffffffffffffff >> (-uVar38 & 0x3f);
  }
  else {
    FUN_00fd8a88(local_20,0xffffffffffffffff,1);
  }
  if ((0x40 < local_118) && (local_120 != (void *)0x0)) {
    operator_delete__(local_120);
  }
  local_120 = (void *)local_20._0_8_;
  local_118 = local_20._8_4_;
  uVar50 = local_140;
LAB_0084b35c:
  local_68 = 1;
  local_48 = 1;
  local_78 = 1;
  uVar71 = *(ushort *)(uVar50 + 0x18);
  local_58 = 1;
  local_80 = (void *)0x0;
  local_70 = (void *)0x0;
  local_60 = (void *)0x0;
  local_50 = (void *)0x0;
  uVar70 = (uint7)(in_stack_fffffffffffffda0 >> 8);
  switch(uVar71) {
  case 4:
    lVar49 = *(long *)(*(long *)(uVar50 + 0x20) + 0x28);
    local_a8 = *(long *)(lVar49 + 0x58);
    local_b0 = (void *)CONCAT71(local_b0._1_7_,*(undefined1 *)(lVar49 + 0x50));
    uVar36 = FUN_0062f470(&local_b0);
    FUN_007c4284(&local_a0,uVar41,uVar36);
    puVar47 = *(undefined8 **)(local_140 + 0x20);
    local_88 = CONCAT44(local_88._4_4_,(uint)local_98);
    if ((uint)local_98 < 0x41) {
      local_90 = local_a0;
    }
    else {
      FUN_00fd8bd8(&local_90,&local_a0);
    }
    local_1b0 = &local_90;
    FUN_007c4ae8(local_40,local_1b0);
    FUN_008471a4(local_20,local_40,&local_130);
    bVar32 = FUN_0084f9c0(param_1,*puVar47,puVar47[1],local_20,param_6,param_7,param_8 + 1,0);
    if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_20._0_8_);
    }
    if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_40._0_8_);
    }
    if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
      operator_delete__(local_90);
    }
    if (bVar32 == 0) {
      local_40._8_4_ = (uint)local_98;
      if ((uint)local_98 < 0x41) {
        local_40._0_8_ = local_a0;
      }
      else {
        FUN_00fd8bd8(local_40,&local_a0);
      }
      FUN_007c4ae8(local_20,local_40);
      if ((uint)param_6[1] < 0x41) {
        *param_6 = *param_6 | local_20._0_8_;
      }
      else {
        FUN_00fd9360(param_6,local_20);
      }
      if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
      pvVar53 = (void *)local_40._0_8_;
      uVar41 = local_40._8_4_;
joined_r0x0084dc14:
      if ((0x40 < uVar41) && (pvVar53 != (void *)0x0)) {
        operator_delete__(pvVar53);
      }
      goto LAB_0084ca20;
    }
LAB_0084d464:
    auVar21._8_8_ = local_40._8_8_;
    auVar21._0_8_ = local_40._0_8_;
    auVar12._8_8_ = local_20._8_8_;
    auVar12._0_8_ = local_20._0_8_;
    if (0x40 < (uint)local_98) {
      local_20 = auVar12;
      local_40 = auVar21;
      if (local_a0 != (void *)0x0) {
        operator_delete__(local_a0);
      }
    }
    goto LAB_0084b500;
  default:
LAB_0084b3e0:
    if (uVar71 < 0x113) {
      FUN_007caacc(local_20,*param_7,local_140,local_138,&local_120,param_8);
      FUN_007c43d0(param_6,local_20);
      FUN_007c43d0(puVar1,&local_10);
      FUN_007a2304(local_20);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
    }
    else {
      cVar30 = (**(code **)(*param_1 + 0x4a0))
                         (param_1,local_140,local_138,&local_130,&local_120,param_6,param_7,param_8)
      ;
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (cVar30 != '\0') goto LAB_0084b7bc;
    }
    break;
  case 0x33:
    lVar49 = (ulong)*(uint *)(*(long **)(uVar50 + 0x20) + 1) * 0x10;
    lVar57 = *(long *)(**(long **)(uVar50 + 0x20) + 0x28);
    local_f0[0] = *(undefined1 *)(lVar57 + lVar49);
    local_e8 = *(undefined8 *)(lVar57 + lVar49 + 8);
    local_20 = FUN_0062f260(local_f0);
    uVar36 = FUN_0062f470(local_20);
    FUN_00fd9d64(local_20,&local_130,uVar36);
    FUN_00fda330(&local_e0,local_20,uVar36);
    if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_20._0_8_);
    }
    FUN_00fe0898(local_20,&local_130,uVar36);
    FUN_00fda330(&local_d0,local_20,uVar36);
    uVar43 = local_20._8_8_;
    bVar28 = 0x40 < (uint)local_20._8_4_;
    local_20._8_8_ = uVar43;
    if ((bVar28) && ((void *)local_20._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_20._0_8_);
    }
    local_40._0_8_ = (void *)0x0;
    local_40._8_4_ = 1;
    local_28 = 1;
    local_20._8_4_ = 1;
    local_8 = 1;
    local_30 = 0;
    local_20._0_8_ = 0;
    local_10 = (void *)0x0;
    cVar30 = FUN_0084f9c0(param_1,**(undefined8 **)(local_140 + 0x20),
                          (*(undefined8 **)(local_140 + 0x20))[1],&local_e0,local_40,param_7,
                          param_8 + 1,0);
    if ((cVar30 != '\0') ||
       (cVar30 = FUN_0084f9c0(param_1,*(undefined8 *)(*(long *)(local_140 + 0x20) + 0x28),
                              *(undefined8 *)(*(long *)(local_140 + 0x20) + 0x30),&local_d0,local_20
                              ,param_7,param_8 + 1,0), cVar30 != '\0')) {
      FUN_007a2304(local_20);
      FUN_007a2304(local_40);
      if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
        operator_delete__(local_d0);
      }
      auVar20._8_8_ = local_20._8_8_;
      auVar20._0_8_ = local_20._0_8_;
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if ((0x40 < local_d8) && (auVar7 = auVar20, local_e0 != (void *)0x0)) {
        operator_delete__(local_e0);
        auVar7._8_8_ = local_20._8_8_;
        auVar7._0_8_ = local_20._0_8_;
      }
      goto LAB_0084b7bc;
    }
    FUN_00fda5a0(&local_c0,local_40,uVar41);
    FUN_00fda5a0(&local_b0,local_20,uVar41);
    FUN_007c45bc(&local_a0,&local_b0,uVar36);
    FUN_007c4c5c(&local_90,&local_c0,&local_a0);
    FUN_007c43d0(param_6,&local_90);
    if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
    if ((0x40 < (uint)local_a8) && (local_b0 != (void *)0x0)) {
      operator_delete__(local_b0);
    }
    if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
      operator_delete__(local_c0);
    }
    FUN_00fda5a0(&local_c0,&local_30,uVar41);
    FUN_00fda5a0(&local_b0,&local_10,uVar41);
    FUN_007c45bc(&local_a0,&local_b0,uVar36);
    FUN_007c4c5c(&local_90,&local_c0,&local_a0);
    FUN_007c43d0(puVar1,&local_90);
    if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
    if ((0x40 < (uint)local_a8) && (local_b0 != (void *)0x0)) {
      operator_delete__(local_b0);
    }
    if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
      operator_delete__(local_c0);
    }
    FUN_007a2304(local_20);
    FUN_007a2304(local_40);
    if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
      operator_delete__(local_d0);
    }
    auVar11._8_8_ = local_20._8_8_;
    auVar11._0_8_ = local_20._0_8_;
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if ((0x40 < local_d8) && (auVar7 = auVar11, local_e0 != (void *)0x0)) {
      operator_delete__(local_e0);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
    }
    break;
  case 0x35:
  case 0x36:
  case 0x37:
    pauVar52 = *(undefined1 (**) [16])(uVar50 + 0x20);
    uVar43 = *(undefined8 *)*pauVar52;
    uVar2 = *(undefined8 *)(*pauVar52 + 8);
    auVar65 = *pauVar52;
    uVar56 = *(undefined8 *)(pauVar52[2] + 8);
    uVar3 = *(undefined8 *)pauVar52[3];
    iVar34 = FUN_007c48c8();
    FUN_007c4284(&local_a0,uVar41,uVar41 - iVar34);
    in_stack_fffffffffffffda0 = in_stack_fffffffffffffda0 & 0xffffffffffffff00;
    cVar30 = FUN_0084ae80(param_1,uVar43,uVar2,&local_a0,&local_120,&local_80,param_7,param_8 + 1,
                          in_stack_fffffffffffffda0);
    if (((cVar30 == '\0') &&
        (cVar30 = FUN_0084ae80(param_1,uVar56,uVar3,&local_a0,&local_120,&local_80,param_7,
                               param_8 + 1,in_stack_fffffffffffffda0 & 0xffffffffffffff00),
        cVar30 == '\0')) &&
       (cVar30 = FUN_00847fe8(param_1,local_140,local_138,uVar41,&local_130,param_7), cVar30 == '\0'
       )) {
      lVar49 = FUN_007ca5e8(uVar56,uVar3,0);
      FUN_007c41e4(&local_90,uVar41,iVar34);
      if (lVar49 != 0) {
        lVar57 = *(long *)(lVar49 + 0x50);
        lVar49 = lVar57 + 0x18;
        cVar30 = FUN_007c3f24(lVar49);
        if ((cVar30 == '\0') && (cVar30 = FUN_00846f14(lVar49), cVar30 == '\0')) {
          local_40._8_4_ = *(uint *)(lVar57 + 0x20);
          if (*(uint *)(lVar57 + 0x20) < 0x41) {
            local_40._0_8_ = *(long *)(lVar57 + 0x18);
          }
          else {
            FUN_00fd8bd8(local_40,lVar49);
          }
          FUN_008471a4(local_20,local_40,&local_90);
          cVar30 = FUN_007c3f24(local_20);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar30 != '\0') {
            auVar63 = FUN_007e2d00(*param_7,&local_110,CONCAT71(uStack_ff,local_100),local_f8,0,0);
            uVar50 = *param_7;
            uVar43 = CONCAT71(uStack_ff,local_100);
            uVar72 = *(undefined2 *)(local_140 + 0x18);
            uVar73 = 1;
LAB_0084dd94:
            auVar68 = FUN_007e3d8c(uVar50,uVar72,&local_110,uVar43,local_f8,auVar65._0_8_,
                                   auVar65._8_8_,uVar50,auVar63,uVar73);
            param_7[2] = local_140;
            *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
            *(undefined1 (*) [12])(param_7 + 4) = auVar68;
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            goto LAB_0084b7a4;
          }
        }
      }
      if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
        operator_delete__(local_a0);
      }
      uVar71 = *(ushort *)(local_140 + 0x18);
      goto LAB_0084b3e0;
    }
    if (((*(ushort *)(local_140 + 0x48) >> 2 & 1) != 0) ||
       ((*(ushort *)(local_140 + 0x48) >> 1 & 1) != 0)) {
      auVar68 = FUN_007e3d8c(*param_7,*(undefined2 *)(local_140 + 0x18),&local_110,
                             CONCAT71(uStack_ff,local_100),local_f8,uVar43,uVar2);
      param_7[4] = auVar68._0_8_;
      *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
      param_7[2] = local_140;
      *(int *)(param_7 + 5) = auVar68._8_4_;
    }
LAB_0084b7a4:
    auVar17._8_8_ = local_20._8_8_;
    auVar17._0_8_ = local_20._0_8_;
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if ((0x40 < (uint)local_98) && (auVar7 = auVar17, local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
    }
    goto LAB_0084b7bc;
  case 0x74:
    FUN_007c47d0(param_6);
    FUN_007c47d0(puVar1);
    uVar71 = *(ushort *)(local_140 + 0x38);
    plVar44 = *(long **)(local_140 + 0x20);
    if (plVar44 != plVar44 + (ulong)uVar71 * 5) {
      lVar49 = *plVar44;
      if ((*(short *)(lVar49 + 0x18) == 10) || (*(short *)(lVar49 + 0x18) == 0x21)) {
        plVar58 = plVar44 + 5;
        do {
          lVar49 = *(long *)(lVar49 + 0x50);
          if ((local_68 < 0x41) && (uVar38 = *(uint *)(lVar49 + 0x20), uVar38 < 0x41)) {
            uVar35 = uVar38 - 1;
            local_40._8_4_ = uVar38;
            local_70 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar35 & 0x3f)) & 0x3f) &
                               *(ulong *)(lVar49 + 0x18));
            local_68 = uVar38;
LAB_0084ced4:
            local_40._0_8_ = local_70;
LAB_0084ced8:
            local_40._0_8_ =
                 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar35 & 0x3f)) & 0x3f) &
                 (local_40._0_8_ ^ 0xffffffffffffffff);
          }
          else {
            FUN_00fd8db0(&local_70,lVar49 + 0x18);
            local_40._8_4_ = local_68;
            if (local_68 < 0x41) {
              uVar35 = local_68 - 1;
              goto LAB_0084ced4;
            }
            FUN_00fd8bd8(local_40,&local_70);
            if ((uint)local_40._8_4_ < 0x41) {
              uVar35 = local_40._8_4_ - 1;
              goto LAB_0084ced8;
            }
            FUN_00fd9788(local_40);
          }
          local_20._8_4_ = local_40._8_4_;
          local_20._0_8_ = local_40._0_8_;
          local_40._8_8_ = local_40._8_8_ & 0xffffffff00000000;
          FUN_007c43d0(&local_80,local_20);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (uVar41 != local_68) {
            FUN_00fda330(local_40,&local_80,uVar41);
            FUN_00fda330(&local_90,&local_70,uVar41);
            local_20._8_4_ = local_40._8_4_;
            local_20._0_8_ = local_40._0_8_;
            local_8 = (uint)local_88;
            local_10 = local_90;
            FUN_007c43d0(&local_80,local_20);
            FUN_007c43d0(&local_70,&local_10);
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
          }
          if ((uint)param_6[3] < 0x41) {
            *puVar1 = (ulong)local_70 & *puVar1;
          }
          else {
            FUN_00fd925c(puVar1,&local_70);
          }
          if ((uint)param_6[1] < 0x41) {
            *param_6 = *param_6 & (ulong)local_80;
          }
          else {
            FUN_00fd925c(param_6,&local_80);
          }
          if (plVar58 == plVar44 + (ulong)uVar71 * 5) goto LAB_0084b4fc;
          plVar59 = plVar58 + 5;
          lVar49 = *plVar58;
          plVar58 = plVar59;
        } while ((*(short *)(lVar49 + 0x18) == 10) || (*(short *)(lVar49 + 0x18) == 0x21));
      }
      FUN_007a22a4(local_20,uVar41);
LAB_0084c404:
      bVar32 = 0;
      FUN_007c43d0(param_6,local_20);
      FUN_007c43d0(puVar1,&local_10);
      FUN_007a2304(local_20);
      goto LAB_0084b500;
    }
    goto LAB_0084b4fc;
  case 0x76:
    plVar44 = *(long **)(uVar50 + 0x20);
    local_a0 = (void *)*plVar44;
    local_98 = plVar44[1];
    lVar57 = plVar44[5];
    lVar49 = (local_98 & 0xffffffff) * 0x10;
    local_20._8_8_ = *(ulong *)(*(long *)((long)local_a0 + 0x28) + lVar49 + 8);
    local_20[0] = *(undefined1 *)(*(long *)((long)local_a0 + 0x28) + lVar49);
    uVar36 = FUN_0062f3e0(local_20);
    uVar38 = FUN_0071b450(&local_a0);
    FUN_007c3ee8(&local_90,uVar36,0xffffffffffffffff,1);
    sVar4 = *(short *)(lVar57 + 0x18);
    if ((sVar4 == 10) || (sVar4 == 0x21)) {
      lVar49 = *(long *)(lVar57 + 0x50);
      cVar30 = FUN_007c46f8(lVar49 + 0x18,uVar36);
      if (cVar30 != '\0') {
        if (*(uint *)(lVar49 + 0x20) < 0x41) {
          uVar43 = *(undefined8 *)(lVar49 + 0x18);
        }
        else {
          uVar43 = **(undefined8 **)(lVar49 + 0x18);
        }
        FUN_007c408c(local_20,uVar36,uVar43);
        FUN_007c43d0(&local_90,local_20);
        if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
      }
    }
    local_40._8_4_ = local_128;
    if (local_128 < 0x41) {
      local_40._0_8_ = local_130;
    }
    else {
      FUN_00fd8bd8(local_40,&local_130);
    }
    local_1c0 = local_40;
    if (uVar38 < uVar41) {
      FUN_00fda330(local_20,local_1c0,uVar38);
      FUN_007c43d0(local_1c0,local_20);
      if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
      cVar30 = FUN_0084ae80(param_1,local_a0,local_98,local_1c0,&local_90,&local_80,param_7,
                            param_8 + 1,in_stack_fffffffffffffda0 & 0xffffffffffffff00);
      if (cVar30 == '\0') {
        FUN_007c4338(param_6,&local_80);
        FUN_007c4338(puVar1,&local_70);
        FUN_007c53a8(local_20,param_6,uVar41);
        FUN_007c43d0(param_6,local_20);
        FUN_007c43d0(puVar1,&local_10);
        FUN_007a2304(local_20);
        goto LAB_0084d994;
      }
    }
    else {
      cVar30 = FUN_0084ae80(param_1,local_a0,local_98,local_1c0,&local_90,&local_80,param_7,
                            param_8 + 1,in_stack_fffffffffffffda0 & 0xffffffffffffff00);
      if (cVar30 == '\0') {
        FUN_007c4338(param_6,&local_80);
        FUN_007c4338(puVar1,&local_70);
LAB_0084d994:
        if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_40._0_8_);
        }
        auVar7._8_8_ = local_20._8_8_;
        auVar7._0_8_ = local_20._0_8_;
        if ((uint)local_88 < 0x41) break;
LAB_0084d9b8:
        auVar7._8_8_ = local_20._8_8_;
        auVar7._0_8_ = local_20._0_8_;
        if (local_90 != (void *)0x0) {
          operator_delete__(local_90);
          auVar7._8_8_ = local_20._8_8_;
          auVar7._0_8_ = local_20._0_8_;
        }
        break;
      }
    }
    if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_40._0_8_);
    }
    auVar19._8_8_ = local_20._8_8_;
    auVar19._0_8_ = local_20._0_8_;
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if ((0x40 < (uint)local_88) && (auVar7 = auVar19, local_90 != (void *)0x0)) {
      operator_delete__(local_90);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
    }
    goto LAB_0084b7bc;
  case 0x77:
    FUN_007c47d0(param_6);
    FUN_007c47d0(puVar1);
    lVar49 = (ulong)*(uint *)(*(long **)(local_140 + 0x20) + 1) * 0x10;
    lVar57 = *(long *)(**(long **)(local_140 + 0x20) + 0x28);
    local_40._8_8_ = *(ulong *)(lVar57 + lVar49 + 8);
    local_40[0] = *(undefined1 *)(lVar57 + lVar49);
    uVar71 = *(ushort *)(local_140 + 0x38);
    iVar34 = FUN_0062f3e0(local_40);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (uVar71 != 0) {
      lVar49 = 0;
      iVar39 = 0;
      do {
        FUN_00fd9b30(local_20,&local_120,iVar34,iVar39);
        puVar47 = (undefined8 *)(*(long *)(local_140 + 0x20) + lVar49);
        in_stack_fffffffffffffda0 = in_stack_fffffffffffffda0 & 0xffffffffffffff00;
        bVar32 = FUN_0084ae80(param_1,*puVar47,puVar47[1],&local_130,local_20,&local_80,param_7,
                              param_8 + 1,in_stack_fffffffffffffda0);
        auVar26._8_8_ = local_40._8_8_;
        auVar26._0_8_ = local_40._0_8_;
        auVar16._8_8_ = local_20._8_8_;
        auVar16._0_8_ = local_20._0_8_;
        auVar15._8_8_ = local_20._8_8_;
        auVar15._0_8_ = local_20._0_8_;
        uVar36 = local_20._8_4_;
        if (bVar32 != 0) {
          bVar28 = 0x40 < (uint)local_20._8_4_;
          local_20 = auVar15;
          if (bVar28) {
            local_20 = auVar16;
            local_40 = auVar26;
            if ((void *)local_20._0_8_ != (void *)0x0) {
              operator_delete__((void *)local_20._0_8_);
            }
          }
          goto LAB_0084b500;
        }
        if ((uint)local_20._8_4_ < 0x41) {
          if ((void *)local_20._0_8_ != (void *)0x0) goto LAB_0084c52c;
        }
        else {
          uVar41 = FUN_00fd9f6c(local_20);
          if (uVar36 != uVar41) {
LAB_0084c52c:
            if ((uint)param_6[3] < 0x41) {
              *puVar1 = (ulong)local_70 & *puVar1;
            }
            else {
              FUN_00fd925c(puVar1,&local_70);
            }
            if ((uint)param_6[1] < 0x41) {
              *param_6 = *param_6 & (ulong)local_80;
            }
            else {
              FUN_00fd925c(param_6,&local_80);
            }
            if ((uint)local_20._8_4_ < 0x41) goto LAB_0084c57c;
          }
          if ((void *)local_20._0_8_ != (void *)0x0) {
            operator_delete__((void *)local_20._0_8_);
          }
        }
LAB_0084c57c:
        auVar7._8_8_ = local_20._8_8_;
        auVar7._0_8_ = local_20._0_8_;
        lVar49 = lVar49 + 0x28;
        iVar39 = iVar39 + iVar34;
      } while (lVar49 != (ulong)(uVar71 - 1) * 0x28 + 0x28);
    }
    break;
  case 0x7a:
    lVar49 = FUN_008478c0(uVar50);
    FUN_00845ae0(local_40,uVar38);
    FUN_00845ae0(local_20,uVar38);
    uVar50 = 0;
    if (uVar38 != 0) {
      do {
        if (local_118 < 0x41) {
          pvVar53 = local_120;
        }
        else {
          pvVar53 = *(void **)((long)local_120 + (uVar50 >> 6 & 0x3ffffff) * 8);
        }
        if (((ulong)pvVar53 & 1L << ((uint)uVar50 & 0x3f)) != 0) {
          uVar41 = *(uint *)(lVar49 + uVar50 * 4);
          if ((int)uVar41 < 0) {
            FUN_0071b420(local_40);
            FUN_0071b420(local_20);
            break;
          }
          if ((int)uVar41 < (int)uVar38) {
            uVar54 = 1L << (uVar41 & 0x3f);
            if ((uint)local_40._8_4_ < 0x41) {
              local_40._0_8_ = local_40._0_8_ | uVar54;
            }
            else {
              *(ulong *)(local_40._0_8_ + (ulong)(uVar41 >> 6) * 8) =
                   *(ulong *)(local_40._0_8_ + (ulong)(uVar41 >> 6) * 8) | uVar54;
            }
          }
          else {
            uVar54 = 1L << (uVar41 - uVar38 & 0x3f);
            if ((uint)local_20._8_4_ < 0x41) {
              local_20._0_8_ = local_20._0_8_ | uVar54;
            }
            else {
              uVar48 = (ulong)(uVar41 - uVar38 >> 6);
              *(ulong *)(local_20._0_8_ + uVar48 * 8) =
                   *(ulong *)(local_20._0_8_ + uVar48 * 8) | uVar54;
            }
          }
        }
        uVar50 = uVar50 + 1;
      } while (uVar38 != (uint)uVar50);
    }
    uVar41 = local_40._8_4_;
    if ((uint)local_40._8_4_ < 0x41) {
      bVar28 = (void *)local_40._0_8_ == (void *)0x0;
    }
    else {
      uVar38 = FUN_00fd9f6c(local_40);
      bVar28 = uVar41 == uVar38;
    }
    if (bVar28) {
      uVar36 = local_20._8_4_;
      if (0x40 < (uint)local_20._8_4_) {
        uVar41 = FUN_00fd9f6c(local_20);
        if (uVar36 != uVar41) goto LAB_0084d234;
LAB_0084d314:
        if ((void *)local_20._0_8_ != (void *)0x0) {
          operator_delete__((void *)local_20._0_8_);
        }
        goto LAB_0084d274;
      }
      if ((void *)local_20._0_8_ != (void *)0x0) goto LAB_0084d234;
    }
    else {
LAB_0084d234:
      FUN_007c47d0(param_6);
      FUN_007c47d0(puVar1);
      uVar36 = local_40._8_4_;
      if ((uint)local_40._8_4_ < 0x41) {
        bVar28 = (void *)local_40._0_8_ == (void *)0x0;
      }
      else {
        uVar41 = FUN_00fd9f6c(local_40);
        bVar28 = uVar36 == uVar41;
      }
      if (!bVar28) {
        in_stack_fffffffffffffda0 = in_stack_fffffffffffffda0 & 0xffffffffffffff00;
        cVar30 = FUN_0084ae80(param_1,**(undefined8 **)(local_140 + 0x20),
                              (*(undefined8 **)(local_140 + 0x20))[1],&local_130,local_40,&local_80,
                              param_7,param_8 + 1,in_stack_fffffffffffffda0);
        if (cVar30 == '\0') {
          if ((uint)param_6[3] < 0x41) {
            param_6[2] = (ulong)local_70 & param_6[2];
          }
          else {
            FUN_00fd925c(puVar1,&local_70);
          }
          if ((uint)param_6[1] < 0x41) {
            *param_6 = *param_6 & (ulong)local_80;
          }
          else {
            FUN_00fd925c(param_6,&local_80);
          }
          goto LAB_0084d260;
        }
LAB_0084e758:
        auVar6._8_8_ = local_20._8_8_;
        auVar6._0_8_ = local_20._0_8_;
        auVar5._8_8_ = local_20._8_8_;
        auVar5._0_8_ = local_20._0_8_;
        bVar28 = 0x40 < (uint)local_20._8_4_;
        local_20 = auVar5;
        if ((bVar28) && (local_20 = auVar6, (void *)local_20._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
        goto LAB_0084ba40;
      }
LAB_0084d260:
      uVar36 = local_20._8_4_;
      if ((uint)local_20._8_4_ < 0x41) {
        if ((void *)local_20._0_8_ != (void *)0x0) goto LAB_0084d294;
      }
      else {
        uVar41 = FUN_00fd9f6c(local_20);
        if (uVar36 == uVar41) goto LAB_0084d314;
LAB_0084d294:
        cVar30 = FUN_0084ae80(param_1,*(undefined8 *)(*(long *)(local_140 + 0x20) + 0x28),
                              *(undefined8 *)(*(long *)(local_140 + 0x20) + 0x30),&local_130,
                              local_20,&local_80,param_7,param_8 + 1,
                              in_stack_fffffffffffffda0 & 0xffffffffffffff00);
        if (cVar30 != '\0') goto LAB_0084e758;
        if ((uint)param_6[3] < 0x41) {
          param_6[2] = (ulong)local_70 & param_6[2];
        }
        else {
          FUN_00fd925c(puVar1,&local_70);
        }
        if ((uint)param_6[1] < 0x41) {
          *param_6 = *param_6 & (ulong)local_80;
        }
        else {
          FUN_00fd925c(param_6,&local_80);
        }
        if (0x40 < (uint)local_20._8_4_) goto LAB_0084d314;
      }
LAB_0084d274:
      uVar41 = local_40._8_4_;
    }
    goto joined_r0x0084b9b8;
  case 0x82:
    puVar51 = *(ulong **)(uVar50 + 0x20);
    uVar38 = (uint)puVar51[6];
    uVar48 = puVar51[6];
    uVar54 = puVar51[5];
    local_198 = puVar51[1];
    uVar60 = uVar48 & 0xffffffff00000000 | (ulong)uVar38;
    uVar50 = *puVar51;
    uVar35 = (uint)puVar51[1];
    lVar49 = FUN_007ca5e8(uVar54,uVar60,0);
    if (lVar49 != 0) {
      local_198 = local_198 & 0xffffffff00000000 | (ulong)uVar35;
      FUN_007caacc(local_20,*param_7,uVar50,local_198,&local_120,param_8);
      local_b8 = local_20._8_4_;
      if ((uint)local_20._8_4_ < 0x41) {
        local_c0 = (void *)local_20._0_8_;
      }
      else {
        FUN_00fd8bd8(&local_c0,local_20);
      }
      FUN_007c4b68(&local_b0,&local_c0,&local_130);
      uVar40 = *(uint *)(*(long *)(lVar49 + 0x50) + 0x20);
      local_98 = CONCAT44(local_98._4_4_,uVar40);
      if (uVar40 < 0x41) {
        local_a0 = *(void **)(*(long *)(lVar49 + 0x50) + 0x18);
      }
      else {
        FUN_00fd8bd8();
      }
      local_1d0 = &local_a0;
      FUN_007c4ae8(&local_90,local_1d0);
      FUN_007c4b68(local_40,&local_90,&local_130);
      if ((uint)local_a8 < 0x41) {
        cVar30 = local_b0 == (void *)local_40._0_8_;
      }
      else {
        cVar30 = FUN_00fd9568(&local_b0,local_40);
      }
      if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_40._0_8_);
      }
      if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
        operator_delete__(local_a0);
      }
      if ((0x40 < (uint)local_a8) && (local_b0 != (void *)0x0)) {
        operator_delete__(local_b0);
      }
      if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
        operator_delete__(local_c0);
      }
      if (cVar30 == '\0') {
        local_98 = CONCAT44(local_98._4_4_,local_20._8_4_);
        if ((uint)local_20._8_4_ < 0x41) {
          local_a0 = (void *)local_20._0_8_;
        }
        else {
          FUN_00fd8bd8(local_1d0,local_20);
        }
        FUN_007c4ae8(&local_90,local_1d0);
        FUN_007c4b68(local_40,&local_90,&local_130);
        cVar30 = FUN_00847d40(param_1,local_140,local_138,local_40,param_7);
        if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_40._0_8_);
        }
        if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
        if (cVar30 == '\0') {
          cVar30 = FUN_007ca734(uVar50,local_198);
          if ((cVar30 != '\0') && (cVar30 = FUN_007c9100(uVar50,1,uVar35), cVar30 != '\0')) {
            uVar40 = *(uint *)(*(long *)(lVar49 + 0x50) + 0x20);
            local_88 = CONCAT44(local_88._4_4_,uVar40);
            if (uVar40 < 0x41) {
              local_90 = *(void **)(*(long *)(lVar49 + 0x50) + 0x18);
            }
            else {
              FUN_00fd8bd8(&local_90);
            }
            FUN_007c4ae8(local_40,&local_90);
            if (local_8 < 0x41) {
              cVar30 = local_10 == (void *)local_40._0_8_;
            }
            else {
              cVar30 = FUN_00fd9568(&local_10,local_40);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            if (cVar30 != '\0') {
              auVar68 = FUN_007e3d8c(*param_7,0x84,&local_110,CONCAT71(uStack_ff,local_100),local_f8
                                     ,**(undefined8 **)(uVar50 + 0x20),
                                     (*(undefined8 **)(uVar50 + 0x20))[1],uVar54,uVar54,uVar60,0);
              param_7[4] = auVar68._0_8_;
              *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
              param_7[2] = local_140;
              *(int *)(param_7 + 5) = auVar68._8_4_;
              goto LAB_0084be7c;
            }
          }
          FUN_007a2304(local_20);
          goto LAB_0084d688;
        }
      }
      else {
        *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
        param_7[4] = uVar50;
        param_7[2] = local_140;
        *(uint *)(param_7 + 5) = uVar35;
      }
LAB_0084be7c:
      bVar32 = 1;
      FUN_007a2304(local_20);
      goto LAB_0084b500;
    }
LAB_0084d688:
    in_stack_fffffffffffffda0 = in_stack_fffffffffffffda0 & 0xffffffffffffff00;
    cVar30 = FUN_0084ae80(param_1,uVar54,uVar48 & 0xffffffff00000000 | (ulong)uVar38,&local_130,
                          &local_120,param_6,param_7,param_8 + 1,in_stack_fffffffffffffda0);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (cVar30 == '\0') {
      local_88 = CONCAT44(local_88._4_4_,(uint)param_6[1]);
      if ((uint)param_6[1] < 0x41) {
        local_90 = (void *)*param_6;
      }
      else {
        FUN_00fd8bd8(&local_90,param_6);
      }
      local_1b0 = &local_90;
      FUN_007c4ae8(local_40,local_1b0);
      FUN_007c4b68(local_20,local_40,&local_130);
      cVar30 = FUN_0084ae80(param_1,uVar50,local_198 & 0xffffffff00000000 | (ulong)uVar35,local_20,
                            &local_120,&local_80,param_7,param_8 + 1,
                            in_stack_fffffffffffffda0 & 0xffffffffffffff00);
      if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
      if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_40._0_8_);
      }
      if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (cVar30 == '\0') {
        local_40._8_4_ = local_78;
        if (local_78 < 0x41) {
          local_40._0_8_ = local_80;
        }
        else {
          FUN_00fd8bd8(local_40,&local_80);
        }
        FUN_008471a4(local_20,local_40,puVar1);
        cVar30 = FUN_0084707c(&local_130,local_20);
        if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_40._0_8_);
        }
        if (cVar30 == '\0') {
          local_40._8_4_ = (uint)param_6[1];
          if ((uint)param_6[1] < 0x41) {
            local_40._0_8_ = *param_6;
          }
          else {
            FUN_00fd8bd8(local_40,param_6);
          }
          FUN_008471a4(local_20,local_40,&local_70);
          cVar30 = FUN_0084707c(&local_130,local_20);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar30 == '\0') {
            local_40._8_4_ = (uint)param_6[1];
            if ((uint)param_6[1] < 0x41) {
              local_40._0_8_ = *param_6;
            }
            else {
              FUN_00fd8bd8(local_40,param_6);
            }
            FUN_008471a4(local_20,local_40,&local_80);
            cVar30 = FUN_0084707c(&local_130,local_20);
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if (cVar30 != '\0') {
              auVar68 = FUN_007e2ee4(*param_7,0,&local_110,CONCAT71(uStack_ff,local_100),local_f8,0,
                                     0);
              goto LAB_0084bf98;
            }
            local_88 = CONCAT44(local_88._4_4_,local_78);
            if (local_78 < 0x41) {
              local_90 = local_80;
            }
            else {
              FUN_00fd8bd8(local_1b0,&local_80);
            }
            FUN_007c4ae8(local_40,local_1b0);
            FUN_007c4b68(local_20,local_40,&local_130);
            cVar30 = FUN_00847d40(param_1,local_140,local_138,local_20,param_7);
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            auVar7._8_8_ = local_20._8_8_;
            auVar7._0_8_ = local_20._0_8_;
            if (cVar30 == '\0') {
              cVar30 = FUN_00847fe8(param_1,local_140,local_138,uVar41,&local_130,param_7);
              auVar7._8_8_ = local_20._8_8_;
              auVar7._0_8_ = local_20._0_8_;
              if (cVar30 == '\0') {
                if ((uint)param_6[3] < 0x41) {
                  param_6[2] = (ulong)local_70 & param_6[2];
                }
                else {
                  FUN_00fd925c(puVar1,&local_70);
                }
                auVar7._8_8_ = local_20._8_8_;
                auVar7._0_8_ = local_20._0_8_;
                if ((uint)param_6[1] < 0x41) {
                  *param_6 = *param_6 | (ulong)local_80;
                }
                else {
                  FUN_00fd9360(param_6,&local_80);
                  auVar7._8_8_ = local_20._8_8_;
                  auVar7._0_8_ = local_20._0_8_;
                }
                break;
              }
            }
            goto LAB_0084b7bc;
          }
          bVar32 = 1;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[4] = uVar54;
          param_7[2] = local_140;
          *(uint *)(param_7 + 5) = uVar38;
        }
        else {
          bVar32 = 1;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[4] = uVar50;
          param_7[2] = local_140;
          *(uint *)(param_7 + 5) = uVar35;
        }
        goto LAB_0084b500;
      }
    }
    goto LAB_0084b7bc;
  case 0x83:
    puVar51 = *(ulong **)(uVar50 + 0x20);
    uVar50 = puVar51[6];
    uVar60 = puVar51[5];
    uVar62 = puVar51[1];
    uVar48 = *puVar51;
    uVar54 = puVar51[1];
    uVar46 = (ulong)uVar70 << 8;
    cVar30 = FUN_0084ae80(param_1,uVar60,puVar51[6] & 0xffffffff00000000 | (ulong)(uint)uVar50,
                          &local_130,&local_120,param_6,param_7,param_8 + 1,uVar46);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (cVar30 == '\0') {
      local_88 = CONCAT44(local_88._4_4_,(uint)param_6[3]);
      if ((uint)param_6[3] < 0x41) {
        local_90 = (void *)param_6[2];
      }
      else {
        FUN_00fd8bd8(&local_90,puVar1);
      }
      local_1b0 = &local_90;
      FUN_007c4ae8(local_40,local_1b0);
      FUN_007c4b68(local_20,local_40,&local_130);
      cVar30 = FUN_0084ae80(param_1,uVar48,uVar62 & 0xffffffff00000000 | (ulong)(uint)uVar54,
                            local_20,&local_120,&local_80,param_7,param_8 + 1,
                            uVar46 & 0xffffffffffffff00);
      if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
      if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_40._0_8_);
      }
      if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (cVar30 == '\0') {
        local_40._8_4_ = local_68;
        if (local_68 < 0x41) {
          local_40._0_8_ = local_70;
        }
        else {
          FUN_00fd8bd8(local_40,&local_70);
        }
        FUN_008471a4(local_20,local_40,param_6);
        cVar30 = FUN_0084707c(&local_130,local_20);
        if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_40._0_8_);
        }
        if (cVar30 == '\0') {
          local_40._8_4_ = (uint)param_6[3];
          if ((uint)param_6[3] < 0x41) {
            local_40._0_8_ = param_6[2];
          }
          else {
            FUN_00fd8bd8(local_40,puVar1);
          }
          FUN_008471a4(local_20,local_40,&local_80);
          cVar30 = FUN_0084707c(&local_130,local_20);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar30 == '\0') {
            cVar30 = FUN_00847d40(param_1,local_140,local_138,&local_130,param_7);
            auVar7._8_8_ = local_20._8_8_;
            auVar7._0_8_ = local_20._0_8_;
            if (cVar30 == '\0') {
              cVar30 = FUN_00847fe8(param_1,local_140,local_138,uVar41,&local_130,param_7);
              auVar7._8_8_ = local_20._8_8_;
              auVar7._0_8_ = local_20._0_8_;
              if (cVar30 == '\0') {
                if ((uint)param_6[1] < 0x41) {
                  *param_6 = *param_6 & (ulong)local_80;
                }
                else {
                  FUN_00fd925c(param_6,&local_80);
                }
                auVar7._8_8_ = local_20._8_8_;
                auVar7._0_8_ = local_20._0_8_;
                if ((uint)param_6[3] < 0x41) {
                  param_6[2] = (ulong)local_70 | param_6[2];
                }
                else {
                  FUN_00fd9360(puVar1,&local_70);
                  auVar7._8_8_ = local_20._8_8_;
                  auVar7._0_8_ = local_20._0_8_;
                }
                break;
              }
            }
            goto LAB_0084b7bc;
          }
          bVar32 = 1;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[4] = uVar60;
          param_7[2] = local_140;
          *(uint *)(param_7 + 5) = (uint)uVar50;
        }
        else {
          bVar32 = 1;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[4] = uVar48;
          param_7[2] = local_140;
          *(uint *)(param_7 + 5) = (uint)uVar54;
        }
        goto LAB_0084b500;
      }
    }
    goto LAB_0084b7bc;
  case 0x84:
    puVar51 = *(ulong **)(uVar50 + 0x20);
    uVar48 = puVar51[6];
    uVar46 = puVar51[5];
    uVar62 = puVar51[1];
    uVar60 = puVar51[6] & 0xffffffff00000000 | (ulong)(uint)uVar48;
    uVar50 = *puVar51;
    uVar38 = (uint)puVar51[1];
    uVar69 = (ulong)uVar70 << 8;
    cVar30 = FUN_0084ae80(param_1,uVar46,uVar60,&local_130,&local_120,param_6,param_7,param_8 + 1,
                          uVar69);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (cVar30 == '\0') {
      uVar54 = uVar62 & 0xffffffff00000000 | (ulong)uVar38;
      cVar30 = FUN_0084ae80(param_1,uVar50,uVar54,&local_130,&local_120,&local_80,param_7,
                            param_8 + 1,uVar69 & 0xffffffffffffff00);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (cVar30 == '\0') {
        cVar30 = FUN_0084707c(&local_130,param_6);
        if (cVar30 == '\0') {
          cVar30 = FUN_0084707c(&local_130,&local_80);
          if (cVar30 == '\0') {
            cVar30 = FUN_00847fe8(param_1,local_140,local_138,uVar41,&local_130,param_7);
            auVar7._8_8_ = local_20._8_8_;
            auVar7._0_8_ = local_20._0_8_;
            if (cVar30 != '\0') goto LAB_0084b7bc;
            local_40._8_4_ = (uint)param_6[1];
            if ((uint)param_6[1] < 0x41) {
              local_40._0_8_ = *param_6;
            }
            else {
              FUN_00fd8bd8(local_40,param_6);
            }
            local_1c0 = local_40;
            FUN_008471a4(local_20,local_1c0,&local_80);
            cVar30 = FUN_0084707c(&local_130,local_20);
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if (cVar30 != '\0') {
              uVar48 = *param_7;
              uVar43 = CONCAT71(uStack_ff,local_100);
              uVar56 = 0x83;
              goto LAB_0084bf94;
            }
            local_a8 = CONCAT44(local_a8._4_4_,(uint)param_6[1]);
            if ((uint)param_6[1] < 0x41) {
              local_b0 = (void *)*param_6;
            }
            else {
              FUN_00fd8bd8(&local_b0,param_6);
            }
            local_1a0 = &local_b0;
            FUN_007c4b68(&local_a0,local_1a0,&local_80);
            local_88 = CONCAT44(local_88._4_4_,(uint)param_6[3]);
            if ((uint)param_6[3] < 0x41) {
              local_90 = (void *)param_6[2];
            }
            else {
              FUN_00fd8bd8(&local_90,puVar1);
            }
            local_1b0 = &local_90;
            FUN_007c4b68(local_1c0,local_1b0,&local_70);
            FUN_007c4c5c(local_20,&local_a0,local_1c0);
            FUN_007c43d0(&local_60,local_20);
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
              operator_delete__(local_a0);
            }
            if ((0x40 < (uint)local_a8) && (local_b0 != (void *)0x0)) {
              operator_delete__(local_b0);
            }
            local_a8 = CONCAT44(local_a8._4_4_,(uint)param_6[1]);
            if ((uint)param_6[1] < 0x41) {
              local_b0 = (void *)*param_6;
            }
            else {
              FUN_00fd8bd8(local_1a0,param_6);
            }
            FUN_007c4b68(&local_a0,local_1a0,&local_70);
            local_88 = CONCAT44(local_88._4_4_,(uint)param_6[3]);
            if ((uint)param_6[3] < 0x41) {
              local_90 = (void *)param_6[2];
            }
            else {
              FUN_00fd8bd8(local_1b0,puVar1);
            }
            FUN_007c4b68(local_1c0,local_1b0,&local_80);
            FUN_007c4c5c(local_20,&local_a0,local_1c0);
            FUN_007c43d0(&local_50,local_20);
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
              operator_delete__(local_a0);
            }
            if ((0x40 < (uint)local_a8) && (local_b0 != (void *)0x0)) {
              operator_delete__(local_b0);
            }
            lVar49 = FUN_007ca5e8(uVar46,uVar60,0);
            if (lVar49 == 0) goto LAB_0084f7c0;
            lVar57 = *(long *)(lVar49 + 0x50);
            lVar49 = lVar57 + 0x18;
            uVar41 = *(uint *)(lVar57 + 0x20);
            if (uVar41 < 0x41) {
              if (*(void **)(lVar57 + 0x18) != local_70) goto LAB_0084f730;
              uVar54 = *param_7;
              local_88 = CONCAT44(local_88._4_4_,uVar41);
              local_90 = *(void **)(lVar57 + 0x18);
            }
            else {
              cVar30 = FUN_00fd9568(lVar49,&local_70);
              if (cVar30 == '\0') {
LAB_0084f730:
                cVar30 = FUN_007c3f24(lVar49);
                if (cVar30 == '\0') {
                  cVar30 = FUN_0084707c(&local_130,lVar49);
                  if (cVar30 != '\0') {
                    auVar68 = FUN_007e53ec(*param_7,&local_110,uVar50,uVar54,
                                           CONCAT71(uStack_ff,local_100),local_f8);
                    goto LAB_0084bf98;
                  }
                  cVar30 = FUN_00847d40(param_1,local_140,local_138,&local_130,param_7);
                  auVar7._8_8_ = local_20._8_8_;
                  auVar7._0_8_ = local_20._0_8_;
                  if (cVar30 != '\0') goto LAB_0084b7bc;
                }
LAB_0084f7c0:
                FUN_007c43d0(param_6,&local_60);
                FUN_007c43d0(puVar1,&local_50);
                uVar41 = (uint)param_6[1];
                goto LAB_0084b424;
              }
              uVar54 = *param_7;
              local_88 = CONCAT44(local_88._4_4_,uVar41);
              FUN_00fd8bd8(local_1b0,lVar49);
            }
            FUN_007c4ae8(local_1c0,local_1b0);
            FUN_007c4b68(local_20,local_1c0,&local_130);
            FUN_007e2c9c(uVar54,local_20,&local_110,CONCAT71(uStack_ff,local_100),local_f8,0,0);
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            uVar48 = *param_7;
            uVar54 = uVar62 & 0xffffffff00000000 | (ulong)uVar38;
            uVar43 = CONCAT71(uStack_ff,local_100);
            uVar56 = 0x82;
            goto LAB_0084bf94;
          }
          bVar32 = 1;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[2] = local_140;
          param_7[4] = uVar46;
          *(uint *)(param_7 + 5) = (uint)uVar48;
        }
        else {
          bVar32 = 1;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[4] = uVar50;
          param_7[2] = local_140;
          *(uint *)(param_7 + 5) = uVar38;
        }
        goto LAB_0084b500;
      }
    }
    goto LAB_0084b7bc;
  case 0x86:
    plVar44 = *(long **)(uVar50 + 0x20);
    uVar38 = *(uint *)(plVar44 + 6);
    lVar57 = plVar44[5];
    uVar50 = plVar44[1];
    lVar55 = *plVar44;
    uVar35 = *(uint *)(plVar44 + 1);
    lVar49 = FUN_007ca5e8(lVar57,plVar44[6] & 0xffffffff00000000U | (ulong)uVar38,0);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (lVar49 == 0) break;
    lVar49 = *(long *)(lVar49 + 0x50);
    bVar32 = FUN_007c46f8(lVar49 + 0x18,uVar41);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (bVar32 == 0) break;
    puVar47 = *(undefined8 **)(lVar49 + 0x18);
    if (0x40 < *(uint *)(lVar49 + 0x20)) {
      puVar47 = (undefined8 *)*puVar47;
    }
    local_190 = (uint)puVar47;
    if ((*(short *)(lVar55 + 0x18) != 0x88) || (local_190 == 0)) {
LAB_0084c04c:
      FUN_007c44f4(local_20,&local_130,(ulong)puVar47 & 0xffffffff);
      cVar30 = FUN_0084ae80(param_1,lVar55,uVar50 & 0xffffffff00000000 | (ulong)uVar35,local_20,
                            &local_120,param_6,param_7,param_8 + 1,
                            in_stack_fffffffffffffda0 & 0xffffffffffffff00);
      if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
      if (cVar30 != '\0') goto LAB_0084b500;
      if (*(short *)(lVar55 + 0x18) == 0x9e) {
        plVar44 = *(long **)(lVar55 + 0x20);
        lVar49 = *plVar44;
        uVar40 = *(uint *)(plVar44 + 1);
        uVar50 = plVar44[1];
        local_88 = *(long *)(*(long *)(lVar49 + 0x28) + (ulong)uVar40 * 0x10 + 8);
        local_90 = (void *)CONCAT71(local_90._1_7_,
                                    *(undefined1 *)(*(long *)(lVar49 + 0x28) + (ulong)uVar40 * 0x10)
                                   );
        local_20 = FUN_0062f260(&local_90);
        uVar42 = FUN_0062f470(local_20);
        uVar37 = local_128;
        if (local_190 < uVar42) {
          iVar34 = FUN_007c48c8(&local_130);
          if (uVar37 - iVar34 <= uVar42) {
            cVar30 = (**(code **)(*param_1 + 0x4e0))(param_1,0x86,local_90,local_88);
            if (cVar30 != '\0') {
              local_40 = FUN_00b2af30(param_1,local_90,local_88,uVar43,1);
              FUN_007c3ee8(local_20,uVar41,(ulong)puVar47 & 0xffffffff,0);
              uVar41 = FUN_0062f470(local_40);
              uVar36 = local_20._8_4_;
              iVar34 = FUN_007c48c8(local_20);
              if ((0x40 < (uint)uVar36) && ((void *)local_20._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_20._0_8_);
              }
              if (uVar41 < (uint)(uVar36 - iVar34)) {
                local_40._8_8_ = local_88;
                local_40._0_8_ = local_90;
              }
              uVar54 = *param_7;
              auVar65 = FUN_007e2ee4(uVar54,(ulong)puVar47 & 0xffffffff,&local_110,local_40._0_8_,
                                     local_40._8_8_,0,0);
              uVar72 = 0;
              auVar66 = FUN_007e3d8c(uVar54,0x86,&local_110,local_90,local_88,lVar49,
                                     uVar50 & 0xffffffff00000000 | (ulong)uVar40);
              auVar68 = FUN_007df47c(*param_7,0x9e,&local_110,CONCAT71(uStack_ff,local_100),local_f8
                                     ,auVar66._0_8_,auVar66._8_8_,0,auVar65,uVar72);
              goto LAB_0084ce54;
            }
          }
        }
        cVar30 = FUN_007c9100(lVar55,1,uVar35);
        if ((cVar30 != '\0') && (*(short *)(lVar49 + 0x18) == 0x88)) {
          cVar30 = FUN_007c9100(lVar49,1,uVar40);
          if (cVar30 != '\0') {
            lVar55 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar49 + 0x20) + 0x28),
                                  *(undefined8 *)(*(long *)(lVar49 + 0x20) + 0x30),0);
            if (lVar55 != 0) {
              lVar55 = *(long *)(lVar55 + 0x50);
              uVar50 = (ulong)uVar42;
              uVar41 = *(uint *)(lVar55 + 0x20);
              if (uVar41 < 0x41) {
                if (*(ulong *)(lVar55 + 0x18) < uVar50) {
                  uVar50 = *(ulong *)(lVar55 + 0x18);
                }
                uVar35 = (uint)uVar50;
              }
              else {
                iVar34 = FUN_00fd9f6c(lVar55 + 0x18);
                uVar35 = uVar42;
                if (uVar41 - iVar34 < 0x41) {
                  if (**(ulong **)(lVar55 + 0x18) < uVar50) {
                    uVar50 = **(ulong **)(lVar55 + 0x18);
                  }
                  uVar35 = (uint)uVar50;
                }
              }
              uVar41 = local_128;
              if ((uVar35 < uVar42) && (uVar35 < local_190)) {
                iVar34 = FUN_007c48c8(&local_130);
                if (uVar41 - iVar34 <= (uVar42 + local_190) - uVar35) {
                  uVar41 = FUN_00847168(&local_130);
                  if (local_190 <= uVar41) {
                    auVar65 = FUN_007e2ee4(*param_7,local_190 - uVar35,&local_110,
                                           *(undefined1 *)
                                            (*(long *)(lVar57 + 0x28) + (ulong)uVar38 * 0x10),
                                           *(undefined8 *)
                                            (*(long *)(lVar57 + 0x28) + (ulong)uVar38 * 0x10 + 8),0,
                                           0);
                    auVar66 = FUN_007df47c(*param_7,0x9e,&local_110,CONCAT71(uStack_ff,local_100),
                                           local_f8,**(undefined8 **)(lVar49 + 0x20),
                                           (*(undefined8 **)(lVar49 + 0x20))[1],0);
                    auVar68 = FUN_007e3d8c(*param_7,0x86,&local_110,CONCAT71(uStack_ff,local_100),
                                           local_f8,auVar66._0_8_,auVar66._8_8_,*param_7,auVar65,0);
                    goto LAB_0084ce54;
                  }
                }
              }
            }
          }
        }
      }
      FUN_007c441c(param_6,(ulong)puVar47 & 0xffffffff);
      FUN_007c441c(puVar1,(ulong)puVar47 & 0xffffffff);
      FUN_007c4868(param_6,0,(ulong)puVar47 & 0xffffffff);
      auVar7 = local_20;
      break;
    }
    FUN_007c4284(local_40,uVar41,(ulong)puVar47 & 0xffffffff);
    FUN_007c4be0(local_20,&local_130,local_40);
    cVar30 = FUN_007c4698(local_20,0);
    if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_20._0_8_);
    }
    if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_40._0_8_);
    }
    if ((cVar30 == '\0') ||
       (lVar49 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar55 + 0x20) + 0x28),
                              *(undefined8 *)(*(long *)(lVar55 + 0x20) + 0x30),0), lVar49 == 0))
    goto LAB_0084c04c;
    lVar49 = *(long *)(lVar49 + 0x50);
    cVar30 = FUN_007c46f8(lVar49 + 0x18,uVar41);
    if (cVar30 == '\0') goto LAB_0084c04c;
    if (*(uint *)(lVar49 + 0x20) < 0x41) {
      iVar34 = (int)*(undefined8 *)(lVar49 + 0x18);
    }
    else {
      iVar34 = (int)**(undefined8 **)(lVar49 + 0x18);
    }
    uVar43 = 0x86;
    iVar34 = local_190 - iVar34;
    if (iVar34 < 0) {
      iVar34 = -iVar34;
      uVar43 = 0x88;
    }
    auVar65 = FUN_007e2ee4(*param_7,(long)iVar34,&local_110,
                           *(undefined1 *)(*(long *)(lVar57 + 0x28) + (ulong)uVar38 * 0x10),
                           *(undefined8 *)(*(long *)(lVar57 + 0x28) + (ulong)uVar38 * 0x10 + 8),0,0)
    ;
    auVar68 = FUN_007e3d8c(*param_7,uVar43,&local_110,CONCAT71(uStack_ff,local_100),local_f8,
                           **(undefined8 **)(lVar55 + 0x20),(*(undefined8 **)(lVar55 + 0x20))[1],
                           *param_7,auVar65,0);
    goto LAB_0084ce54;
  case 0x87:
    puVar51 = *(ulong **)(uVar50 + 0x20);
    uVar50 = *puVar51;
    uVar54 = puVar51[1];
    uVar62 = puVar51[6];
    uVar60 = puVar51[5];
    uVar48 = puVar51[6];
    cVar30 = FUN_00846f14(&local_130);
    if (cVar30 != '\0') {
      uVar48 = *param_7;
      uVar43 = CONCAT71(uStack_ff,local_100);
      uVar56 = 0x88;
LAB_0084bf94:
      auVar68 = FUN_007e3d8c(uVar48,uVar56,&local_110,uVar43,local_f8,uVar50,uVar54);
LAB_0084bf98:
      bVar32 = 1;
      *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
      param_7[2] = local_140;
      *(undefined1 (*) [12])(param_7 + 4) = auVar68;
      goto LAB_0084b500;
    }
    uVar62 = uVar62 & 0xffffffff00000000 | (ulong)(uint)uVar48;
    auVar67._8_8_ = uVar62;
    auVar67._0_8_ = uVar60;
    lVar49 = FUN_007ca5e8(uVar60,uVar62,0);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (lVar49 != 0) {
      lVar49 = *(long *)(lVar49 + 0x50);
      cVar30 = FUN_007c46f8(lVar49 + 0x18,uVar41);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (cVar30 != '\0') {
        if (*(uint *)(lVar49 + 0x20) < 0x41) {
          uVar62 = *(ulong *)(lVar49 + 0x18);
        }
        else {
          uVar62 = **(ulong **)(lVar49 + 0x18);
        }
        uVar38 = (uint)uVar62;
        FUN_007c45bc(local_20,&local_130,uVar62 & 0xffffffff);
        if ((*(ushort *)(local_140 + 0x48) >> 3 & 1) != 0) {
          FUN_007c4868(local_20,0,uVar62);
        }
        uVar35 = FUN_007c48c8(&local_130);
        if (uVar35 < uVar38) {
          uVar46 = 1L << (local_20._8_4_ - 1 & 0x3f);
          if ((uint)local_20._8_4_ < 0x41) {
            local_20._0_8_ = local_20._0_8_ | uVar46;
          }
          else {
            uVar35 = local_20._8_4_ - 1 >> 6;
            *(ulong *)(local_20._0_8_ + (ulong)uVar35 * 8) =
                 *(ulong *)(local_20._0_8_ + (ulong)uVar35 * 8) | uVar46;
          }
        }
        cVar30 = FUN_0084ae80(param_1,uVar50,uVar54,local_20,&local_120,param_6,param_7,param_8 + 1,
                              in_stack_fffffffffffffda0 & 0xffffffffffffff00);
        if (cVar30 == '\0') {
          FUN_007c4588(param_6,uVar62 & 0xffffffff);
          iVar34 = (uVar41 - 1) - uVar38;
          FUN_007c4588(puVar1,uVar62 & 0xffffffff);
          cVar30 = FUN_007c4658(param_6,iVar34);
          if (cVar30 == '\0') {
            uVar40 = FUN_007c48c8(&local_130);
            uVar35 = local_128;
            if (uVar38 <= uVar40) goto LAB_0084ebb0;
            if (local_128 < 0x41) {
              if ((local_130 != (void *)0x0) && (((long)local_130 - 1U & (ulong)local_130) == 0)) {
                iVar39 = local_128 + (int)LZCOUNT(local_130) + -0x40;
                goto LAB_0084f294;
              }
LAB_0084e950:
              cVar30 = FUN_007c4658(puVar1,iVar34);
              if (cVar30 != '\0') {
                FUN_007c4868(puVar1,(int)param_6[3] - uVar38);
              }
              auVar10._8_8_ = local_20._8_8_;
              auVar10._0_8_ = local_20._0_8_;
              auVar7._8_8_ = local_20._8_8_;
              auVar7._0_8_ = local_20._0_8_;
              if ((0x40 < (uint)local_20._8_4_) &&
                 (auVar7 = auVar10, (void *)local_20._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_20._0_8_);
                auVar7._8_8_ = local_20._8_8_;
                auVar7._0_8_ = local_20._0_8_;
              }
              break;
            }
            iVar39 = FUN_00fda1f4(&local_130);
            if (iVar39 != 1) goto LAB_0084e950;
            iVar39 = FUN_00fd9f6c(&local_130);
LAB_0084f294:
            iVar39 = (uVar35 - 1) - iVar39;
            if (iVar39 < 0) goto LAB_0084e950;
            lVar49 = (ulong)(uint)uVar48 * 0x10;
            auVar67 = FUN_007e2ee4(*param_7,(uVar41 - 1) - iVar39,&local_110,
                                   *(undefined1 *)(*(long *)(uVar60 + 0x28) + lVar49),
                                   *(undefined8 *)(*(long *)(uVar60 + 0x28) + lVar49 + 8),0,0);
            uVar60 = *param_7;
            uVar43 = CONCAT71(uStack_ff,local_100);
            uVar71 = 0;
            uVar48 = uVar60;
          }
          else {
LAB_0084ebb0:
            uVar43 = CONCAT71(uStack_ff,local_100);
            uVar48 = (ulong)(*(ushort *)(local_140 + 0x48) >> 3) & 1;
            uVar60 = *param_7;
            uVar71 = (ushort)((int)uVar48 << 3) | 1;
          }
          auVar68 = FUN_007e3d8c(uVar60,0x88,&local_110,uVar43,local_f8,uVar50,uVar54,uVar48,auVar67
                                 ,uVar71);
          param_7[4] = auVar68._0_8_;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[2] = local_140;
          *(int *)(param_7 + 5) = auVar68._8_4_;
        }
        auVar18._8_8_ = local_20._8_8_;
        auVar18._0_8_ = local_20._0_8_;
        auVar7._8_8_ = local_20._8_8_;
        auVar7._0_8_ = local_20._0_8_;
        if ((0x40 < (uint)local_20._8_4_) &&
           (auVar7 = auVar18, (void *)local_20._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
          auVar7._8_8_ = local_20._8_8_;
          auVar7._0_8_ = local_20._0_8_;
        }
        goto LAB_0084b7bc;
      }
    }
    break;
  case 0x88:
    plVar44 = *(long **)(uVar50 + 0x20);
    lVar55 = plVar44[5];
    uVar38 = *(uint *)(plVar44 + 6);
    lVar61 = *plVar44;
    lVar49 = plVar44[1];
    lVar57 = FUN_007ca5e8(lVar55,plVar44[6] & 0xffffffff00000000U | (ulong)uVar38,0);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (lVar57 != 0) {
      lVar57 = *(long *)(lVar57 + 0x50);
      bVar32 = FUN_007c46f8(lVar57 + 0x18,uVar41);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (bVar32 != 0) {
        if (*(uint *)(lVar57 + 0x20) < 0x41) {
          uVar50 = *(ulong *)(lVar57 + 0x18);
        }
        else {
          uVar50 = **(ulong **)(lVar57 + 0x18);
        }
        iVar34 = (int)uVar50;
        FUN_007c45bc(&local_90,&local_130,uVar50 & 0xffffffff);
        if ((*(ushort *)(local_140 + 0x48) >> 3 & 1) != 0) {
          FUN_007c4868(&local_90,0,uVar50);
        }
        if (((*(short *)(lVar61 + 0x18) == 0x86) &&
            (lVar57 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar61 + 0x20) + 0x28),
                                   *(undefined8 *)(*(long *)(lVar61 + 0x20) + 0x30),0), lVar57 != 0)
            ) && (iVar34 != 0)) {
          FUN_007c41e4(local_40,uVar41,uVar50 & 0xffffffff);
          FUN_007c4be0(local_20,&local_130,local_40);
          cVar30 = FUN_007c4698(local_20,0);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar30 == '\0') goto LAB_0084cbc8;
          lVar57 = *(long *)(lVar57 + 0x50);
          cVar30 = FUN_007c46f8(lVar57 + 0x18,uVar41);
          if (cVar30 == '\0') goto LAB_0084cbc8;
          if (*(uint *)(lVar57 + 0x20) < 0x41) {
            iVar39 = (int)*(undefined8 *)(lVar57 + 0x18);
          }
          else {
            iVar39 = (int)**(undefined8 **)(lVar57 + 0x18);
          }
          uVar43 = 0x88;
          iVar34 = iVar34 - iVar39;
          if (iVar34 < 0) {
            iVar34 = -iVar34;
            uVar43 = 0x86;
          }
          lVar49 = (ulong)uVar38 * 0x10;
          lVar57 = *(long *)(lVar55 + 0x28);
          auVar65 = FUN_007e2ee4(*param_7,(long)iVar34,&local_110,*(undefined1 *)(lVar57 + lVar49),
                                 *(undefined8 *)(lVar57 + lVar49 + 8),0,0);
          auVar68 = FUN_007e3d8c(*param_7,uVar43,&local_110,CONCAT71(uStack_ff,local_100),local_f8,
                                 **(undefined8 **)(lVar61 + 0x20),
                                 (*(undefined8 **)(lVar61 + 0x20))[1],*param_7,auVar65,0);
          param_7[4] = auVar68._0_8_;
          *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
          param_7[2] = local_140;
          *(int *)(param_7 + 5) = auVar68._8_4_;
        }
        else {
LAB_0084cbc8:
          cVar30 = FUN_0084ae80(param_1,lVar61,lVar49,&local_90,&local_120,param_6,param_7,
                                param_8 + 1,in_stack_fffffffffffffda0 & 0xffffffffffffff00);
          if (cVar30 == '\0') {
            FUN_007c4588(param_6,uVar50 & 0xffffffff);
            FUN_007c4588(puVar1,uVar50 & 0xffffffff);
            FUN_007c4868(param_6,(int)param_6[1] - iVar34);
            auVar7._8_8_ = local_20._8_8_;
            auVar7._0_8_ = local_20._0_8_;
            if (0x40 < (uint)local_88) goto LAB_0084d9b8;
            break;
          }
        }
        auVar25._8_8_ = local_40._8_8_;
        auVar25._0_8_ = local_40._0_8_;
        auVar14._8_8_ = local_20._8_8_;
        auVar14._0_8_ = local_20._0_8_;
        if (0x40 < (uint)local_88) {
          local_20 = auVar14;
          local_40 = auVar25;
          if (local_90 != (void *)0x0) {
            operator_delete__(local_90);
          }
        }
        goto LAB_0084b500;
      }
    }
    break;
  case 0x94:
    cVar30 = FUN_0084f9c0(param_1,*(undefined8 *)(*(long *)(uVar50 + 0x20) + 0x50),
                          *(undefined8 *)(*(long *)(uVar50 + 0x20) + 0x58),&local_130,param_6,
                          param_7,param_8 + 1,0);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (cVar30 != '\0') goto LAB_0084b7bc;
    cVar30 = FUN_0084f9c0(param_1,*(undefined8 *)(*(long *)(local_140 + 0x20) + 0x28),
                          *(undefined8 *)(*(long *)(local_140 + 0x20) + 0x30),&local_130,&local_80,
                          param_7,param_8 + 1,0);
    if (cVar30 != '\0') {
      bVar32 = 1;
      goto LAB_0084b500;
    }
LAB_0084bc50:
    cVar30 = FUN_00847d40(param_1,local_140,local_138,&local_130,param_7);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (cVar30 != '\0') goto LAB_0084b7bc;
    if ((uint)param_6[3] < 0x41) {
      param_6[2] = (ulong)local_70 & param_6[2];
    }
    else {
      FUN_00fd925c(puVar1,&local_70);
    }
    uVar41 = (uint)param_6[1];
    if (0x40 < uVar41) {
      FUN_00fd925c(param_6,&local_80);
      uVar41 = (uint)param_6[1];
      goto LAB_0084b424;
    }
    local_40._0_8_ = *param_6 & (ulong)local_80;
    *param_6 = local_40._0_8_;
    goto LAB_0084b434;
  case 0x96:
    cVar30 = FUN_0084f9c0(param_1,*(undefined8 *)(*(long *)(uVar50 + 0x20) + 0x78),
                          *(undefined8 *)(*(long *)(uVar50 + 0x20) + 0x80),&local_130,param_6,
                          param_7,param_8 + 1,0);
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if (cVar30 == '\0') {
      cVar30 = FUN_0084f9c0(param_1,*(undefined8 *)(*(long *)(local_140 + 0x20) + 0x50),
                            *(undefined8 *)(*(long *)(local_140 + 0x20) + 0x58),&local_130,&local_80
                            ,param_7,param_8 + 1,0);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
      if (cVar30 == '\0') goto LAB_0084bc50;
    }
LAB_0084b7bc:
    bVar32 = 1;
    local_20 = auVar7;
    goto LAB_0084b500;
  case 0x97:
    puVar47 = *(undefined8 **)(uVar50 + 0x20);
    local_40._0_8_ = *puVar47;
    local_40._8_8_ = puVar47[1];
    uVar50 = puVar47[6];
    lVar49 = puVar47[5];
    uVar38 = *(uint *)(puVar47 + 6);
    iVar34 = *(int *)(puVar47[10] + 0x4c);
    cVar30 = FUN_00846f50(&local_130);
    if ((((cVar30 != '\0') && (uVar35 = FUN_0071b450(local_40), uVar41 == uVar35)) &&
        (iVar39 = FUN_007c5ea0(param_1,CONCAT71(uStack_ff,local_100),local_f8), iVar39 == 2)) &&
       (iVar34 == 0x14)) {
      lVar57 = (ulong)uVar38 * 0x10;
      local_20._8_8_ = *(ulong *)(*(long *)(lVar49 + 0x28) + lVar57 + 8);
      local_20[0] = *(undefined1 *)(*(long *)(lVar49 + 0x28) + lVar57);
      bVar32 = FUN_007c5468(local_20);
      if ((bVar32 != 0) &&
         ((cVar30 = FUN_007c8ad4(lVar49,uVar50 & 0xffffffff00000000 | (ulong)uVar38), cVar30 != '\0'
          || (cVar30 = FUN_007c6358(lVar49), cVar30 != '\0')))) {
        auVar24._8_8_ = local_40._8_8_;
        auVar24._0_8_ = local_40._0_8_;
        param_7[2] = local_140;
        *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
        param_7[4] = local_40._0_8_;
        *(undefined4 *)(param_7 + 5) = local_40._8_4_;
        local_40 = auVar24;
        goto LAB_0084b500;
      }
    }
    lVar49 = (local_40._8_8_ & 0xffffffff) * 0x10;
    iVar34 = FUN_007c5ea0(param_1,*(undefined1 *)(*(long *)(local_40._0_8_ + 0x28) + lVar49),
                          *(undefined8 *)(*(long *)(local_40._0_8_ + 0x28) + lVar49 + 8));
    auVar9._8_8_ = local_20._8_8_;
    auVar9._0_8_ = local_20._0_8_;
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if ((iVar34 == 1) && (auVar7 = auVar9, 1 < uVar41)) {
      FUN_007c4868(param_6,1,(int)param_6[1]);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
    }
    break;
  case 0x9c:
    local_90 = (void *)**(long **)(uVar50 + 0x20);
    local_88 = (*(long **)(uVar50 + 0x20))[1];
    uVar35 = FUN_0071b450();
    uVar38 = local_128;
    iVar34 = FUN_007c48c8(&local_130);
    if (uVar38 - iVar34 <= uVar35) {
LAB_0084d1cc:
      auVar68 = FUN_007df47c(*param_7,0x9e,&local_110,CONCAT71(uStack_ff,local_100),local_f8,
                             local_90,local_88,0);
      goto LAB_0084bf98;
    }
    FUN_00fda330(local_40,&local_130,uVar35);
    uVar50 = 1L << (uVar35 - 1 & 0x3f);
    if ((uint)local_40._8_4_ < 0x41) {
      local_40._0_8_ = local_40._0_8_ | uVar50;
    }
    else {
      uVar38 = uVar35 - 1 >> 6;
      *(ulong *)(local_40._0_8_ + (ulong)uVar38 * 8) =
           *(ulong *)(local_40._0_8_ + (ulong)uVar38 * 8) | uVar50;
    }
    cVar30 = FUN_0084f9c0(param_1,local_90,local_88,local_40,param_6,param_7,param_8 + 1,0);
    if (cVar30 != '\0') {
LAB_0084ba40:
      auVar7 = local_20;
      if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_40._0_8_);
        auVar7 = local_20;
      }
      goto LAB_0084b7bc;
    }
    FUN_007c5408(local_20,param_6,uVar41);
    FUN_007c43d0(param_6,local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(local_20);
    uVar41 = (uint)param_6[1];
    cVar30 = FUN_007c4658(param_6,uVar41 - 1);
    auVar27._8_8_ = local_20._8_8_;
    auVar27._0_8_ = local_20._0_8_;
    if (cVar30 != '\0') {
      auVar68 = FUN_007df47c(*param_7,0x9d,&local_110,CONCAT71(uStack_ff,local_100),local_f8,
                             local_90,local_88,0);
LAB_0084df78:
      *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
      param_7[2] = local_140;
      *(undefined1 (*) [12])(param_7 + 4) = auVar68;
      goto LAB_0084ba40;
    }
    if ((0x40 < (uint)local_40._8_4_) && (local_20 = auVar27, (void *)local_40._0_8_ != (void *)0x0)
       ) {
      operator_delete__((void *)local_40._0_8_);
      uVar41 = (uint)param_6[1];
    }
    goto LAB_0084b424;
  case 0x9d:
    local_90 = (void *)**(long **)(uVar50 + 0x20);
    local_88 = (*(long **)(uVar50 + 0x20))[1];
    uVar35 = FUN_0071b450();
    uVar38 = local_128;
    iVar34 = FUN_007c48c8(&local_130);
    if (uVar38 - iVar34 <= uVar35) goto LAB_0084d1cc;
    FUN_00fda330(local_40,&local_130,uVar35);
    cVar30 = FUN_0084f9c0(param_1,local_90,local_88,local_40,param_6,param_7,param_8 + 1,0);
    if (cVar30 != '\0') goto LAB_0084ba40;
    FUN_007c53a8(local_20,param_6,uVar41);
    FUN_007c43d0(param_6,local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(local_20);
    FUN_007c4868(param_6,uVar35,(int)param_6[1]);
    auVar7 = local_20;
    if ((uint)local_40._8_4_ < 0x41) break;
    goto LAB_0084b9bc;
  case 0x9e:
    local_90 = (void *)**(long **)(uVar50 + 0x20);
    local_88 = (*(long **)(uVar50 + 0x20))[1];
    uVar36 = FUN_0071b450();
    FUN_00fda330(local_40,&local_130,uVar36);
    bVar32 = FUN_0084f9c0(param_1,local_90,local_88,local_40,param_6,param_7,param_8 + 1,0);
    if (bVar32 != 0) {
LAB_0084b868:
      auVar23._8_8_ = local_40._8_8_;
      auVar23._0_8_ = local_40._0_8_;
      auVar22._8_8_ = local_40._8_8_;
      auVar22._0_8_ = local_40._0_8_;
      auVar13._8_8_ = local_20._8_8_;
      auVar13._0_8_ = local_20._0_8_;
      bVar28 = 0x40 < (uint)local_40._8_4_;
      local_40 = auVar22;
      if (bVar28) {
        local_20 = auVar13;
        local_40 = auVar23;
        if ((void *)local_40._0_8_ != (void *)0x0) {
          operator_delete__((void *)local_40._0_8_);
        }
      }
      goto LAB_0084b500;
    }
    FUN_007c53a8(local_20,param_6,uVar41);
    goto LAB_0084b990;
  case 0x9f:
    local_b0 = (void *)**(long **)(uVar50 + 0x20);
    local_a8 = (*(long **)(uVar50 + 0x20))[1];
    iVar34 = FUN_0071b450();
    FUN_00fda5a0(&local_a0,&local_130,iVar34);
    cVar30 = FUN_0084f9c0(param_1,local_b0,local_a8,&local_a0,param_6,param_7,param_8 + 1,0);
    if (cVar30 != '\0') goto LAB_0084b7a4;
    FUN_00fda330(local_40,param_6,uVar41);
    FUN_00fda330(&local_90,puVar1,uVar41);
    local_20._8_4_ = local_40._8_4_;
    local_20._0_8_ = local_40._0_8_;
    local_8 = (uint)local_88;
    local_10 = local_90;
    FUN_007c43d0(param_6,local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(local_20);
    if ((((*(long *)((long)local_b0 + 0x30) != 0) &&
         (*(long *)(*(long *)((long)local_b0 + 0x30) + 0x20) == 0)) &&
        (*(short *)((long)local_b0 + 0x18) == 0x88)) &&
       (((char)param_7[1] == '\0' ||
        (cVar30 = (**(code **)(*param_1 + 0x4e0))
                            (param_1,0x88,CONCAT71(uStack_ff,local_100),local_f8), cVar30 != '\0')))
       ) {
      local_1b0 = &local_90;
      local_1c0 = local_40;
      lVar49 = *(long *)((long)local_b0 + 0x20);
      lVar57 = *(long *)(lVar49 + 0x28);
      if ((*(short *)(lVar57 + 0x18) == 10) || (*(short *)(lVar57 + 0x18) == 0x21)) {
        uVar56 = *(undefined8 *)(lVar49 + 0x28);
        uVar50 = *(ulong *)(lVar49 + 0x30);
        if ((char)param_7[1] != '\0') {
          lVar49 = *(long *)(lVar57 + 0x50);
          if (*(uint *)(lVar49 + 0x20) < 0x41) {
            uVar56 = *(undefined8 *)(lVar49 + 0x18);
          }
          else {
            uVar56 = **(undefined8 **)(lVar49 + 0x18);
          }
          uVar54 = *param_7;
          auVar65 = FUN_00b2af30(param_1,CONCAT71(uStack_ff,local_100),local_f8,uVar43,1);
          auVar65 = FUN_007e2ee4(uVar54,uVar56,&local_110,auVar65._0_8_,auVar65._8_8_,0,0);
          uVar56 = auVar65._0_8_;
          uVar50 = uVar50 & 0xffffffff00000000 | auVar65._8_8_ & 0xffffffff;
        }
        auVar63._8_8_ = uVar50;
        auVar63._0_8_ = uVar56;
        puVar47 = *(undefined8 **)(*(long *)(lVar57 + 0x50) + 0x18);
        if (0x40 < *(uint *)(*(long *)(lVar57 + 0x50) + 0x20)) {
          puVar47 = (undefined8 *)*puVar47;
        }
        if (puVar47 < (undefined8 *)(ulong)uVar41) {
          FUN_007c41e4(local_1b0,iVar34,iVar34 - uVar41);
          lVar49 = *(long *)(lVar57 + 0x50);
          if (*(uint *)(lVar49 + 0x20) < 0x41) {
            uVar43 = *(undefined8 *)(lVar49 + 0x18);
          }
          else {
            uVar43 = **(undefined8 **)(lVar49 + 0x18);
          }
          FUN_007c4588(local_1b0,uVar43);
          FUN_00fda330(local_20,local_1b0,uVar41);
          FUN_007c43d0(local_1b0,local_20);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          local_40._8_4_ = (uint)local_88;
          if ((uint)local_88 < 0x41) {
            local_40._0_8_ = local_90;
          }
          else {
            FUN_00fd8bd8(local_1c0,local_1b0);
          }
          local_1c0 = local_40;
          FUN_007c4b68(local_20,local_1c0,&local_130);
          uVar36 = local_20._8_4_;
          if ((uint)local_20._8_4_ < 0x41) {
            bVar28 = (void *)local_20._0_8_ == (void *)0x0;
          }
          else {
            uVar41 = FUN_00fd9f6c(local_20);
            bVar28 = uVar36 == uVar41;
            if ((void *)local_20._0_8_ != (void *)0x0) {
              operator_delete__((void *)local_20._0_8_);
            }
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (bVar28) {
            auVar65 = FUN_007df47c(*param_7,0x9f,&local_110,CONCAT71(uStack_ff,local_100),local_f8,
                                   **(undefined8 **)((long)local_b0 + 0x20),
                                   (*(undefined8 **)((long)local_b0 + 0x20))[1],0);
            uVar50 = *param_7;
            uVar72 = 0x88;
            uVar43 = CONCAT71(uStack_ff,local_100);
            uVar73 = 0;
            goto LAB_0084dd94;
          }
          pvVar53 = local_90;
          uVar41 = (uint)local_88;
          goto joined_r0x0084dc14;
        }
      }
    }
LAB_0084ca20:
    auVar8._8_8_ = local_20._8_8_;
    auVar8._0_8_ = local_20._0_8_;
    auVar7._8_8_ = local_20._8_8_;
    auVar7._0_8_ = local_20._0_8_;
    if ((0x40 < (uint)local_98) && (auVar7 = auVar8, local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
      auVar7._8_8_ = local_20._8_8_;
      auVar7._0_8_ = local_20._0_8_;
    }
    break;
  case 0xa2:
    puVar51 = *(ulong **)(uVar50 + 0x20);
    uVar54 = puVar51[1];
    uVar50 = *puVar51;
    uVar38 = (uint)puVar51[1];
    local_88 = *(long *)(puVar51[5] + 0x58);
    local_90 = (void *)CONCAT71(local_90._1_7_,*(undefined1 *)(puVar51[5] + 0x50));
    local_20 = FUN_0062f260();
    uVar35 = FUN_0062f470(local_20);
    cVar29 = FUN_00846f50(&local_130);
    if (cVar29 != '\0') {
      uVar54 = uVar54 & 0xffffffff00000000 | (ulong)uVar38;
      uVar40 = FUN_007d2328(*param_7,uVar50,uVar54,0);
      if (uVar40 < (uVar41 - uVar35) + 1) {
        local_20._0_8_ = CONCAT71(uStack_ff,local_100);
        local_20._8_8_ = local_f8;
        auVar64._8_8_ = local_f8;
        auVar64._0_8_ = local_20._0_8_;
        if ((char)param_7[1] != '\0') {
          if (cVar30 == '\0') {
            cVar30 = FUN_00b44b3c(local_20);
          }
          else {
            cVar30 = (byte)(cVar30 - 0xeU) < 0x69;
          }
          auVar64._8_8_ = local_20._8_8_;
          auVar64._0_8_ = local_20._0_8_;
          if (cVar30 == '\0') {
            auVar64 = FUN_00b2af30(param_1,local_20._0_8_,local_20._8_8_,uVar43,1);
          }
        }
        local_20._8_8_ = auVar64._8_8_;
        local_20._0_8_ = auVar64._0_8_;
        FUN_007e2ee4(*param_7,uVar41 - uVar35,&local_110,local_20._0_8_,local_20._8_8_,0,0);
        local_20 = auVar64;
        uVar48 = *param_7;
        uVar43 = CONCAT71(uStack_ff,local_100);
        uVar56 = 0x86;
        goto LAB_0084bf94;
      }
    }
    uVar40 = local_128;
    iVar34 = FUN_007c48c8(&local_130);
    if (uVar40 - iVar34 <= uVar35) {
      bVar32 = 1;
      *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
      param_7[2] = local_140;
      param_7[4] = uVar50;
      *(uint *)(param_7 + 5) = uVar38;
      goto LAB_0084b500;
    }
    uVar40 = uVar35 - 1;
    FUN_00fd9d64(local_40,&local_130,uVar35);
    uVar48 = 1L << (uVar40 & 0x3f);
    if ((uint)local_40._8_4_ < 0x41) {
      local_40._0_8_ = local_40._0_8_ | uVar48;
    }
    else {
      *(ulong *)(local_40._0_8_ + (ulong)(uVar40 >> 6) * 8) =
           *(ulong *)(local_40._0_8_ + (ulong)(uVar40 >> 6) * 8) | uVar48;
    }
    uVar54 = uVar54 & 0xffffffff00000000 | (ulong)uVar38;
    cVar30 = FUN_0084f9c0(param_1,uVar50,uVar54,local_40,param_6,param_7,param_8 + 1,0);
    if (cVar30 != '\0') goto LAB_0084ba40;
    cVar30 = FUN_007c4658(param_6,uVar40);
    if (cVar30 != '\0') {
      uVar48 = *param_7;
      auVar65 = FUN_0062f260(&local_90);
      auVar68 = FUN_007e51ac(uVar48,uVar50,uVar54,&local_110,auVar65._0_8_,auVar65._8_8_);
      goto LAB_0084df78;
    }
    FUN_007c4284(local_20,uVar41,uVar35);
    cVar30 = FUN_007c4658(puVar1,uVar40);
    if (cVar30 == '\0') {
      if ((uint)param_6[1] < 0x41) {
        *param_6 = *param_6 & local_20._0_8_;
      }
      else {
        FUN_00fd925c(param_6,local_20);
      }
      if ((uint)param_6[3] < 0x41) {
        param_6[2] = local_20._0_8_ & param_6[2];
      }
      else {
        FUN_00fd925c(puVar1,local_20);
      }
    }
    else {
      FUN_007c4868(puVar1,uVar35,(int)param_6[3]);
      if ((uint)param_6[1] < 0x41) {
        *param_6 = *param_6 & local_20._0_8_;
      }
      else {
        FUN_00fd925c(param_6,local_20);
      }
    }
    if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_20._0_8_);
    }
    goto LAB_0084b9b0;
  case 0xa4:
    local_90 = (void *)**(long **)(uVar50 + 0x20);
    local_88 = (*(long **)(uVar50 + 0x20))[1];
    uVar35 = FUN_0071b450();
    FUN_00fda330(local_40,&local_130,uVar35);
    uVar38 = local_128;
    iVar34 = FUN_007c48c8(&local_130);
    if (uVar35 < uVar38 - iVar34) {
      uVar50 = 1L << (uVar35 - 1 & 0x3f);
      if ((uint)local_40._8_4_ < 0x41) {
        local_40._0_8_ = local_40._0_8_ | uVar50;
      }
      else {
        uVar38 = uVar35 - 1 >> 6;
        *(ulong *)(local_40._0_8_ + (ulong)uVar38 * 8) =
             *(ulong *)(local_40._0_8_ + (ulong)uVar38 * 8) | uVar50;
      }
    }
    bVar32 = FUN_0084f9c0(param_1,local_90,local_88,local_40,param_6,param_7,param_8 + 1,0);
    if (bVar32 != 0) goto LAB_0084b868;
    FUN_007c5408(local_20,param_6,uVar41);
LAB_0084b990:
    FUN_007c43d0(param_6,local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(local_20);
LAB_0084b9b0:
    uVar41 = local_40._8_4_;
joined_r0x0084b9b8:
    auVar7 = local_20;
    if (0x40 < uVar41) {
LAB_0084b9bc:
      auVar7 = local_20;
      if ((void *)local_40._0_8_ != (void *)0x0) {
        operator_delete__((void *)local_40._0_8_);
        auVar7 = local_20;
      }
    }
    break;
  case 0xac:
    plVar44 = *(long **)(uVar50 + 0x20);
    lVar49 = *plVar44;
    uVar38 = *(uint *)(plVar44 + 1);
    uVar50 = plVar44[1];
    local_a8 = *(long *)(*(long *)(lVar49 + 0x28) + (ulong)uVar38 * 0x10 + 8);
    local_b0 = (void *)CONCAT71(local_b0._1_7_,
                                *(undefined1 *)(*(long *)(lVar49 + 0x28) + (ulong)uVar38 * 0x10));
    local_20 = FUN_0062f260();
    uVar35 = FUN_0062f470(local_20);
    if (*(char *)((long)param_7 + 9) == '\0') {
      if (cVar30 == '\0') {
        cVar29 = FUN_00b44b3c(&local_100);
      }
      else {
        cVar29 = (byte)(cVar30 - 0xeU) < 0x69;
      }
      if (cVar29 != '\0') goto LAB_0084d380;
      if ((byte)local_b0 != '\0') {
        bVar31 = (byte)local_b0 - 0xe;
        if (0x68 < (byte)((byte)local_b0 - 0xe)) {
LAB_0084e330:
          switchD_007c5b20::caseD_1();
          FUN_007c3ff4(local_20);
          if (local_128 < 0x41) {
            cVar29 = local_130 == (void *)local_20._0_8_;
          }
          else {
            cVar29 = FUN_00fd9568(&local_130,local_20);
          }
          bVar31 = (byte)local_b0;
          if (cVar29 == '\0') {
            if ((0x40 < (uint)local_20._8_4_) && (cVar29 = '\0', local_20._0_8_ != 0))
            goto LAB_0084e39c;
          }
          else {
            if ((byte)local_b0 == 0) {
              cVar29 = FUN_00b44abc(&local_b0);
            }
            else {
              cVar29 = (byte)((byte)local_b0 + 0xa6) < 0x1d || (byte)((byte)local_b0 - 8) < 6;
            }
            if ((0x40 < (uint)local_20._8_4_) && (local_20._0_8_ != 0)) {
LAB_0084e39c:
              operator_delete__((void *)local_20._0_8_);
              bVar31 = (byte)local_b0;
            }
            if (cVar29 != '\0') {
              bVar33 = FUN_007f5ac4(param_1,0x72,CONCAT71(uStack_ff,local_100),local_f8);
              bVar32 = FUN_007f5ac4(param_1,0x72,5,0);
              bVar32 = bVar32 | bVar33;
              if ((bVar32 != 0) && (cVar30 != '\0')) {
                if ((bVar31 & 0xfb) != 8) {
                  if (bVar33 == 0) {
                    uVar56 = 0;
                    uVar43 = 5;
                  }
                  else {
                    uVar43 = CONCAT71(uStack_ff,local_100);
                    uVar56 = local_f8;
                  }
                  auVar65 = FUN_007df47c(*param_7,0x72,&local_110,uVar43,uVar56,lVar49,
                                         uVar50 & 0xffffffff00000000 | (ulong)uVar38,0);
                  uVar41 = switchD_007c5b20::caseD_1(&local_140);
                  if (bVar33 < (0x20 < uVar41)) {
                    auVar66 = FUN_007df47c(*param_7,0x9d,&local_110,CONCAT71(uStack_ff,local_100),
                                           local_f8,auVar65._0_8_,auVar65._8_8_,0);
                    auVar65._8_8_ = auVar65._8_8_ & 0xffffffff00000000 | auVar66._8_8_ & 0xffffffff;
                    auVar65._0_8_ = auVar66._0_8_;
                  }
                  iVar34 = switchD_007c5b20::caseD_1(&local_140);
                  auVar66 = FUN_007e2ee4(*param_7,iVar34 + -1,&local_110,
                                         CONCAT71(uStack_ff,local_100),local_f8,0,0);
                  auVar68 = FUN_007e3d8c(*param_7,0x86,&local_110,CONCAT71(uStack_ff,local_100),
                                         local_f8,auVar65._0_8_,auVar65._8_8_,*param_7,auVar66,0);
                  goto LAB_0084ce54;
                }
                bVar31 = bVar31 - 0xe;
                goto LAB_0084b700;
              }
            }
          }
          goto LAB_0084d384;
        }
        goto LAB_0084b700;
      }
      cVar29 = FUN_00b44b3c(&local_b0);
      if (cVar29 == '\0') goto LAB_0084e330;
LAB_0084d830:
      cVar30 = FUN_00b44b3c(&local_b0);
    }
    else {
LAB_0084d380:
      bVar31 = (byte)local_b0;
LAB_0084d384:
      if (bVar31 == 0) goto LAB_0084d830;
      bVar31 = bVar31 - 0xe;
LAB_0084b700:
      cVar30 = bVar31 < 0x69;
    }
    if ((cVar30 != '\0') && (1 < uVar35)) {
      uVar40 = 0;
      if (uVar35 != 0) {
        uVar40 = uVar41 / uVar35;
      }
      if (uVar41 == uVar40 * uVar35) {
        pcVar45 = (char *)FUN_00a4f330(*(undefined8 *)(*param_7 + 0x20));
        if (*pcVar45 == '\0') {
          local_98 = CONCAT44(local_98._4_4_,1);
          local_a0 = (void *)0x0;
          FUN_00845ae0(local_20,uVar40);
          FUN_007c43d0(&local_a0,local_20);
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          uVar41 = 0;
          iVar34 = 0;
          if (uVar40 != 0) {
            do {
              FUN_00fd9b30(local_20,&local_130,uVar35,iVar34);
              uVar36 = local_20._8_4_;
              if ((uint)local_20._8_4_ < 0x41) {
                auVar65 = local_20;
                if (local_20._0_8_ != 0) goto LAB_0084cc90;
              }
              else {
                uVar37 = FUN_00fd9f6c(local_20);
                auVar65 = local_20;
                if (uVar36 != uVar37) {
LAB_0084cc90:
                  uVar54 = 1L << (uVar41 & 0x3f);
                  if ((uint)local_98 < 0x41) {
                    local_a0 = (void *)((ulong)local_a0 | uVar54);
                    local_20._8_4_ = uVar36;
                  }
                  else {
                    *(ulong *)((long)local_a0 + (ulong)(uVar41 >> 6) * 8) =
                         *(ulong *)((long)local_a0 + (ulong)(uVar41 >> 6) * 8) | uVar54;
                    local_20._8_4_ = auVar65._8_4_;
                  }
                  bVar28 = (uint)local_20._8_4_ < 0x41;
                  local_20 = auVar65;
                  if (bVar28) goto LAB_0084ccc8;
                }
                auVar65 = local_20;
                if ((void *)local_20._0_8_ != (void *)0x0) {
                  operator_delete__((void *)local_20._0_8_);
                  auVar65 = local_20;
                }
              }
LAB_0084ccc8:
              local_20 = auVar65;
              uVar41 = uVar41 + 1;
              iVar34 = iVar34 + uVar35;
            } while (uVar41 != uVar40);
          }
          uVar43 = FUN_0062f3e0(&local_b0);
          FUN_00fde300(&local_90,uVar43,&local_a0);
          local_40._0_8_ = (void *)0x0;
          local_40._8_4_ = 1;
          local_20._8_4_ = 1;
          local_20._0_8_ = (void *)0x0;
          bVar32 = FUN_0084838c(param_1,lVar49,uVar50 & 0xffffffff00000000 | (ulong)uVar38,&local_90
                                ,local_40,local_20,param_7,param_8 + 1,
                                in_stack_fffffffffffffda0 & 0xffffffffffffff00);
          if (bVar32 != 0) {
            if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_20._0_8_);
            }
            if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
              operator_delete__(local_90);
            }
            goto LAB_0084d464;
          }
          if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_20._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if ((0x40 < (uint)local_88) && (local_90 != (void *)0x0)) {
            operator_delete__(local_90);
          }
          auVar66._8_8_ = local_20._8_8_;
          auVar66._0_8_ = local_20._0_8_;
          if ((0x40 < (uint)local_98) && (local_20 = auVar66, local_a0 != (void *)0x0)) {
            operator_delete__(local_a0);
          }
        }
      }
    }
    auVar7 = local_20;
    if (param_8 != 0) {
      FUN_007cf3b4(local_20,*param_7,local_140,local_138,param_8);
      goto LAB_0084c404;
    }
  }
  uVar41 = (uint)param_6[1];
  local_20 = auVar7;
LAB_0084b424:
  local_40._8_4_ = uVar41;
  if (uVar41 < 0x41) {
    local_40._0_8_ = *param_6;
LAB_0084b434:
LAB_0084b438:
    local_40._0_8_ = local_40._0_8_ | param_6[2];
  }
  else {
    FUN_00fd8bd8(local_40,param_6);
    uVar41 = local_40._8_4_;
    if ((uint)local_40._8_4_ < 0x41) goto LAB_0084b438;
    FUN_00fd9360(local_40,puVar1);
    uVar41 = local_40._8_4_;
  }
  local_20._8_4_ = uVar41;
  local_20._0_8_ = local_40._0_8_;
  local_40._8_8_ = local_40._8_8_ & 0xffffffff00000000;
  if (local_128 < 0x41) {
    cVar30 = ((ulong)local_130 & (local_40._0_8_ ^ 0xffffffffffffffff)) == 0;
  }
  else {
    cVar30 = FUN_00fda2c8(&local_130,local_20);
  }
  if ((0x40 < uVar41) && ((void *)local_20._0_8_ != (void *)0x0)) {
    operator_delete__((void *)local_20._0_8_);
    if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_40._0_8_);
    }
  }
  if (cVar30 == '\0') {
LAB_0084b4fc:
    bVar32 = 0;
  }
  else {
    if (*(ushort *)(local_140 + 0x38) != 0) {
      plVar44 = *(long **)(local_140 + 0x20);
      plVar58 = plVar44 + (ulong)(*(ushort *)(local_140 + 0x38) - 1) * 5 + 5;
      do {
        sVar4 = *(short *)(*plVar44 + 0x18);
        if (((sVar4 == 10) || (sVar4 == 0x21)) && ((*(byte *)(*plVar44 + 0x1a) >> 3 & 1) != 0))
        goto LAB_0084b4fc;
        plVar44 = plVar44 + 5;
      } while (plVar44 != plVar58);
    }
    bVar32 = FUN_007c5468(&local_100);
    if (bVar32 == 0) goto LAB_0084b4fc;
    auVar68 = FUN_007e2c9c(*param_7,puVar1,&local_110,CONCAT71(uStack_ff,local_100),local_f8,0,0);
LAB_0084ce54:
    *(undefined4 *)(param_7 + 3) = (undefined4)local_138;
    param_7[2] = local_140;
    *(undefined1 (*) [12])(param_7 + 4) = auVar68;
  }
LAB_0084b500:
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
LAB_0084b090:
  if (local_110 != 0) {
    FUN_00ef1b74(&local_110);
  }
  if ((0x40 < local_118) && (local_120 != (void *)0x0)) {
    operator_delete__(local_120);
  }
  if ((0x40 < local_128) && (local_130 != (void *)0x0)) {
    operator_delete__(local_130);
  }
  return bVar32;
}

