// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00215488
// address: 0x215488
// body: available
// range: 0x215488-0x215b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00215488(long *param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            long param_6)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  code **ppcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  code **ppcVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined4 uVar18;
  undefined2 uVar19;
  long local_70;
  undefined4 local_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  undefined1 local_50 [16];
  code *local_40;
  code *local_38;
  
  local_70 = *(long *)(param_6 + 0x40);
  FUN_00620e6c(&local_70);
  local_68 = *(undefined4 *)(param_6 + 0x3c);
  local_60 = **(undefined1 **)(param_6 + 0x28);
  local_58 = *(undefined8 *)(*(undefined1 **)(param_6 + 0x28) + 8);
  auVar14 = FUN_0086450c(param_1,param_1[1],CONCAT71(uStack_5f,local_60),local_58);
  auVar14._8_8_ = auVar14._8_8_;
  uVar11 = auVar14._0_8_;
  local_50 = FUN_0062f260(&local_60);
  iVar4 = FUN_0062f470(local_50);
  if ((*(ushort *)(param_6 + 0x48) >> 3 & 1) == 0) {
    local_40 = (code *)0x0;
    ppcVar6 = operator_new(1);
    local_38 = FUN_00865880;
    local_40 = FUN_00863ed4;
    local_50._0_8_ = ppcVar6;
    cVar3 = FUN_007c66f8(param_4,param_5,local_50,0);
    if (local_40 != (code *)0x0) {
      (*local_40)(local_50,local_50,3);
    }
    if (cVar3 == '\0') goto LAB_00215a34;
    lVar7 = FUN_007ca5e8(*(undefined8 *)(*(long *)(param_6 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_6 + 0x20) + 0x30),0);
    if (lVar7 != 0) {
      lVar7 = *(long *)(lVar7 + 0x50);
      uVar1 = *(uint *)(lVar7 + 0x20);
      if (uVar1 < 0x41) {
        bVar2 = *(long *)(lVar7 + 0x18) == 0;
      }
      else {
        uVar5 = FUN_00fd9f6c(lVar7 + 0x18);
        bVar2 = uVar1 == uVar5;
      }
      if (!bVar2) {
        local_50._0_8_ = &local_40;
        local_50._8_8_ = 0x800000000;
        auVar14 = (**(code **)(*(long *)param_1[1] + 0x600))
                            ((long *)param_1[1],param_6,lVar7 + 0x18,*param_1,local_50);
        lVar7 = auVar14._0_8_;
        if (lVar7 == 0) {
          uVar13 = 0;
          lVar7 = 0;
        }
        else {
          ppcVar6 = (code **)(local_50._0_8_ + (local_50._8_8_ & 0xffffffff) * 8);
          for (ppcVar12 = (code **)local_50._0_8_; ppcVar12 != ppcVar6; ppcVar12 = ppcVar12 + 1) {
            FUN_0087c148(param_1,*ppcVar12);
          }
          uVar13 = auVar14._8_8_ & 0xffffffff;
        }
        auVar14._8_8_ = uVar13;
        auVar14._0_8_ = lVar7;
        if ((code **)local_50._0_8_ != &local_40) {
          free((void *)local_50._0_8_);
        }
        if (lVar7 != 0) goto LAB_00215ab0;
      }
    }
    lVar7 = (param_3 & 0xffffffff) * 0x10;
    auVar14 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar7),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar7 + 8));
    uVar9 = auVar14._8_8_;
    uVar8 = auVar14._0_8_;
    auVar14 = FUN_007e2ee4(*param_1,iVar4,&local_70,uVar8,uVar9,0,0);
    auVar15 = FUN_007df47c(*param_1,0x8e,&local_70,CONCAT71(uStack_5f,local_60),local_58,param_4,
                           param_5,0);
    auVar16 = FUN_007e06b4(*param_1,auVar15._0_8_,auVar15._8_8_,&local_70,uVar8,uVar9);
    uVar17 = auVar16._0_8_;
    uVar13 = auVar15._8_8_ & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
    auVar14 = FUN_007e3d8c(*param_1,0x36,&local_70,uVar8,uVar9,auVar14._0_8_,auVar14._8_8_,uVar17,
                           uVar17,uVar13,0);
    cVar3 = FUN_0087281c(auVar14._0_8_,auVar14._8_8_,0);
    if (cVar3 != '\0') {
      lVar7 = *param_1;
      auVar15 = FUN_007e2ee4(lVar7,iVar4 + -1,&local_70,uVar8,uVar9,0,0);
      auVar15 = FUN_007e3d8c(lVar7,0x87,&local_70,CONCAT71(uStack_5f,local_60),local_58,param_2,
                             param_3,lVar7,auVar15,0);
      FUN_0087c148(param_1,auVar15._0_8_);
      auVar14 = FUN_007e3d8c(*param_1,0x88,&local_70,CONCAT71(uStack_5f,local_60),local_58,
                             auVar15._0_8_,auVar15._8_8_,auVar14._0_8_,auVar14,0);
      FUN_0087c148(param_1,auVar14._0_8_);
      auVar14 = FUN_007e3d8c(*param_1,0x35,&local_70,CONCAT71(uStack_5f,local_60),local_58,param_2,
                             param_3,auVar14._8_8_,auVar14,0);
      FUN_0087c148(param_1,auVar14._0_8_);
      uVar19 = 0;
      auVar14 = FUN_007e3d8c(*param_1,0x87,&local_70,CONCAT71(uStack_5f,local_60),local_58,
                             auVar14._0_8_,auVar14._8_8_);
      uVar18 = (undefined4)((ulong)uVar17 >> 0x20);
      FUN_0087c148(param_1,auVar14._0_8_);
      auVar15 = FUN_007e2ee4(*param_1,1,&local_70,CONCAT71(uStack_5f,local_60),local_58,0,0);
      auVar16 = FUN_007e2d00(*param_1,&local_70,CONCAT71(uStack_5f,local_60),local_58,0,0);
      auVar15 = FUN_0062f480(*param_1,&local_70,uVar11,auVar14._8_8_,param_4,param_5,auVar15._0_8_,
                             auVar15._8_8_,CONCAT44(uVar18,0x11),uVar13,uVar19);
      auVar16 = FUN_0062f480(*param_1,&local_70,uVar11,auVar14._8_8_,param_4,param_5,auVar16._0_8_,
                             auVar16._8_8_,0x11);
      auVar15 = FUN_007e3d8c(*param_1,0x83,&local_70,uVar11,auVar14._8_8_,auVar15._0_8_,
                             auVar15._8_8_,*param_1,auVar16,0);
      auVar15 = FUN_0084797c(*param_1,&local_70,CONCAT71(uStack_5f,local_60),local_58,auVar15._0_8_,
                             auVar15._8_8_,param_2,param_3,auVar14);
      uVar10 = auVar14._8_8_ & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff;
      auVar14 = FUN_007e2ee4(*param_1,0,&local_70,CONCAT71(uStack_5f,local_60),local_58,0,0);
      uVar19 = 0;
      uVar13 = uVar10;
      auVar16 = FUN_007e3d8c(*param_1,0x36,&local_70,CONCAT71(uStack_5f,local_60),local_58,
                             auVar14._0_8_,auVar14._8_8_);
      auVar14 = FUN_0062f480(*param_1,&local_70,uVar11,auVar14._8_8_,param_4,param_5,auVar14._0_8_,
                             auVar14._8_8_,0x14,uVar13,uVar19);
      auVar14 = FUN_0084797c(*param_1,&local_70,CONCAT71(uStack_5f,local_60),local_58,auVar14._0_8_,
                             auVar14._8_8_,auVar16._0_8_,auVar16._8_8_,auVar15._0_8_,uVar10);
      goto LAB_00215ab0;
    }
  }
  else {
LAB_00215a34:
    uVar11 = *(undefined8 *)(**(long **)(*param_1 + 0x20) + 0x70);
    cVar3 = FUN_0087281c(param_4,param_5,0);
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*(long *)param_1[1] + 0x58))
                        ((long *)param_1[1],**(undefined1 **)(param_6 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_6 + 0x28) + 8),uVar11);
      if (cVar3 == '\0') {
        cVar3 = FUN_00e78644(**(long **)(*param_1 + 0x20) + 0x70,0x11);
        if (cVar3 == '\0') {
          local_50._0_8_ = &local_40;
          local_50._8_8_ = 0x800000000;
          auVar14 = FUN_00855278(param_1[1],param_6,*param_1,(char)param_1[3],local_50);
          lVar7 = auVar14._0_8_;
          if (lVar7 == 0) {
            uVar13 = 0;
            lVar7 = 0;
          }
          else {
            ppcVar6 = (code **)(local_50._0_8_ + (local_50._8_8_ & 0xffffffff) * 8);
            for (ppcVar12 = (code **)local_50._0_8_; ppcVar12 != ppcVar6; ppcVar12 = ppcVar12 + 1) {
              FUN_0087c148(param_1,*ppcVar12);
            }
            uVar13 = auVar14._8_8_ & 0xffffffff;
          }
          auVar14._8_8_ = uVar13;
          auVar14._0_8_ = lVar7;
          if ((code **)local_50._0_8_ != &local_40) {
            free((void *)local_50._0_8_);
          }
          if (lVar7 != 0) goto LAB_00215ab0;
        }
      }
    }
  }
  auVar14 = ZEXT816(0);
LAB_00215ab0:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar14;
}

