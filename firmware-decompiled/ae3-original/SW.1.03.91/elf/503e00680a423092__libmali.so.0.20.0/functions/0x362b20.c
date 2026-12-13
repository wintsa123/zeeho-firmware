// 功能：功能未能确认；可见对 SUB81 的调用。
// rea decompile_all
// name: FUN_00362b20
// address: 0x362b20
// body: available
// range: 0x362b20-0x36313b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00362b20(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined4 local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [8];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_98 = *(long *)(param_1 + 0x50) + 8;
  if (*(byte *)(param_2 + 0x78) != 0) {
    local_98 = *(long *)(param_1 + 0x50) + 0x3b0;
  }
  local_a0 = 0;
  uStack_8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = (ulong)*(byte *)(param_2 + 0x78) << 0x10;
  iVar6 = FUN_0035cfe0(0x180,6,local_98,&local_120);
  if (iVar6 == 0) {
    lVar4 = CONCAT44(uStack_11c,local_120);
    *(undefined1 *)(lVar4 + 0x10) = 0x15;
    iVar6 = (*(int **)(param_2 + 8))[1];
    iVar2 = **(int **)(param_2 + 8);
    uVar7 = FUN_0035dd40(param_2);
    iVar6 = FUN_0035dda0(lVar4 + 0x20,(iVar6 + 1) - iVar2,*(undefined4 *)(param_2 + 0x3c));
    if (iVar6 == 0) {
      uVar13 = *(undefined8 *)(param_1 + 0x4038);
      *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(param_1 + 0x4030);
      *(undefined8 *)(lVar4 + 0x30) = uVar13;
      lVar1 = lVar4 + 0x100;
      *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)(param_1 + 0x4040);
      uVar12 = *(uint *)(param_2 + 0x4c);
      uVar11 = *(undefined4 *)(param_2 + 0x48);
      iVar6 = **(int **)(param_2 + 8);
      iVar2 = *(int *)(*(long *)(param_2 + 0x10) + 4);
      iVar3 = *(int *)(param_2 + 0x80);
      uVar13 = **(undefined8 **)(param_1 + 0x3668);
      *(char *)(lVar4 + 0x28) = (char)*(undefined4 *)(param_2 + 0x44);
      *(int *)(lVar4 + 0x2c) = iVar3 - iVar6;
      *(byte *)(lVar4 + 0x29) = *(byte *)(lVar4 + 0x29) & 0xf8 | (byte)uVar11 & 7;
      *(undefined8 *)(lVar4 + 0x38) = uVar13;
      *(int *)(lVar4 + 0x34) = iVar2 + -1;
      *(ushort *)(lVar4 + 0x2a) =
           (ushort)((uVar12 & 3) << 3) | *(ushort *)(lVar4 + 0x2a) & 999 | 0x1400;
      uVar11 = 0x100;
      if ((*(uint *)(param_1 + 0x4020) & 0x20) != 0) {
        uVar11 = 0x60;
      }
      plVar8 = (long *)FUN_003613a0(param_1,1,uVar11);
      *(byte *)(lVar4 + 0x100) = *(byte *)(lVar4 + 0x100) & 0xe5 | 2;
      *(undefined4 *)(lVar4 + 0x104) = **(undefined4 **)(param_2 + 8);
      iVar6 = FUN_0035f7a0(param_1,local_98,1,plVar8,1,lVar1);
      if (iVar6 == 0) {
        iVar6 = FUN_00360360(param_1,local_98,*(undefined8 *)(param_1 + 0x3668),1,lVar1);
        if (iVar6 == 0) {
          local_114 = *(undefined4 *)(param_2 + 0x3c);
          local_110 = 0;
          local_108 = 0;
          local_100 = 0;
          local_f8 = 0;
          local_f0 = 0;
          local_e8 = (undefined1  [8])0x0;
          local_e0 = 0;
          uStack_d8 = 0;
          local_120 = 1;
          uStack_11c = 5;
          local_118 = uVar7;
          if ((*(byte *)(*(long *)(param_1 + 0x58) + 0x38) >> 5 & 1) != 0) {
            lVar9 = *(long *)(*(long *)(param_1 + 0x58) + 0x30);
            if (lVar9 == 0) {
              bVar5 = 0;
            }
            else {
              bVar5 = (byte)(*(uint *)(lVar9 + 0x4c) >> 4) & 1;
            }
            local_110 = (ulong)bVar5 << 0x38;
            if (1 < *(uint *)(param_1 + 0x40)) {
              FUN_003610e0(param_1);
            }
          }
          lVar9 = local_110;
          local_110._7_1_ = SUB81(lVar9,7);
          local_110._0_7_ =
               CONCAT16(local_10._2_1_,
                        CONCAT15(local_10._2_1_,
                                 CONCAT14(*(undefined1 *)(param_2 + 0x41),(undefined4)local_110)));
          local_e8[4] = 0;
          if (*(char *)(param_1 + 0x4028) == '\0') {
            uVar12 = (uint)*(byte *)(param_2 + 0x84);
            local_108._4_4_ = 0;
          }
          else {
            uVar12 = 1;
            local_108._4_4_ = (uint)*(byte *)(param_2 + 0x84);
          }
          local_108 = CONCAT44(local_108._4_4_,uVar12);
          local_100 = CONCAT71(local_100._1_7_,1);
          if ((*(uint *)(param_1 + 0x4020) >> 5 & 1) != 0) {
            local_f8 = *(undefined8 *)(lVar4 + 0x148);
            local_f0 = *(undefined8 *)(lVar4 + 0x140);
            local_e8[4] = 1;
            local_e8._0_4_ = **(undefined4 **)(param_2 + 8);
          }
          iVar6 = FUN_00363ca0(param_1,&local_120,&local_d0);
          if (iVar6 == 0) {
            if (local_10._1_1_ == '\0') {
              bVar5 = *(byte *)(lVar4 + 0x29);
            }
            else {
              *(undefined1 *)(lVar4 + 0x83) = (undefined1)local_10;
              bVar5 = *(byte *)(lVar4 + 0x29) & 0xbf | 0x60;
              *(byte *)(lVar4 + 0x29) = bVar5;
            }
            *(undefined8 *)(lVar4 + 0x150) = local_50;
            *(undefined8 *)(lVar4 + 0x158) = local_48;
            if ((long *)plVar8[1] == (long *)0x0) {
              lVar9 = 0;
            }
            else {
              lVar9 = *(long *)plVar8[1];
            }
            lVar10 = *plVar8;
            if (lVar10 == 0) {
              local_128 = 0;
              uVar12 = 0;
              uVar14 = 0;
            }
            else {
              uVar14 = *(uint *)(lVar10 + 0x18);
              local_128 = *(undefined4 *)(lVar10 + 0x20);
              uVar12 = *(int *)(lVar10 + 0x1c) - uVar14;
            }
            *(long *)(lVar4 + 0x138) = lVar9;
            if (*(long *)(lVar9 + 0x38) == 0) {
              *(ushort *)(lVar4 + 0x2a) = *(ushort *)(lVar4 + 0x2a) & 0xfffb;
            }
            else {
              *(ushort *)(lVar4 + 0x2a) = *(ushort *)(lVar4 + 0x2a) | 4;
            }
            *(byte *)(lVar4 + 0x29) = bVar5 & 0xe7 | (byte)(((uint)local_78 & 3) << 3);
            if ((uint)local_78 == 0) {
              *(undefined4 *)(lVar4 + 0x40) = (undefined4)local_70;
            }
            uVar7 = **(undefined4 **)(param_2 + 8);
            *(undefined4 *)(lVar4 + 0x104) = uVar7;
            if (*(int *)(param_2 + 0x3c) != 0) {
              bVar5 = *(byte *)(param_2 + 0x40) & 0xe0;
              *(byte *)(lVar4 + 0x102) = bVar5 | *(byte *)(lVar4 + 0x102) & 0x1f;
              *(byte *)(lVar4 + 0x102) = bVar5 | *(byte *)(param_2 + 0x40) & 0x1f;
            }
            lVar9 = lVar4 + 0x80;
            *(undefined8 *)(lVar4 + 0x80) = *(undefined8 *)(param_1 + 0x4048);
            *(undefined4 *)(lVar4 + 0x88) = *(undefined4 *)(param_1 + 0x4050);
            bVar5 = *(byte *)(lVar4 + 0x80);
            *(byte *)(lVar4 + 0x80) = bVar5 & 0xfd | 2;
            *(undefined8 *)(lVar4 + 0xd8) = local_40;
            *(undefined8 *)(lVar4 + 0xd0) = local_50;
            *(byte *)(lVar4 + 0x81) =
                 *(byte *)(lVar4 + 0x81) & 0xf7 | *(char *)(param_2 + 0x7b) << 3;
            *(undefined8 *)(lVar4 + 0x90) = local_30;
            *(byte *)(lVar4 + 0x80) = bVar5 & 0xfc | 3;
            *(undefined8 *)(lVar4 + 0xe8) = *(undefined8 *)(param_1 + 14000);
            *(undefined4 *)(lVar4 + 0x84) = uVar7;
            iVar6 = FUN_00360360(param_1,local_98,*(undefined8 *)(param_1 + 0x3670),5,lVar9);
            if (iVar6 == 0) {
              iVar6 = FUN_003616c0(param_1,local_98,lVar9);
              if (iVar6 == 0) {
                iVar6 = FUN_0035f7a0(param_1,local_98,5,*(undefined8 *)(param_1 + 0x4078),0,lVar9);
                if (iVar6 == 0) {
                  *(undefined1 *)(lVar4 + 0x82) = *(undefined1 *)(lVar4 + 0x102);
                  iVar6 = FUN_00362020(param_1,param_3,param_4,lVar1);
                  if (iVar6 == 0) {
                    iVar6 = FUN_00361ce0(param_1,*(undefined4 *)(param_2 + 0x3c),param_3,param_4,
                                         lVar9);
                    if (iVar6 == 0) {
                      iVar6 = FUN_00361cc0(param_1,param_3,param_4,lVar9);
                      if (iVar6 == 0) {
                        if (uVar12 < *(uint *)(param_1 + 0x4084)) {
                          uVar12 = *(uint *)(param_1 + 0x4084);
                        }
                        if (uVar14 < *(uint *)(param_1 + 0x4080)) {
                          uVar14 = *(uint *)(param_1 + 0x4080);
                        }
                        uVar7 = FUN_003604e0(param_3,param_1,10,lVar4,local_10._2_1_,uVar14,uVar12,
                                             local_128,param_4);
                        if (*(char *)(param_2 + 0x7d) == '\0') {
                          FUN_00360680(param_3,uVar7,*(undefined4 *)(param_3 + 0x24));
                          FUN_00360680(param_3,uVar7,*(undefined4 *)(param_4 + 0xc));
                        }
                        *(undefined4 *)(param_3 + 0x24) = uVar7;
                        FUN_003605c0(param_1,param_3);
                        FUN_00360580(param_1,param_3);
                        iVar6 = 0;
                        if (local_10._2_1_ != '\0') {
                          *(undefined1 *)(param_3 + 0x20) = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar6;
}

