// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0092fd34
// address: 0x92fd34
// body: available
// range: 0x92fd34-0x93067b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0092fd34(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long **pplVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  undefined1 local_a0;
  undefined7 uStack_9f;
  void *local_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  long *local_80;
  undefined4 local_78;
  long *local_70;
  uint local_68;
  long *local_60;
  uint local_58;
  undefined4 uStack_54;
  long *local_50;
  uint local_48;
  undefined4 uStack_44;
  long *local_40;
  uint local_38;
  long *local_30;
  uint local_28;
  undefined1 local_20 [16];
  void *local_10;
  uint local_8;
  
  lVar9 = *(long *)(param_2 + 0x20);
  pplVar15 = (long **)local_20;
  lVar10 = *(long *)(lVar9 + 0x28);
  uVar12 = (ulong)*(uint *)(lVar9 + 0x30);
  uVar14 = *(ulong *)(lVar9 + 0x30);
  FUN_00b2b05c(pplVar15,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_98 = local_10;
  local_a0 = local_20[8];
  local_90 = *(undefined1 *)(*(long *)(lVar10 + 0x28) + uVar12 * 0x10);
  local_88 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + uVar12 * 0x10 + 8);
  local_20 = FUN_0062f260(&local_90);
  if (local_20[0] == '\0') {
    uVar3 = FUN_00b44b5c(pplVar15);
  }
  else {
    uVar3 = FUN_005c814c(pplVar15);
  }
  auVar16 = FUN_0062f260(&local_a0);
  local_20 = auVar16;
  if (auVar16[0] == '\0') {
    iVar4 = FUN_00b44b5c(pplVar15);
  }
  else {
    iVar4 = FUN_005c814c(pplVar15);
  }
  local_80 = *(long **)(param_2 + 0x40);
  if (local_80 != (long *)0x0) {
    FUN_00ef4498(&local_80,local_80,2);
  }
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  iVar6 = -1;
  if (iVar4 != 0) {
    iVar6 = 0x1f - (int)LZCOUNT(iVar4);
  }
  uVar5 = uVar3 - iVar6;
  local_68 = uVar3;
  if (uVar3 < 0x41) goto LAB_00930674;
  FUN_00fd8a88(&local_70,0,0);
  do {
    uVar3 = local_68 - uVar5;
    if (local_68 != uVar3) {
      if ((uVar3 < 0x40) && (local_68 < 0x41)) {
        local_70 = (long *)((ulong)local_70 |
                           (0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) <<
                           ((ulong)uVar3 & 0x3f));
      }
      else {
        FUN_00fd9708(&local_70);
      }
    }
    FUN_007cf3b4(pplVar15,param_1[1],*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    local_48 = local_20._8_4_;
    if ((uint)local_20._8_4_ < 0x41) {
      local_50 = (long *)local_20._0_8_;
      uVar3 = local_20._8_4_;
LAB_0092fed0:
      local_40 = (long *)((ulong)local_50 | (ulong)local_10);
LAB_0092fee8:
      local_48 = 0;
      local_30 = (long *)((ulong)local_40 & (ulong)local_70);
      local_50 = local_40;
      local_28 = uVar3;
LAB_0092ff04:
      local_38 = 0;
      bVar2 = local_30 == (long *)0x0;
      local_40 = local_30;
    }
    else {
      FUN_00fd8bd8(&local_50,pplVar15);
      uVar3 = local_48;
      if (local_48 < 0x41) goto LAB_0092fed0;
      FUN_00fd9360(&local_50,pplVar15 + 2);
      uVar3 = local_48;
      local_38 = local_48;
      local_40 = local_50;
      local_48 = 0;
      if (uVar3 < 0x41) goto LAB_0092fee8;
      FUN_00fd925c(&local_40,&local_70);
      uVar3 = local_38;
      plVar7 = local_40;
      local_28 = local_38;
      local_30 = local_40;
      local_38 = 0;
      if (uVar3 < 0x41) goto LAB_0092ff04;
      iVar6 = FUN_00fd9f6c(&local_30);
      if ((uVar3 - iVar6 < 0x41) && (*plVar7 == 0)) {
        bVar2 = true;
LAB_009300f4:
        operator_delete__(plVar7);
        if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
          operator_delete__(local_40);
        }
      }
      else {
        bVar2 = false;
        plVar7 = local_30;
        if (local_30 != (long *)0x0) goto LAB_009300f4;
      }
    }
    if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
      operator_delete__(local_50);
    }
    if (bVar2) {
      uVar5 = 0;
      uVar3 = local_8;
      goto LAB_0092ff34;
    }
    local_60 = (long *)0x0;
    local_58 = 0;
    local_50 = (long *)0x0;
    local_48 = 0;
    FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
                 &local_60,&local_50);
    uVar3 = local_8;
    if (local_8 < 0x41) {
      uVar5 = (uint)(((ulong)local_70 & (ulong)local_10) != 0);
    }
    else {
      uVar5 = FUN_00fda25c(pplVar15 + 2,&local_70);
      uVar5 = uVar5 & 0xff;
    }
    if (uVar5 != 0) {
      uVar8 = param_1[1];
      local_38 = local_68;
      if (local_68 < 0x41) {
        local_40 = local_70;
LAB_00930010:
        local_40 = (long *)(0xffffffffffffffffU >> (-local_38 & 0x3f) &
                           ((ulong)local_40 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_40,&local_70);
        if (local_38 < 0x41) goto LAB_00930010;
        FUN_00fd9788(&local_40);
      }
      local_28 = local_38;
      local_30 = local_40;
      local_38 = 0;
      FUN_007e2c9c(uVar8,&local_30,&local_80,CONCAT71(uStack_8f,local_90),local_88,0,0);
      auVar16 = FUN_007e3d8c(uVar8,0x82,&local_80,CONCAT71(uStack_8f,local_90),local_88,lVar10,
                             uVar14 & 0xffffffff00000000 | uVar12);
      uVar8 = auVar16._0_8_;
      uVar12 = uVar14 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
      if ((0x40 < local_28) && (local_30 != (long *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
        operator_delete__(local_40);
      }
      if (*(short *)(param_2 + 0x18) == 0x87) {
        uVar13 = param_1[1];
        FUN_007e2ee4(uVar13,iVar4 + -1,&local_80,CONCAT71(uStack_8f,local_90),local_88,0,0);
        auVar18 = FUN_007e3d8c(uVar13,0x87,&local_80,CONCAT71(uStack_9f,local_a0),local_98,local_50,
                               CONCAT44(uStack_44,local_48));
        *param_4 = auVar18;
        auVar18 = FUN_007e3d8c(param_1[1],0x87,&local_80,CONCAT71(uStack_9f,local_a0),local_98,
                               local_50,CONCAT44(uStack_44,local_48),auVar18._0_8_,uVar8,uVar12,0);
        *param_3 = auVar18;
        uVar3 = local_8;
      }
      else if (*(short *)(param_2 + 0x18) == 0x88) {
        auVar18 = FUN_007e2ee4(param_1[1],0,&local_80,CONCAT71(uStack_9f,local_a0),local_98,0,0);
        *param_4 = auVar18;
        auVar18 = FUN_007e3d8c(param_1[1],0x88,&local_80,CONCAT71(uStack_9f,local_a0),local_98,
                               local_50,CONCAT44(uStack_44,local_48),auVar18._0_8_,uVar8,uVar12,0);
        *param_3 = auVar18;
        uVar3 = local_8;
      }
      else {
        auVar18 = FUN_007e2ee4(param_1[1],0,&local_80,CONCAT71(uStack_9f,local_a0),local_98,0,0);
        *param_3 = auVar18;
        auVar18 = FUN_007e3d8c(param_1[1],0x86,&local_80,CONCAT71(uStack_9f,local_a0),local_98,
                               local_60,CONCAT44(uStack_54,local_58),auVar18._0_8_,uVar8,uVar12,0);
        *param_4 = auVar18;
        uVar3 = local_8;
      }
      goto LAB_0092ff34;
    }
    if (local_68 < 0x41) {
      uVar5 = (uint)(((ulong)local_70 & (local_20._0_8_ ^ 0xffffffffffffffff)) == 0);
    }
    else {
      uVar5 = FUN_00fda2c8(&local_70,pplVar15);
      uVar5 = uVar5 & 0xff;
    }
    if (uVar5 == 0) goto LAB_0092ff34;
    uVar8 = param_1[1];
    pplVar15 = &local_80;
    uVar14 = uVar14 & 0xffffffff00000000 | uVar12;
    auVar16 = FUN_007e2ee4(uVar8,iVar4 + -1,pplVar15,CONCAT71(uStack_8f,local_90),local_88,0,0);
    auVar16 = FUN_007e3d8c(uVar8,0x84,pplVar15,CONCAT71(uStack_8f,local_90),local_88,lVar10,uVar14,
                           uVar8,auVar16,0);
    uVar3 = local_58;
    plVar7 = local_60;
    uVar1 = *(ushort *)(param_2 + 0x18);
    if (uVar1 == 0x86) {
      uVar8 = 0x88;
      uVar11 = 0x86;
      goto LAB_009301dc;
    }
    if ((0x85 < uVar1) && (uVar1 < 0x89)) {
      uVar8 = 0x86;
      uVar11 = 0x88;
LAB_009301dc:
      if (uVar1 != 0x86) {
        local_60 = local_50;
        local_58 = local_48;
        local_50 = plVar7;
        local_48 = uVar3;
      }
      uVar13 = param_1[1];
      auVar17 = FUN_007e2ee4(uVar13,1,pplVar15,CONCAT71(uStack_8f,local_90),local_88,0,0);
      auVar17 = FUN_007e3d8c(uVar13,uVar8,pplVar15,CONCAT71(uStack_9f,local_a0),local_98,local_60,
                             CONCAT44(uStack_54,local_58),uVar13,auVar17,0);
      FUN_007e3d8c(param_1[1],uVar8,pplVar15,CONCAT71(uStack_9f,local_a0),local_98,auVar17._0_8_,
                   auVar17._8_8_,param_1[1],auVar16,0);
      auVar18 = FUN_007e3d8c(param_1[1],*(undefined2 *)(param_2 + 0x18),pplVar15,
                             CONCAT71(uStack_9f,local_a0),local_98,local_60,
                             CONCAT44(uStack_54,local_58));
      *param_3 = auVar18;
      uVar8 = param_1[1];
      auVar16 = FUN_007e3d8c(uVar8,uVar11,pplVar15,CONCAT71(uStack_9f,local_a0),local_98,local_50,
                             CONCAT44(uStack_44,local_48),auVar18._0_8_,lVar10,uVar14,0);
      auVar18 = FUN_007e3d8c(uVar8,0x83,pplVar15,CONCAT71(uStack_9f,local_a0),local_98,auVar16._0_8_
                             ,auVar16._8_8_);
      *param_4 = auVar18;
      if (*(short *)(param_2 + 0x18) != 0x86) {
        *(undefined8 *)*param_4 = *(undefined8 *)*param_3;
        *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*param_3 + 8);
        *param_3 = auVar18;
      }
      uVar3 = local_8;
LAB_0092ff34:
      if ((0x40 < uVar3) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < (uint)local_20._8_4_) && ((long *)local_20._0_8_ != (long *)0x0)) {
        operator_delete__((void *)local_20._0_8_);
      }
      if ((0x40 < local_68) && (local_70 != (long *)0x0)) {
        operator_delete__(local_70);
      }
      if (local_80 != (long *)0x0) {
        FUN_00ef1b74(&local_80);
      }
      return uVar5;
    }
LAB_00930674:
    local_70 = (long *)0x0;
  } while( true );
}

