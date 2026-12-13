// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00924400
// address: 0x924400
// body: available
// range: 0x924400-0x924ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00924400(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined *puVar14;
  ulong unaff_x27;
  undefined8 uVar15;
  undefined1 auVar16 [12];
  ulong in_stack_fffffffffffffe28;
  char local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  long local_90;
  ulong local_88;
  char local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  void *local_60;
  uint local_58;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  void *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18 [2];
  undefined8 local_10;
  
  bVar1 = **(byte **)(param_2 + 0x28);
  uVar13 = (ulong)bVar1;
  uVar12 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar1,uVar12);
  local_a0 = (char)local_18[0];
  bVar4 = *(short *)(param_2 + 0x18) != 0xa0;
  local_98 = local_10;
  local_70 = *(long *)(param_2 + 0x40);
  local_90 = **(long **)(param_2 + 0x20);
  local_88 = (*(long **)(param_2 + 0x20))[1];
  lVar7 = (local_88 & 0xffffffff) * 0x10;
  cVar2 = *(char *)(*(long *)(local_90 + 0x28) + lVar7);
  local_78 = *(undefined8 *)(*(long *)(local_90 + 0x28) + lVar7 + 8);
  local_80 = cVar2;
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  local_50[0] = 5;
  local_48 = 0;
  if (cVar2 != '\x05') {
    if (cVar2 == '\0') {
      uVar5 = FUN_00b44b5c(&local_80);
      uVar6 = FUN_005c814c(local_50);
      if (uVar6 < uVar5) {
        local_40[0] = 6;
        local_38 = 0;
        uVar5 = FUN_00b44b5c(&local_80);
        uVar6 = FUN_005c814c(local_40);
        if (uVar5 <= uVar6) goto LAB_009247a8;
        local_28 = 0;
        local_30 = (void *)CONCAT71(local_30._1_7_,7);
        uVar5 = FUN_00b44b5c(&local_80);
LAB_00924754:
        uVar6 = FUN_005c814c(&local_30);
        uVar10 = 0x1d6;
        if (uVar5 <= uVar6) {
LAB_00924768:
          auVar16 = FUN_007df47c(param_1[1],0x9c,&local_70,7,0,local_90,local_88,0);
          local_90 = auVar16._0_8_;
          uVar10 = 0x11e;
          local_88 = CONCAT44(local_88._4_4_,auVar16._8_4_);
        }
        goto LAB_009247f0;
      }
    }
    else {
      uVar5 = FUN_005c814c(&local_80);
      uVar6 = FUN_005c814c(local_50);
      if (uVar6 < uVar5) {
        local_38 = 0;
        local_40[0] = 6;
        if (cVar2 != '\x06') {
          uVar5 = FUN_005c814c(&local_80);
          uVar6 = FUN_005c814c(local_40);
          if (uVar6 < uVar5) {
            local_28 = 0;
            local_30 = (void *)CONCAT71(local_30._1_7_,7);
            if (cVar2 != '\a') {
              uVar5 = FUN_005c814c(&local_80);
              goto LAB_00924754;
            }
            goto LAB_00924768;
          }
        }
LAB_009247a8:
        uVar9 = 0x9c;
        if (bVar4) {
          uVar9 = 0x9d;
        }
        auVar16 = FUN_007df47c(param_1[1],uVar9,&local_70,6,0,local_90,local_88,0);
        local_90 = auVar16._0_8_;
        uVar10 = 0x119;
        local_88 = CONCAT44(local_88._4_4_,auVar16._8_4_);
LAB_009247f0:
        FUN_00861738(&local_20,*param_1,param_1[1],uVar10,uVar13,uVar12,&local_90,1,1,&local_70,
                     in_stack_fffffffffffffe28 & 0xffffffffffffff00,1);
        *(undefined4 *)(*param_4 + 8) = local_18[0];
        *(undefined8 *)*param_4 = local_20;
        FUN_008efa94(param_1,*(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),param_3,param_4);
        unaff_x27 = uVar13;
        goto joined_r0x0092469c;
      }
    }
  }
  uVar9 = 0x9c;
  if (bVar4) {
    uVar9 = 0x9d;
  }
  auVar16 = FUN_007df47c(param_1[1],uVar9,&local_70,5,0,local_90,local_88,0);
  local_90 = auVar16._0_8_;
  uVar10 = param_1[1];
  local_88 = CONCAT44(local_88._4_4_,auVar16._8_4_);
  lVar7 = FUN_007c5d7c(CONCAT71(uStack_9f,local_a0),local_98);
  if (local_a0 == '\0') {
    uVar5 = FUN_00b44b5c(&local_a0);
    local_28 = CONCAT44(local_28._4_4_,uVar5);
    if (0x40 < uVar5) goto LAB_009245d8;
LAB_00924a78:
    local_30 = (void *)0x0;
    lVar8 = FUN_00fcdc28();
    if (lVar7 == lVar8) goto LAB_00924a8c;
LAB_00924600:
    thunk_FUN_00fd1ba4(local_18,lVar7,&local_30);
  }
  else {
    uVar5 = FUN_005c814c(&local_a0);
    local_28 = CONCAT44(local_28._4_4_,uVar5);
    if (uVar5 < 0x41) goto LAB_00924a78;
LAB_009245d8:
    FUN_00fd8a88(&local_30,0,0);
    lVar8 = FUN_00fcdc28();
    if (lVar7 != lVar8) goto LAB_00924600;
LAB_00924a8c:
    FUN_00fd3310(local_18,lVar7,&local_30);
  }
  auVar16 = FUN_007e3b60(uVar10,&local_20,&local_70,CONCAT71(uStack_9f,local_a0),local_98,0);
  *param_3 = auVar16;
  FUN_005deeac(local_18);
  if ((0x40 < (uint)local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  auVar16 = FUN_007df47c(param_1[1],0xa0,&local_70,CONCAT71(uStack_9f,local_a0),local_98,local_90,
                         local_88,0);
  *param_4 = auVar16;
joined_r0x0092469c:
  if (bVar4) {
    auVar16 = FUN_007e3d8c(param_1[1],0x33,&local_70,unaff_x27 & 0xffffffffffffff00 | uVar13,uVar12,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
    *param_4 = auVar16;
    lVar7 = (local_88 & 0xffffffff) * 0x10;
    local_80 = *(char *)(*(long *)(local_90 + 0x28) + lVar7);
    local_78 = *(undefined8 *)(*(long *)(local_90 + 0x28) + lVar7 + 8);
    if (local_80 == '\x06') {
      puVar14 = &DAT_0128ddc0;
    }
    else if (local_80 == '\a') {
      puVar14 = &DAT_0128dd70;
    }
    else {
      puVar14 = &DAT_0128dd60;
    }
    uVar10 = FUN_00fcdc28();
    uVar15 = param_1[1];
    FUN_00fd8d0c(&local_60,0x80,puVar14,2);
    FUN_00fd3310(local_18,uVar10,&local_60);
    FUN_007e3b60(uVar15,&local_20,&local_70,0xd,0,0);
    auVar16 = FUN_007e3d8c(uVar15,0x52,&local_70,unaff_x27 & 0xffffffffffffff00 | uVar13,uVar12,
                           *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
    *param_3 = auVar16;
    FUN_005deeac(local_18);
    if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    uVar10 = param_1[1];
    FUN_007e2ee4(uVar10,0,&local_70,CONCAT71(uStack_7f,local_80),local_78,0,0);
    uVar13 = local_88;
    lVar8 = local_90;
    lVar11 = *(long *)(*(long *)*param_3 + 0x28);
    lVar7 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
    uVar3 = *(undefined1 *)(lVar11 + lVar7);
    uVar12 = *(undefined8 *)(lVar11 + lVar7 + 8);
    FUN_007c7c78(uVar10,0x14);
    auVar16 = FUN_007e7e24(uVar10,0x96,&local_70,uVar3,uVar12,lVar8,uVar13);
    *param_3 = auVar16;
    FUN_008efa94(param_1,*(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),param_3,param_4);
  }
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return;
}

