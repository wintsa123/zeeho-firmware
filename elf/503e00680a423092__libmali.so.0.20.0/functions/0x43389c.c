// 功能：功能未能确认；可见返回表达式 lVar5 != 0。
// rea decompile_all
// name: FUN_0043389c
// address: 0x43389c
// body: available
// range: 0x43389c-0x43389f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043389c(long param_1,long param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if ((param_3 == '\0') ||
     (iVar2 = FUN_004c02e0(*(undefined8 *)(param_2 + 0xe8),"gles.geometry_count",1), iVar2 != 0)) {
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    lVar5 = thunk_FUN_004c2da0(param_1,param_2);
    if ((lVar5 != 0) &&
       (lVar6 = thunk_FUN_004c2e60(param_1,lVar5,5,0,*(undefined8 *)(*(long *)(param_2 + 0xb8) + 8),
                                   0), lVar6 != 0)) {
      *(long *)(*(long *)(param_2 + 0xb8) + 8) = lVar5;
      iVar2 = FUN_00433040(param_1,lVar5,&uStack_40);
      if (iVar2 != 0) {
        uVar3 = FUN_0050b4a0(0x10201);
        uVar4 = FUN_0050b460(0x10201);
        lVar6 = FUN_004cb140(param_1,lVar5,0,uVar3,uVar4);
        if (lVar6 != 0) {
          uVar3 = FUN_0050b4a0(0x10202);
          uVar4 = FUN_0050b460(0x10202);
          lVar7 = FUN_004ca5a0(param_1,lVar5,0,uVar3,uVar4);
          if (lVar7 != 0) {
            uVar3 = *(undefined4 *)(lVar6 + 0x44);
            uVar4 = FUN_0050b4e0(uVar3);
            lVar8 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_40,lVar6);
            if (lVar8 != 0) {
              uVar3 = *(undefined4 *)(lVar7 + 0x44);
              uVar4 = FUN_0050b4e0(uVar3);
              lVar8 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_30,lVar7);
              if (lVar8 != 0) {
                uVar3 = *(undefined4 *)(lVar7 + 0x44);
                uVar4 = FUN_0050b4e0(uVar3);
                lVar8 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_38,lVar7);
                if (lVar8 != 0) {
                  if (*(int *)(param_1 + 0x90) == 0) {
                    uVar3 = *(undefined4 *)(lVar7 + 0x44);
                    uVar4 = FUN_0050b4e0(uVar3);
                    lVar8 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_10,lVar7);
                    if (lVar8 == 0) {
                      return false;
                    }
                    uVar3 = *(undefined4 *)(lVar7 + 0x44);
                    uVar4 = FUN_0050b4e0(uVar3);
                    lVar8 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_8,lVar7);
                    if (lVar8 == 0) {
                      return false;
                    }
                  }
                  if (param_3 == '\0') {
                    uVar3 = *(undefined4 *)(lVar6 + 0x44);
                    uVar4 = FUN_0050b4e0(uVar3);
                    lVar6 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_28,lVar6);
                    if ((((lVar6 != 0) && (lVar6 = FUN_004cb140(param_1,lVar5,0,1,3), lVar6 != 0))
                        && (lVar7 = FUN_004c0be0(param_1,lVar5,0x13b,0x7010303,lVar6), lVar7 != 0))
                       && (lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,lVar7), lVar7 != 0)) {
                      uVar3 = *(undefined4 *)(lVar7 + 0x44);
                      uVar4 = FUN_0050b4e0(uVar3);
                      lVar7 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_20,lVar7);
                      if (lVar7 != 0) {
                        cVar1 = FUN_004c0100(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                             "gles.geom.layered_rendering");
                        if (cVar1 == '\0') {
                          lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_38);
                          if (lVar7 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0c80(param_1,lVar5,0x13c,0x7010303,lVar7,lVar6);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,lVar6);
                          if (lVar6 == 0) {
                            return false;
                          }
                          uVar3 = *(undefined4 *)(lVar6 + 0x44);
                          uVar4 = FUN_0050b4e0(uVar3);
                          lVar5 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_18,lVar6);
                          if (lVar5 == 0) {
                            return false;
                          }
                        }
                        uVar10 = *(undefined8 *)(*(long *)(param_2 + 0xb8) + 0x10);
                        uVar9 = FUN_004c45e0(param_1,"__finalize_dispatch");
                        lVar5 = FUN_004c19e0(param_1,uVar10,uVar9,0,0);
                        if (lVar5 != 0) {
                          return true;
                        }
                      }
                    }
                  }
                  else {
                    uVar3 = FUN_0050b4a0(0x10201);
                    uVar4 = FUN_0050b460(0x10201);
                    lVar6 = FUN_004cb140(param_1,lVar5,1,uVar3,uVar4);
                    if (lVar6 != 0) {
                      uVar3 = *(undefined4 *)(lVar6 + 0x44);
                      uVar4 = FUN_0050b4e0(uVar3);
                      lVar6 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_28,lVar6);
                      if (lVar6 != 0) {
                        uVar3 = *(undefined4 *)(lVar7 + 0x44);
                        uVar4 = FUN_0050b4e0(uVar3);
                        lVar6 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_20,lVar7);
                        if (lVar6 != 0) {
                          cVar1 = FUN_004c0100(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                               "gles.geom.layered_rendering");
                          if (cVar1 == '\0') {
                            uVar3 = *(undefined4 *)(lVar7 + 0x44);
                            uVar4 = FUN_0050b4e0(uVar3);
                            lVar5 = FUN_004c1160(param_1,lVar5,0x108,uVar3,uVar4,uStack_18,lVar7);
                            if (lVar5 == 0) {
                              return false;
                            }
                          }
                          uVar10 = *(undefined8 *)(*(long *)(param_2 + 0xb8) + 0x10);
                          uVar9 = FUN_004c45e0(param_1,"__finalize_dispatch");
                          lVar5 = FUN_004c19e0(param_1,uVar10,uVar9,0,0);
                          if (((lVar5 != 0) &&
                              (lVar5 = FUN_004cb140(param_1,uVar10,1,1,3), lVar5 != 0)) &&
                             (lVar6 = FUN_004c0be0(param_1,uVar10,0x13b,0x7010303,lVar5), lVar6 != 0
                             )) {
                            uVar3 = FUN_0050b4e0(0x10202);
                            lVar7 = FUN_004c0fc0(param_1,uVar10,0xff,0x10202,uVar3,uStack_20);
                            if (((lVar7 != 0) &&
                                (lVar6 = FUN_004c1160(param_1,uVar10,0x108,0x10202,1,lVar6,lVar7),
                                lVar6 != 0)) &&
                               ((*(int *)(param_1 + 0x90) != 0 ||
                                (((lVar6 = FUN_004c0fc0(param_1,uVar10,0xff,0x10202,1,uStack_8),
                                  lVar6 != 0 &&
                                  (lVar7 = FUN_0043bbe0(param_1,uVar10,0x11,0,0x7010303), lVar7 != 0
                                  )) && (lVar6 = FUN_004c0c80(param_1,uVar10,0xe6,0x10202,lVar7,
                                                              lVar6), lVar6 != 0)))))) {
                              cVar1 = FUN_004c0100(*(undefined8 *)
                                                    (*(long *)(param_1 + 0x88) + 0x418),
                                                   "gles.geom.layered_rendering");
                              if (cVar1 != '\0') {
                                return true;
                              }
                              lVar6 = FUN_004c0fc0(param_1,uVar10,0xff,0x10202,1,uStack_38);
                              if ((lVar6 != 0) &&
                                 (lVar5 = FUN_004c0c80(param_1,uVar10,0x13c,0x7010303,lVar6,lVar5),
                                 lVar5 != 0)) {
                                uVar3 = FUN_0050b4e0(0x10202);
                                lVar6 = FUN_004c0fc0(param_1,uVar10,0xff,0x10202,uVar3,uStack_18);
                                if (lVar6 != 0) {
                                  lVar5 = FUN_004c1160(param_1,uVar10,0x108,0x10202,1,lVar5,lVar6);
                                  return lVar5 != 0;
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
        }
      }
    }
  }
  return false;
}

