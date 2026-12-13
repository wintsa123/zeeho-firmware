// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00ef4498。
// rea decompile_all
// name: FUN_008960d4
// address: 0x8960d4
// body: available
// range: 0x8960d4-0x8967ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008960d4(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  short sVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 uVar7;
  uint uVar9;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  char cVar8;
  undefined4 uVar10;
  undefined8 *puVar14;
  undefined8 extraout_x1;
  undefined8 uVar15;
  code *pcVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  long *plVar20;
  ulong unaff_x28;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong in_stack_ffffffffffffff10;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [16];
  long local_10;
  undefined8 local_8;
  
  plVar20 = (long *)param_1[1];
  puVar14 = *(undefined8 **)(param_2 + 0x20);
  uVar17 = (ulong)**(byte **)(param_2 + 0x28);
  pcVar16 = *(code **)(*plVar20 + 0x118);
  uVar18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar15 = puVar14[6];
  sVar4 = *(short *)(param_2 + 0x18);
  uVar1 = *puVar14;
  uVar2 = puVar14[1];
  lVar19 = puVar14[5];
  uVar11 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  uVar7 = (*pcVar16)(plVar20,uVar11,*(undefined8 *)(*param_1 + 0x30),uVar17,uVar18);
  bVar6 = sVar4 == 0x3a;
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  lVar12 = FUN_007ca5e8(uVar1,uVar2,0);
  lVar13 = FUN_007ca5e8(lVar19,uVar15,0);
  if (lVar13 != 0) {
    if ((lVar12 == 0) ||
       (auVar21 = FUN_007e3158(*param_1,sVar4,&local_30,uVar17,uVar18,lVar12,lVar13),
       unaff_x28 = uVar17, auVar21._0_8_ == 0)) {
      if (bVar6 < (lVar13 != 0)) {
        lVar12 = *(long *)(lVar13 + 0x50);
        uVar3 = *(uint *)(lVar12 + 0x20);
        if (uVar3 < 0x41) {
          if (*(ulong *)(lVar12 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar3) & 0x3f))
          goto LAB_00896260;
        }
        else {
          uVar9 = FUN_00fda17c(lVar12 + 0x18);
          if (uVar3 == uVar9) {
LAB_00896260:
            lVar19 = *param_1;
            FUN_007c7c78(lVar19,0x11);
            auVar21 = FUN_007e15d4(lVar19,0x97,&local_30,uVar7,extraout_x1,uVar1,uVar2);
            lVar13 = *param_1;
            FUN_007e2ee4(lVar13,0,&local_30,unaff_x28 & 0xffffffffffffff00 | uVar17,uVar18,0,0);
            lVar12 = *(long *)(auVar21._0_8_ + 0x28);
            lVar19 = (auVar21._8_8_ & 0xffffffff) * 0x10;
            cVar8 = *(char *)(lVar12 + lVar19);
            local_20._8_8_ = *(undefined8 *)(lVar12 + lVar19 + 8);
            local_20[0] = cVar8;
            if (cVar8 == '\0') {
              cVar8 = FUN_00b44b3c(local_20);
            }
            else {
              cVar8 = (byte)(cVar8 - 0xeU) < 0x69;
            }
            uVar10 = 0x95;
            if (cVar8 == '\0') {
              uVar10 = 0x94;
            }
            auVar21 = FUN_007e15d4(lVar13,uVar10,&local_30,uVar17,uVar18,auVar21._0_8_,
                                   auVar21._8_8_ & 0xffffffff);
            goto LAB_008961fc;
          }
        }
      }
      goto LAB_008961e0;
    }
  }
  else {
LAB_008961e0:
    auVar21 = FUN_00870b84(param_2,*param_1);
    auVar21._8_8_ = auVar21._8_8_;
    if (auVar21._0_8_ != 0) goto LAB_008961fc;
    auVar21 = FUN_00875134(param_1,param_2);
    if (auVar21._0_8_ == 0) {
      if (bVar6) {
        cVar8 = FUN_007d007c(*param_1,lVar19,uVar15,0);
        if ((cVar8 == '\0') || (cVar8 = FUN_007d007c(*param_1,uVar1,uVar2,0), cVar8 == '\0')) {
LAB_00896448:
          uVar11 = *(undefined8 *)(**(long **)(*param_1 + 0x20) + 0x70);
          cVar8 = FUN_007c8558(*param_1,lVar19,uVar15);
          if ((cVar8 != '\0') &&
             (cVar8 = (**(code **)(*(long *)param_1[1] + 0x58))
                                ((long *)param_1[1],unaff_x28 & 0xffffffffffffff00 | uVar17,uVar18,
                                 uVar11), cVar8 == '\0')) {
            if (bVar6) {
              auVar22 = FUN_00215488(param_1,uVar1,uVar2,lVar19,uVar15,param_2);
              uVar11 = 0x38;
              if (auVar22._0_8_ != 0) {
LAB_0089661c:
                local_20._0_8_ = uVar1;
                local_20._8_8_ = uVar2;
                local_10 = lVar19;
                local_8 = uVar15;
                lVar19 = FUN_007d28f0(*param_1,uVar11,*(undefined8 *)(param_2 + 0x28),
                                      *(undefined2 *)(param_2 + 0x3a),local_20,2,0);
                if (lVar19 != 0) {
                  local_20 = auVar22;
                  FUN_0089269c(param_1,lVar19,local_20,1);
                }
                uVar17 = unaff_x28 & 0xffffffffffffff00 | uVar17;
                uVar11 = FUN_007e3d8c(*param_1,0x37,&local_30,uVar17,uVar18,auVar22._0_8_,
                                      auVar22._8_8_);
                auVar21 = FUN_007e3d8c(*param_1,0x36,&local_30,uVar17,uVar18,uVar1,uVar2);
                FUN_0087c148(param_1,auVar22._0_8_);
                FUN_0087c148(param_1,uVar11);
                goto LAB_008961fc;
              }
            }
            else {
              auVar22 = FUN_00215b80(param_1,uVar1,uVar2,lVar19,uVar15,param_2);
              if (auVar22._0_8_ != 0) {
                uVar11 = 0x39;
                goto LAB_0089661c;
              }
            }
          }
          lVar19 = FUN_00217b14(param_1,param_2);
          auVar22._8_8_ = local_20._8_8_;
          auVar22._0_8_ = local_20._0_8_;
          if (lVar19 == 0) {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = auVar21._8_8_ & 0xffffffff00000000;
            auVar21 = auVar5 << 0x40;
          }
          else {
            auVar21._8_8_ = auVar21._8_8_ & 0xffffffff00000000 | 1;
            auVar21._0_8_ = lVar19;
            local_20 = auVar22;
          }
          goto LAB_008961fc;
        }
        auVar21 = FUN_007e3d8c(*param_1,0x3b,&local_30,unaff_x28 & 0xffffffffffffff00 | uVar17,
                               uVar18,uVar1,uVar2);
      }
      else {
        unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar17;
        auVar21 = FUN_007e2d00(*param_1,&local_30,unaff_x28,uVar18,0,0);
        cVar8 = FUN_007d0244(*param_1,lVar19,uVar15);
        if ((cVar8 == '\0') &&
           ((*(short *)(lVar19 + 0x18) != 0x86 ||
            (cVar8 = FUN_007d0244(*param_1,**(undefined8 **)(lVar19 + 0x20),
                                  (*(undefined8 **)(lVar19 + 0x20))[1]), cVar8 == '\0'))))
        goto LAB_00896448;
        uVar11 = FUN_007e3d8c(*param_1,0x35,&local_30,unaff_x28,uVar18,lVar19,uVar15,auVar21._0_8_,
                              auVar21,in_stack_ffffffffffffff10 & 0xffffffffffff0000);
        FUN_0087c148(param_1,uVar11);
        auVar21 = FUN_007e3d8c(*param_1,0x82,&local_30,unaff_x28,uVar18,uVar1,uVar2);
      }
    }
  }
LAB_008961fc:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar21;
}

