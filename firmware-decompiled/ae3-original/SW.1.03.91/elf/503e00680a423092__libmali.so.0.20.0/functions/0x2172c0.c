// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002172c0
// address: 0x2172c0
// body: available
// range: 0x2172c0-0x217b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_002172c0(long *param_1,long param_2,undefined4 param_3,long param_4,ulong param_5,long param_6)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  long local_60;
  undefined4 local_58;
  long *local_50;
  uint local_48;
  undefined8 *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  lVar8 = (param_5 & 0xffffffff) * 0x10;
  local_60 = *(long *)(param_6 + 0x40);
  local_70 = *(undefined1 *)(*(long *)(param_4 + 0x28) + lVar8);
  local_68 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar8 + 8);
  FUN_00620e6c(&local_60);
  local_58 = *(undefined4 *)(param_6 + 0x3c);
  if ((*(short *)(param_2 + 0x18) == 0x31) || (*(short *)(param_4 + 0x18) == 0x31)) {
    auVar14 = FUN_007e2ee4(*param_1,0,&local_60,CONCAT71(uStack_6f,local_70),local_68,0,0);
  }
  else {
    auVar14 = FUN_00880a0c(param_1,1,param_2,param_3,param_4,param_5 & 0xffffffff,&local_60);
    if (auVar14._0_8_ == 0) {
      if ((*(short *)(param_2 + 0x18) == 0x35) && (*(short *)(param_4 + 0x18) == 0x88)) {
        uVar3 = FUN_0062f470(&local_70);
        if (uVar3 < 0x41) {
          lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
          sVar1 = *(short *)(lVar8 + 0x18);
          if ((sVar1 == 10) || (sVar1 == 0x21)) {
            lVar11 = *(long *)(*(long *)(param_4 + 0x20) + 0x28);
            sVar1 = *(short *)(lVar11 + 0x18);
            if ((sVar1 == 10) || (sVar1 == 0x21)) {
              lVar8 = *(long *)(lVar8 + 0x50);
              local_48 = *(uint *)(lVar8 + 0x20);
              if (local_48 < 0x41) {
                local_50 = *(long **)(lVar8 + 0x18);
              }
              else {
                FUN_00fd8bd8(&local_50);
              }
              lVar8 = *(long *)(lVar11 + 0x50);
              local_38 = *(uint *)(lVar8 + 0x20);
              if (local_38 < 0x41) {
                local_40 = *(undefined8 **)(lVar8 + 0x18);
              }
              else {
                FUN_00fd8bd8(&local_40);
              }
              uVar3 = local_48;
              iVar13 = local_48 + 1;
              cVar2 = FUN_007c4658(&local_50,local_48 - 1);
              if (cVar2 == '\0') {
                iVar5 = FUN_007c48c8(&local_50);
              }
              else {
                iVar5 = FUN_007c48fc(&local_50);
              }
              if ((uint)(iVar13 - iVar5) < 0x41) {
                uVar4 = FUN_0062f470(&local_70);
                cVar2 = FUN_007c46f8(&local_40,uVar4);
                if (cVar2 != '\0') {
                  if (uVar3 < 0x41) {
                    uVar6 = (ulong)(0x40 - uVar3);
                    lVar8 = ((long)local_50 << (uVar6 & 0x3f)) >> (uVar6 & 0x3f);
                  }
                  else {
                    lVar8 = *local_50;
                  }
                  cVar2 = (**(code **)(*(long *)param_1[1] + 0x338))((long *)param_1[1],lVar8);
                  if (cVar2 == '\0') {
                    uVar12 = FUN_0062f470(&local_70);
                    puVar9 = local_40;
                    if (0x40 < local_38) {
                      puVar9 = (undefined8 *)*local_40;
                    }
                    FUN_007c41e4(&local_30,uVar12,puVar9);
                    cVar2 = FUN_007cf4f0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_30
                                         ,0);
                    if (cVar2 != '\0') {
                      if (local_48 < 0x41) {
                        local_50 = (long *)((ulong)local_50 | (ulong)local_30);
                      }
                      else {
                        FUN_00fd9360(&local_50,&local_30);
                      }
                      if (local_48 < 0x41) {
                        lVar8 = ((long)local_50 << ((ulong)(0x40 - local_48) & 0x3f)) >>
                                ((ulong)(0x40 - local_48) & 0x3f);
                      }
                      else {
                        lVar8 = *local_50;
                      }
                      cVar2 = (**(code **)(*(long *)param_1[1] + 0x338))((long *)param_1[1],lVar8);
                      if (cVar2 != '\0') {
                        local_20 = *(long *)(param_2 + 0x40);
                        uVar12 = 0;
                        FUN_00620e6c(&local_20);
                        lVar8 = *param_1;
                        local_18 = *(undefined4 *)(param_2 + 0x3c);
                        puVar9 = *(undefined8 **)(param_2 + 0x20);
                        FUN_007e2c9c(lVar8,&local_50,&local_60,CONCAT71(uStack_6f,local_70),local_68
                                     ,0,0);
                        local_10 = FUN_007e3d8c(lVar8,0x35,&local_20,CONCAT71(uStack_6f,local_70),
                                                local_68,*puVar9,puVar9[1]);
                        FUN_0089269c(param_1,param_2,local_10,1);
                        if (local_20 != 0) {
                          FUN_00ef1b74(&local_20);
                        }
                        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
                          operator_delete__(local_30);
                        }
                        if ((0x40 < local_38) && (local_40 != (undefined8 *)0x0)) {
                          operator_delete__(local_40);
                        }
                        if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
                          operator_delete__(local_50);
                        }
                        goto LAB_00217418;
                      }
                    }
                    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
                      operator_delete__(local_30);
                    }
                  }
                }
              }
              if ((0x40 < local_38) && (local_40 != (undefined8 *)0x0)) {
                operator_delete__(local_40);
              }
              if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
                operator_delete__(local_50);
              }
            }
          }
        }
      }
      if (((*(short *)(param_2 + 0x18) == 0x88) &&
          (cVar2 = FUN_007c9100(param_2,1,param_3), cVar2 != '\0')) &&
         ((*(short *)(param_4 + 0x18) == 10 || (*(short *)(param_4 + 0x18) == 0x21)))) {
        lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
        sVar1 = *(short *)(lVar8 + 0x18);
        if ((sVar1 == 10) || (sVar1 == 0x21)) {
          uVar6 = FUN_0062f470(&local_70);
          lVar8 = *(long *)(lVar8 + 0x50);
          if (*(uint *)(lVar8 + 0x20) < 0x41) {
            iVar13 = (int)*(undefined8 *)(lVar8 + 0x18);
          }
          else {
            iVar13 = (int)**(undefined8 **)(lVar8 + 0x18);
          }
          if (iVar13 != 0) {
            lVar8 = *(long *)(param_4 + 0x50) + 0x18;
            uVar6 = uVar6 >> 1 & 0x7fffffff;
            iVar5 = FUN_007c49b8(lVar8);
            auVar14 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar6);
            uVar10 = auVar14._8_8_;
            uVar12 = auVar14._0_8_;
            cVar2 = FUN_008688e0(lVar8);
            if (((((cVar2 != '\0') && ((uint)(iVar5 + iVar13) <= (uint)uVar6)) &&
                 (cVar2 = (**(code **)(*(long *)param_1[1] + 0x3f0))
                                    ((long *)param_1[1],CONCAT71(uStack_6f,local_70),local_68,uVar12
                                     ,uVar10), cVar2 != '\0')) &&
                ((cVar2 = (**(code **)(*(long *)param_1[1] + 0x4e0))
                                    ((long *)param_1[1],0x82,uVar12,uVar10), cVar2 != '\0' &&
                 (cVar2 = (**(code **)(*(long *)param_1[1] + 0x4e0))
                                    ((long *)param_1[1],0x88,uVar12,uVar10), cVar2 != '\0')))) &&
               ((cVar2 = (**(code **)(*(long *)param_1[1] + 0x368))
                                   ((long *)param_1[1],CONCAT71(uStack_6f,local_70),local_68,uVar12,
                                    uVar10), cVar2 != '\0' &&
                (cVar2 = (**(code **)(*(long *)param_1[1] + 0x380))
                                   ((long *)param_1[1],uVar12,uVar10,CONCAT71(uStack_6f,local_70),
                                    local_68), cVar2 != '\0')))) {
              lVar11 = param_1[1];
              uVar7 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
              auVar14 = FUN_00b2af30(lVar11,uVar12,uVar10,uVar7,1);
              lVar11 = *param_1;
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar15 = FUN_007df47c(lVar11,0x9f,local_10,uVar12,uVar10,
                                     **(undefined8 **)(param_2 + 0x20),
                                     (*(undefined8 **)(param_2 + 0x20))[1],0);
              if ((void *)local_10._0_8_ != (void *)0x0) {
                FUN_00ef1b74(local_10);
              }
              lVar11 = *param_1;
              FUN_00fda330(local_10,lVar8,uVar6);
              local_20 = *(long *)(param_2 + 0x40);
              FUN_00620e6c(&local_20);
              local_18 = *(undefined4 *)(param_2 + 0x3c);
              auVar16 = FUN_007e2c9c(lVar11,local_10,&local_20,uVar12,uVar10,0,0);
              if (local_20 != 0) {
                FUN_00ef1b74(&local_20);
              }
              if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_10._0_8_);
              }
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              lVar8 = *param_1;
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar14 = FUN_007e2ee4(lVar8,iVar13,local_10,auVar14._0_8_,auVar14._8_8_,0,0);
              if (local_10._0_8_ != 0) {
                FUN_00ef1b74(local_10);
              }
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              lVar8 = *param_1;
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar14 = FUN_007e3d8c(lVar8,0x88,local_10,uVar12,uVar10,auVar15._0_8_,auVar15._8_8_,
                                     *(undefined4 *)(param_2 + 0x3c),auVar14,0);
              if (local_10._0_8_ != 0) {
                FUN_00ef1b74(local_10);
              }
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              lVar8 = *param_1;
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar14 = FUN_007e3d8c(lVar8,0x82,local_10,uVar12,uVar10,auVar14._0_8_,auVar14._8_8_,
                                     *(undefined4 *)(param_2 + 0x3c),auVar16,0);
              if (local_10._0_8_ != 0) {
                FUN_00ef1b74(local_10);
              }
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              lVar8 = *param_1;
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar14 = FUN_007df47c(lVar8,0x9d,local_10,CONCAT71(uStack_6f,local_70),local_68,
                                     auVar14._0_8_,auVar14._8_8_,0);
              uVar12 = auVar14._8_8_;
              param_6 = auVar14._0_8_;
              if (local_10._0_8_ != 0) {
                FUN_00ef1b74(local_10);
              }
              goto LAB_00217418;
            }
          }
        }
      }
      param_6 = 0;
      uVar12 = 0;
      goto LAB_00217418;
    }
  }
  uVar12 = auVar14._8_8_;
  param_6 = auVar14._0_8_;
LAB_00217418:
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  auVar14._8_8_ = uVar12;
  auVar14._0_8_ = param_6;
  return auVar14;
}

