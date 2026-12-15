// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00b44b3c。
// rea decompile_all
// name: FUN_008967ac
// address: 0x8967ac
// body: available
// range: 0x8967ac-0x896d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008967ac(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 extraout_x1;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  code *pcVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [16];
  long local_10;
  ulong local_8;
  
  plVar17 = (long *)param_1[1];
  puVar13 = *(undefined8 **)(param_2 + 0x20);
  uVar14 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  cVar6 = **(char **)(param_2 + 0x28);
  uVar1 = *puVar13;
  uVar2 = puVar13[1];
  pcVar18 = *(code **)(*plVar17 + 0x118);
  uVar12 = CONCAT71(uStack_3f,cVar6);
  uVar15 = puVar13[6];
  lVar16 = puVar13[5];
  uVar3 = *(uint *)(puVar13 + 6);
  local_40 = cVar6;
  local_38 = uVar14;
  uVar9 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  uVar5 = (*pcVar18)(plVar17,uVar9,*(undefined8 *)(*param_1 + 0x30),uVar12,uVar14);
  if (cVar6 == '\0') {
    cVar6 = FUN_00b44b3c(&local_40);
  }
  else {
    cVar6 = (byte)(cVar6 - 0xeU) < 0x69;
  }
  if ((cVar6 != '\0') && (auVar19 = FUN_0087c2dc(param_1,param_2), auVar19._0_8_ != 0)) {
    return auVar19;
  }
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  uVar15 = uVar15 & 0xffffffff00000000 | (ulong)uVar3;
  lVar10 = FUN_007ca5e8(uVar1,uVar2,0);
  lVar11 = FUN_007ca5e8(lVar16,uVar15,0);
  if (lVar11 == 0) {
LAB_00896af4:
    auVar19 = FUN_00870b84(param_2,*param_1);
    if ((auVar19._0_8_ == 0) && (auVar19 = FUN_00875134(param_1,param_2), auVar19._0_8_ == 0)) {
      cVar6 = FUN_007d007c(*param_1,lVar16,uVar15,0);
      if ((cVar6 == '\0') || (cVar6 = FUN_007d007c(*param_1,uVar1,uVar2,0), cVar6 == '\0')) {
        auVar19 = FUN_00215488(param_1,uVar1,uVar2,lVar16,uVar15,param_2);
        if (auVar19._0_8_ != 0) {
          local_20._0_8_ = uVar1;
          local_20._8_8_ = uVar2;
          local_10 = lVar16;
          local_8 = uVar15;
          lVar16 = FUN_007d28f0(*param_1,0x3a,*(undefined8 *)(param_2 + 0x28),
                                *(undefined2 *)(param_2 + 0x3a),local_20,2,0);
          if (lVar16 != 0) {
            uVar12 = FUN_007e3d8c(*param_1,0x37,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                  auVar19._0_8_,auVar19._8_8_);
            auVar20 = FUN_007e3d8c(*param_1,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                   uVar1,uVar2);
            FUN_0087c148(param_1,uVar12);
            FUN_0087c148(param_1,auVar20._0_8_);
            local_20 = auVar20;
            FUN_0089269c(param_1,lVar16,local_20,1);
          }
          goto LAB_00896914;
        }
        if (((lVar11 != 0) &&
            (cVar6 = (**(code **)(*(long *)param_1[1] + 0x58))
                               ((long *)param_1[1],**(undefined1 **)(param_2 + 0x28),
                                *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                                *(undefined8 *)(**(long **)(*param_1 + 0x20) + 0x70)), cVar6 == '\0'
            )) || (auVar19 = FUN_00217b14(param_1,param_2), auVar19._0_8_ == 0)) {
          auVar19 = ZEXT816(0);
          goto LAB_00896914;
        }
      }
      else {
        lVar10 = (ulong)uVar3 * 0x10;
        auVar19 = FUN_007e3d8c(*param_1,0x39,&local_30,
                               *(undefined1 *)(*(long *)(lVar16 + 0x28) + lVar10),
                               *(undefined8 *)(*(long *)(lVar16 + 0x28) + lVar10 + 8),uVar1,uVar2);
      }
    }
  }
  else {
    if (((lVar10 == 0) || ((*(byte *)(lVar10 + 0x1a) >> 3 & 1) != 0)) ||
       ((*(byte *)(lVar11 + 0x1a) >> 3 & 1) != 0)) {
      lVar10 = *(long *)(lVar11 + 0x50);
      uVar4 = *(uint *)(lVar10 + 0x20);
      if (uVar4 < 0x41) {
        if (*(ulong *)(lVar10 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar4) & 0x3f)) {
          if (*(ulong *)(lVar10 + 0x18) != 1L << ((ulong)(uVar4 - 1) & 0x3f)) goto LAB_00896af4;
          goto LAB_008969b0;
        }
      }
      else {
        uVar7 = FUN_00fda17c(lVar10 + 0x18);
        if (uVar4 != uVar7) {
          uVar4 = uVar4 - 1;
          if (((1L << (ulong)(uVar4 & 0x3f) &
               *(ulong *)(*(long *)(lVar10 + 0x18) + (ulong)(uVar4 >> 6) * 8)) == 0) ||
             (uVar7 = FUN_00fda110(lVar10 + 0x18), uVar4 != uVar7)) goto LAB_00896af4;
LAB_008969b0:
          lVar16 = *param_1;
          FUN_007c7c78(lVar16,0x11);
          auVar19 = FUN_007e15d4(lVar16,0x97,&local_30,uVar5,extraout_x1,uVar1,uVar2);
          FUN_007e2ee4(*param_1,1,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
          lVar11 = *param_1;
          FUN_007e2ee4(lVar11,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
          uVar2 = local_38;
          lVar10 = *(long *)(auVar19._0_8_ + 0x28);
          lVar16 = (auVar19._8_8_ & 0xffffffff) * 0x10;
          uVar1 = CONCAT71(uStack_3f,local_40);
          cVar6 = *(char *)(lVar10 + lVar16);
          local_20._8_8_ = *(undefined8 *)(lVar10 + lVar16 + 8);
          local_20[0] = cVar6;
          if (cVar6 == '\0') {
            cVar6 = FUN_00b44b3c(local_20);
          }
          else {
            cVar6 = (byte)(cVar6 - 0xeU) < 0x69;
          }
          uVar8 = 0x95;
          if (cVar6 == '\0') {
            uVar8 = 0x94;
          }
          auVar19 = FUN_007e15d4(lVar11,uVar8,&local_30,uVar1,uVar2,auVar19._0_8_,
                                 auVar19._8_8_ & 0xffffffff);
          goto LAB_00896914;
        }
      }
      lVar16 = *param_1;
      auVar19 = FUN_007e2ee4(lVar16,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
      auVar19 = FUN_007e3d8c(lVar16,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                             auVar19._0_8_,auVar19._8_8_);
      goto LAB_00896914;
    }
    auVar19 = FUN_007e3158(*param_1,0x38,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar10);
  }
LAB_00896914:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar19;
}

