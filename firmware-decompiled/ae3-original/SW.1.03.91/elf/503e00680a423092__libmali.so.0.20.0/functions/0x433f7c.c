// 功能：功能未能确认；可见返回表达式 lVar5 != 0。
// rea decompile_all
// name: FUN_00433f7c
// address: 0x433f7c
// body: available
// range: 0x433f7c-0x433f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00433f7c(long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar2 = FUN_0050b4e0(0x10202);
  uVar3 = FUN_0050b4e0(0x10201);
  lVar5 = thunk_FUN_0050afe0(param_1,"alloca_Lock",5,uVar3,uVar3);
  if ((((lVar5 != 0) &&
       (lVar5 = thunk_FUN_0050afe0(param_1,"alloca_Layer",5,uVar2,uVar2), lVar5 != 0)) &&
      (lVar5 = thunk_FUN_0050afe0(param_1,"alloca_PrimitiveID",5,uVar2,uVar2), lVar5 != 0)) &&
     ((((lVar5 = thunk_FUN_0050afe0(param_1,"alloca_GeometryIsCount",5,uVar3,uVar3), lVar5 != 0 &&
        (lVar5 = thunk_FUN_0050afe0(param_1,"alloca_GeometryVertexAcc",5,uVar2,uVar2), lVar5 != 0))
       && (lVar5 = thunk_FUN_0050afe0(param_1,"alloca_GeometryIndexAcc",5,uVar2,uVar2), lVar5 != 0))
      && ((*(int *)(param_1 + 0x90) != 0 ||
          ((lVar5 = thunk_FUN_0050afe0(param_1,"alloca_VerticesGenerated",5,uVar2,uVar2), lVar5 != 0
           && (lVar5 = thunk_FUN_0050afe0(param_1,"alloca_PrimitivesGenerated",5,uVar2,uVar2),
              lVar5 != 0)))))))) {
    uStack_40 = (ulong)uStack_40._4_4_ << 0x20;
    uVar2 = FUN_0050b440(3,5);
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar2);
    lVar5 = FUN_004c18e0(param_1,0,0,"__release_layer",0,1,&uStack_40);
    if ((lVar5 != 0) &&
       (((lVar5 = thunk_FUN_004c2da0(param_1,lVar5), lVar5 != 0 &&
         (lVar6 = thunk_FUN_004c4860(param_1,lVar5,0,0), lVar6 != 0)) &&
        (lVar6 = thunk_FUN_004c4a00(param_1,lVar5,uStack_40 & 0xffffffff,0), lVar6 != 0)))) {
      lVar7 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                           "gles.geom.out_primitive_mode");
      if (lVar7 != 1) {
        uVar2 = FUN_0050b4a0(0x10201);
        uVar3 = FUN_0050b460(0x10201);
        lVar7 = FUN_004cb140(param_1,lVar5,0,uVar2,uVar3);
        if (lVar7 == 0) {
          return false;
        }
        uVar2 = FUN_0050b4e0(0x10201);
        lVar5 = FUN_004c1160(param_1,lVar5,0x108,0x10201,uVar2,lVar6,lVar7);
        if (lVar5 == 0) {
          return false;
        }
      }
      uStack_60 = 0;
      uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
      uVar2 = FUN_0050b440(3,5);
      uStack_60 = CONCAT44(uVar2,uVar2);
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
      lVar5 = FUN_004c18e0(param_1,0,0,"__capture_layer",0,3,&uStack_60);
      if (((lVar5 != 0) && (lVar6 = thunk_FUN_004c2da0(param_1,lVar5), lVar6 != 0)) &&
         ((lVar7 = thunk_FUN_004c2da0(param_1,lVar5), lVar7 != 0 &&
          ((lVar5 = thunk_FUN_004c2da0(param_1,lVar5), lVar5 != 0 &&
           (lVar8 = thunk_FUN_004c4860(param_1,lVar5,0,0), lVar8 != 0)))))) {
        uVar14 = 0;
        do {
          lVar8 = thunk_FUN_004c4a00(param_1,lVar6,*(undefined4 *)((long)&uStack_60 + uVar14 * 4),
                                     uVar14 & 0xffffffff);
          (&uStack_40)[uVar14] = lVar8;
          uVar14 = uVar14 + 1;
          if (lVar8 == 0) {
            return false;
          }
        } while (uVar14 != 3);
        lVar8 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                             "gles.geom.out_primitive_mode");
        if (lVar8 == 1) {
          uVar2 = FUN_0050b4a0(0x10201);
          uVar3 = FUN_0050b460(0x10201);
          lVar8 = FUN_004cb140(param_1,lVar6,0,uVar2,uVar3);
        }
        else {
          lVar8 = FUN_004c0fc0(param_1,lVar6,0xff,0x10201,1,uStack_40);
        }
        if ((lVar8 != 0) &&
           (lVar8 = thunk_FUN_004c2e60(param_1,lVar6,5,lVar8,lVar5,lVar7), lVar8 != 0)) {
          lVar8 = FUN_0050aee0(param_1,PTR_s_gl_Layer_01357070,5);
          if (lVar8 != 0) {
            uVar2 = FUN_004c1ca0(param_1,3,5);
            lVar8 = thunk_FUN_004cc0e0(param_1,lVar7,uVar2,lVar8);
            if (lVar8 == 0) {
              return false;
            }
            uVar2 = FUN_0050b4e0(0x10202);
            lVar8 = FUN_004c0fc0(param_1,lVar7,0xff,0x10202,uVar2,lVar8);
            if (lVar8 == 0) {
              return false;
            }
            lVar9 = FUN_003e3ac0(param_1,lVar7,0x10202,0x4c);
            if (lVar9 == 0) {
              return false;
            }
            lVar8 = FUN_004c0c80(param_1,lVar7,0x8d,0x10202,lVar8,lVar9);
            if (lVar8 == 0) {
              return false;
            }
            uVar2 = FUN_0050b4e0(0x10202);
            lVar8 = FUN_004c1160(param_1,lVar7,0x108,0x10202,uVar2,uStack_38,lVar8);
            if (lVar8 == 0) {
              return false;
            }
          }
          lVar8 = FUN_0050aee0(param_1,PTR_s_gl_PrimitiveID_01356fa8,5);
          if (lVar8 != 0) {
            uVar2 = FUN_004c1ca0(param_1,3,5);
            lVar8 = thunk_FUN_004cc0e0(param_1,lVar7,uVar2,lVar8);
            if (lVar8 == 0) {
              return false;
            }
            uVar2 = FUN_0050b4e0(0x10202);
            lVar8 = FUN_004c0fc0(param_1,lVar7,0xff,0x10202,uVar2,lVar8);
            if (lVar8 == 0) {
              return false;
            }
            uVar2 = FUN_0050b4e0(0x10202);
            lVar8 = FUN_004c1160(param_1,lVar7,0x108,0x10202,uVar2,uStack_30,lVar8);
            if (lVar8 == 0) {
              return false;
            }
          }
          lVar8 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                               "gles.geom.out_primitive_mode");
          if (lVar8 != 1) {
            uVar2 = FUN_0050b4a0(0x10201);
            uVar3 = FUN_0050b460(0x10201);
            lVar6 = FUN_004cb140(param_1,lVar6,1,uVar2,uVar3);
            if (lVar6 == 0) {
              return false;
            }
            lVar6 = FUN_004c1160(param_1,lVar7,0x108,*(undefined4 *)(lVar6 + 0x44),1,uStack_40,lVar6
                                );
            if (lVar6 == 0) {
              return false;
            }
          }
          lVar5 = thunk_FUN_004c2e60(param_1,lVar7,5,0,lVar5,0);
          if (lVar5 != 0) {
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            uStack_30 = 0;
            uStack_28 = 0;
            uStack_20 = 0;
            uStack_18 = 0;
            uStack_10 = 0;
            uStack_8 = 0;
            if (*(int *)(param_1 + 0x90) == 0) {
              uVar2 = FUN_0050b440(3,5);
              uVar13 = 8;
              uVar11 = 8;
              uStack_58 = CONCAT44(uVar2,uVar2);
              uStack_60 = CONCAT44(uVar2,uVar2);
              uStack_48 = CONCAT44(uVar2,uVar2);
              uStack_50 = CONCAT44(uVar2,uVar2);
            }
            else {
              uVar13 = 6;
              uVar2 = FUN_0050b440(3,5);
              uVar11 = 4;
              uStack_58 = CONCAT44(uVar2,uVar2);
              uStack_60 = CONCAT44(uVar2,uVar2);
            }
            if (uVar11 != uVar13) {
              *(undefined4 *)((long)&uStack_60 + (ulong)uVar11 * 4) = uVar2;
              if (uVar11 + 1 < uVar13) {
                *(undefined4 *)((long)&uStack_60 + (ulong)(uVar11 + 1) * 4) = uVar2;
                if (uVar11 + 2 < uVar13) {
                  *(undefined4 *)((long)&uStack_60 + (ulong)(uVar11 + 2) * 4) = uVar2;
                }
              }
            }
            lVar5 = FUN_004c18e0(param_1,0,0,"__emit_vertex_count",0,uVar13,&uStack_60);
            if (((lVar5 != 0) && (lVar5 = thunk_FUN_004c2da0(param_1,lVar5), lVar5 != 0)) &&
               (lVar6 = thunk_FUN_004c4860(param_1,lVar5,0,0), lVar6 != 0)) {
              uVar14 = 0;
              do {
                lVar6 = thunk_FUN_004c4a00(param_1,lVar5,
                                           *(undefined4 *)((long)&uStack_60 + uVar14 * 4),
                                           uVar14 & 0xffffffff);
                (&uStack_40)[uVar14] = lVar6;
                uVar14 = uVar14 + 1;
                if (lVar6 == 0) {
                  return false;
                }
              } while ((uint)uVar14 < uVar13);
              uVar2 = FUN_0050b460(0x10202);
              lVar6 = FUN_004ca5a0(param_1,lVar5,1,1,uVar2);
              if ((lVar6 != 0) && (lVar7 = FUN_004c45e0(param_1,"__capture_layer"), lVar7 != 0)) {
                lVar7 = FUN_004c19e0(param_1,lVar5,lVar7,3,&uStack_40);
                uVar10 = uStack_20;
                if (((lVar7 != 0) &&
                    ((lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_20), lVar7 != 0 &&
                     (lVar7 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6), lVar7 != 0)))) &&
                   (lVar7 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,lVar7), lVar7 != 0)) {
                  cVar1 = FUN_004c0100(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                       "gles.geom.layered_rendering");
                  uVar10 = uStack_18;
                  if (cVar1 == '\0') {
                    lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_18);
                    if (lVar7 == 0) {
                      return false;
                    }
                    lVar7 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6);
                    if (lVar7 == 0) {
                      return false;
                    }
                    lVar7 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,lVar7);
                  }
                  else {
                    lVar7 = FUN_004cb140(param_1,lVar5,1,1,3);
                    if (lVar7 == 0) {
                      return false;
                    }
                    lVar8 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_38);
                    if (lVar8 == 0) {
                      return false;
                    }
                    lVar7 = FUN_004c0c80(param_1,lVar5,0x13c,0x7010303,lVar8,lVar7);
                    if (lVar7 == 0) {
                      return false;
                    }
                    lVar7 = FUN_00432f40(param_1,lVar5,lVar7);
                  }
                  if (lVar7 != 0) {
                    if (*(int *)(param_1 + 0x90) == 0) {
                      lVar7 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                           "gles.geom.out_primitive_mode");
                      uVar12 = uStack_8;
                      uVar10 = uStack_10;
                      if (lVar7 == 1) {
                        lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_8);
                        if (lVar7 == 0) {
                          return false;
                        }
                        lVar6 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6);
                        if (lVar6 == 0) {
                          return false;
                        }
                      }
                      else {
                        lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_10);
                        if (lVar7 == 0) {
                          return false;
                        }
                        lVar6 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6);
                        if (lVar6 == 0) {
                          return false;
                        }
                        uVar12 = uVar10;
                      }
                      lVar5 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar12,lVar6);
                      if (lVar5 == 0) {
                        return false;
                      }
                      uVar11 = 8;
                      if (*(int *)(param_1 + 0x90) != 0) {
                        uVar11 = 6;
                      }
                      uStack_60 = 0;
                      uStack_58 = 0;
                      uStack_50 = 0;
                      uStack_48 = 0;
                      uStack_40 = 0;
                      uStack_38 = 0;
                      uStack_30 = 0;
                      uStack_28 = 0;
                      uStack_20 = 0;
                      uStack_18 = 0;
                      uStack_10 = 0;
                      uStack_8 = 0;
                      uVar2 = FUN_0050b440(3,5);
                      iVar4 = (uVar11 - 4 >> 2) + 1;
                      uStack_58 = CONCAT44(uVar2,uVar2);
                      uStack_60 = CONCAT44(uVar2,uVar2);
                      uVar13 = iVar4 * 4;
                      if (iVar4 == 2) {
                        uStack_48 = CONCAT44(uVar2,uVar2);
                        uStack_50 = CONCAT44(uVar2,uVar2);
                      }
                    }
                    else {
                      uStack_60 = 0;
                      uStack_58 = 0;
                      uStack_50 = 0;
                      uStack_48 = 0;
                      uStack_40 = 0;
                      uStack_38 = 0;
                      uStack_30 = 0;
                      uStack_28 = 0;
                      uStack_20 = 0;
                      uStack_18 = 0;
                      uStack_10 = 0;
                      uStack_8 = 0;
                      uVar2 = FUN_0050b440(3,5);
                      uVar11 = 6;
                      uVar13 = 4;
                      uStack_58 = CONCAT44(uVar2,uVar2);
                      uStack_60 = CONCAT44(uVar2,uVar2);
                    }
                    if (uVar13 != uVar11) {
                      *(undefined4 *)((long)&uStack_60 + (ulong)uVar13 * 4) = uVar2;
                      if (uVar13 + 1 < uVar11) {
                        *(undefined4 *)((long)&uStack_60 + (ulong)(uVar13 + 1) * 4) = uVar2;
                        if (uVar13 + 2 < uVar11) {
                          *(undefined4 *)((long)&uStack_60 + (ulong)(uVar13 + 2) * 4) = uVar2;
                        }
                      }
                    }
                    lVar5 = FUN_004c18e0(param_1,0,0,"__end_primitive_count",0,uVar11,&uStack_60);
                    if (((lVar5 != 0) && (lVar5 = thunk_FUN_004c2da0(param_1,lVar5), lVar5 != 0)) &&
                       (lVar6 = thunk_FUN_004c4860(param_1,lVar5,0,0), lVar6 != 0)) {
                      lVar6 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                           "gles.geom.out_primitive_mode");
                      if (lVar6 != 1) {
                        uVar14 = 0;
                        do {
                          lVar6 = thunk_FUN_004c4a00(param_1,lVar5,
                                                     *(undefined4 *)((long)&uStack_60 + uVar14 * 4),
                                                     uVar14 & 0xffffffff);
                          (&uStack_40)[uVar14] = lVar6;
                          uVar14 = uVar14 + 1;
                          if (lVar6 == 0) {
                            return false;
                          }
                        } while ((uint)uVar14 < uVar11);
                        uVar2 = FUN_0050b460(0x10202);
                        lVar6 = FUN_004ca5a0(param_1,lVar5,1,1,uVar2);
                        if (lVar6 == 0) {
                          return false;
                        }
                        cVar1 = FUN_004c0100(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                             "gles.geom.layered_rendering");
                        uVar10 = uStack_18;
                        if (cVar1 == '\0') {
                          lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_18);
                          if (lVar7 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,lVar6);
                        }
                        else {
                          lVar6 = FUN_004cb140(param_1,lVar5,1,1,3);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_38);
                          if (lVar7 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0c80(param_1,lVar5,0x13c,0x7010303,lVar7,lVar6);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar6 = FUN_00432f40(param_1,lVar5,lVar6);
                        }
                        if (lVar6 == 0) {
                          return false;
                        }
                        uVar10 = FUN_004c45e0(param_1,"__release_layer");
                        lVar6 = FUN_004c19e0(param_1,lVar5,uVar10,1,&uStack_40);
                        if (lVar6 == 0) {
                          return false;
                        }
                        if (*(int *)(param_1 + 0x90) == 0) {
                          iVar4 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                               "gles.geom.out_primitive_mode");
                          uVar10 = 2;
                          if (iVar4 == 2) {
                            uVar10 = 1;
                          }
                          lVar6 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_10);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar7 = FUN_004ca5a0(param_1,lVar5,uVar10,1,2);
                          if (lVar7 == 0) {
                            return false;
                          }
                          lVar8 = FUN_004ca5a0(param_1,lVar5,0,1,2);
                          if (lVar8 == 0) {
                            return false;
                          }
                          lVar9 = FUN_004d33e0(param_1,lVar5,0x1f,0x10201,7,lVar6,lVar7);
                          if (lVar9 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0c80(param_1,lVar5,0xf,0x10202,lVar6,lVar7);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0d20(param_1,lVar5,0xb6,0x10202,lVar6,lVar8,lVar9);
                          uVar10 = uStack_8;
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_8);
                          if (lVar7 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar6 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,lVar6);
                          if (lVar6 == 0) {
                            return false;
                          }
                          lVar5 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uStack_10,lVar8);
                          if (lVar5 == 0) {
                            return false;
                          }
                        }
                      }
                      lVar5 = FUN_00433580(param_1,1);
                      if (lVar5 != 0) {
                        uStack_60 = 0;
                        uStack_58 = 0;
                        uStack_50 = 0;
                        uStack_48 = 0;
                        uStack_40 = 0;
                        uStack_38 = 0;
                        uStack_30 = 0;
                        uStack_28 = 0;
                        uStack_20 = 0;
                        uStack_18 = 0;
                        uStack_10 = 0;
                        uStack_8 = 0;
                        if (*(int *)(param_1 + 0x90) == 0) {
                          uVar2 = FUN_0050b440(3,5);
                          uVar13 = 8;
                          uVar11 = 8;
                          uStack_58 = CONCAT44(uVar2,uVar2);
                          uStack_60 = CONCAT44(uVar2,uVar2);
                          uStack_48 = CONCAT44(uVar2,uVar2);
                          uStack_50 = CONCAT44(uVar2,uVar2);
                        }
                        else {
                          uVar13 = 6;
                          uVar2 = FUN_0050b440(3,5);
                          uVar11 = 4;
                          uStack_58 = CONCAT44(uVar2,uVar2);
                          uStack_60 = CONCAT44(uVar2,uVar2);
                        }
                        if (uVar11 != uVar13) {
                          *(undefined4 *)((long)&uStack_60 + (ulong)uVar11 * 4) = uVar2;
                          if (uVar11 + 1 < uVar13) {
                            *(undefined4 *)((long)&uStack_60 + (ulong)(uVar11 + 1) * 4) = uVar2;
                            if (uVar11 + 2 < uVar13) {
                              *(undefined4 *)((long)&uStack_60 + (ulong)(uVar11 + 2) * 4) = uVar2;
                            }
                          }
                        }
                        lVar5 = FUN_004c18e0(param_1,0,0,"__emit_vertex_output",0,uVar13,&uStack_60)
                        ;
                        if (((lVar5 != 0) && (lVar5 = thunk_FUN_004c2da0(param_1,lVar5), lVar5 != 0)
                            ) && (lVar6 = thunk_FUN_004c4860(param_1,lVar5,0,0), lVar6 != 0)) {
                          uVar14 = 0;
                          do {
                            lVar6 = thunk_FUN_004c4a00(param_1,lVar5,
                                                       *(undefined4 *)
                                                        ((long)&uStack_60 + uVar14 * 4),
                                                       uVar14 & 0xffffffff);
                            (&uStack_40)[uVar14] = lVar6;
                            uVar14 = uVar14 + 1;
                            if (lVar6 == 0) {
                              return false;
                            }
                          } while ((uint)uVar14 < uVar13);
                          uVar2 = FUN_0050b460(0x10202);
                          lVar6 = FUN_004ca5a0(param_1,lVar5,1,1,uVar2);
                          if (lVar6 != 0) {
                            uVar10 = FUN_004c45e0(param_1,"__capture_layer");
                            lVar7 = FUN_004c19e0(param_1,lVar5,uVar10,3,&uStack_40);
                            if (lVar7 != 0) {
                              uVar10 = FUN_004c45e0(param_1,"__global_to_attribute");
                              lVar7 = FUN_004c19e0(param_1,lVar5,uVar10,0,0);
                              uVar10 = uStack_20;
                              if (((lVar7 != 0) &&
                                  (lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_20),
                                  lVar7 != 0)) &&
                                 ((lVar8 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6),
                                  lVar8 != 0 &&
                                  (((lVar8 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,lVar8
                                                         ), lVar8 != 0 &&
                                    (iVar4 = FUN_00433460(param_1,lVar5,0x3a,uStack_38,lVar7),
                                    iVar4 != 0)) &&
                                   (iVar4 = FUN_00433460(param_1,lVar5,0x21,uStack_30,lVar7),
                                   iVar4 != 0)))))) {
                                cVar1 = FUN_004c0100(*(undefined8 *)
                                                      (*(long *)(param_1 + 0x88) + 0x418),
                                                     "gles.geom.layered_rendering");
                                uVar10 = uStack_18;
                                if (cVar1 == '\0') {
                                  lVar8 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_18);
                                  if (lVar8 == 0) {
                                    return false;
                                  }
                                  lVar6 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar8,lVar6);
                                  if (lVar6 == 0) {
                                    return false;
                                  }
                                  lVar6 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,lVar6);
                                }
                                else {
                                  lVar6 = FUN_004cb140(param_1,lVar5,0,1,3);
                                  if (lVar6 == 0) {
                                    return false;
                                  }
                                  lVar8 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,uStack_38);
                                  if (lVar8 == 0) {
                                    return false;
                                  }
                                  lVar6 = FUN_004c0c80(param_1,lVar5,0x13c,0x7010303,lVar8,lVar6);
                                  if (lVar6 == 0) {
                                    return false;
                                  }
                                  lVar8 = FUN_00432f40(param_1,lVar5,lVar6);
                                  lVar6 = lVar8;
                                }
                                if ((lVar6 != 0) &&
                                   (lVar6 = FUN_003e3ac0(param_1,lVar5,0x7010303,0x10), lVar6 != 0))
                                {
                                  uVar2 = FUN_0050b4e0(0x10202);
                                  lVar9 = FUN_004ca5a0(param_1,lVar5,uVar2,1,3);
                                  if (((lVar9 != 0) &&
                                      ((lVar8 = FUN_004c0be0(param_1,lVar5,0x3f,0x10302,lVar8),
                                       lVar8 != 0 &&
                                       (lVar8 = FUN_004c0c80(param_1,lVar5,0xc,0x10302,lVar8,lVar9),
                                       lVar8 != 0)))) &&
                                     ((lVar6 = FUN_004c0c80(param_1,lVar5,0,0x7010303,lVar6,lVar8),
                                      lVar6 != 0 &&
                                      (lVar5 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,lVar6,
                                                            lVar7), lVar5 != 0)))) {
                                    uStack_60 = 0;
                                    uStack_58 = 0;
                                    uStack_50 = 0;
                                    uStack_48 = 0;
                                    uStack_40 = 0;
                                    uStack_38 = 0;
                                    uStack_30 = 0;
                                    uStack_28 = 0;
                                    uStack_20 = 0;
                                    uStack_18 = 0;
                                    uStack_10 = 0;
                                    uStack_8 = 0;
                                    if (*(int *)(param_1 + 0x90) == 0) {
                                      uVar2 = FUN_0050b440(3,5);
                                      uVar13 = 8;
                                      uVar11 = 8;
                                      uStack_58 = CONCAT44(uVar2,uVar2);
                                      uStack_60 = CONCAT44(uVar2,uVar2);
                                      uStack_48 = CONCAT44(uVar2,uVar2);
                                      uStack_50 = CONCAT44(uVar2,uVar2);
                                    }
                                    else {
                                      uVar13 = 6;
                                      uVar2 = FUN_0050b440(3,5);
                                      uVar11 = 4;
                                      uStack_58 = CONCAT44(uVar2,uVar2);
                                      uStack_60 = CONCAT44(uVar2,uVar2);
                                    }
                                    if (uVar11 != uVar13) {
                                      *(undefined4 *)((long)&uStack_60 + (ulong)uVar11 * 4) = uVar2;
                                      if (uVar11 + 1 < uVar13) {
                                        *(undefined4 *)((long)&uStack_60 + (ulong)(uVar11 + 1) * 4)
                                             = uVar2;
                                        if (uVar11 + 2 < uVar13) {
                                          *(undefined4 *)
                                           ((long)&uStack_60 + (ulong)(uVar11 + 2) * 4) = uVar2;
                                        }
                                      }
                                    }
                                    lVar5 = FUN_004c18e0(param_1,0,0,"__end_primitive_output",0,
                                                         uVar13,&uStack_60);
                                    if (((lVar5 != 0) &&
                                        (lVar5 = thunk_FUN_004c2da0(param_1,lVar5), lVar5 != 0)) &&
                                       (lVar6 = thunk_FUN_004c4860(param_1,lVar5,0,0), lVar6 != 0))
                                    {
                                      uVar14 = 0;
                                      do {
                                        lVar6 = thunk_FUN_004c4a00(param_1,lVar5,
                                                                   *(undefined4 *)
                                                                    ((long)&uStack_60 + uVar14 * 4),
                                                                   uVar14 & 0xffffffff);
                                        (&uStack_40)[uVar14] = lVar6;
                                        uVar14 = uVar14 + 1;
                                        if (lVar6 == 0) {
                                          return false;
                                        }
                                      } while ((uint)uVar14 < uVar13);
                                      lVar6 = FUN_004c0160(*(undefined8 *)
                                                            (*(long *)(param_1 + 0x88) + 0x418),
                                                           "gles.geom.out_primitive_mode");
                                      if (lVar6 != 1) {
                                        uVar2 = FUN_0050b460(0x10202);
                                        lVar6 = FUN_004ca5a0(param_1,lVar5,1,1,uVar2);
                                        if (lVar6 == 0) {
                                          return false;
                                        }
                                        cVar1 = FUN_004c0100(*(undefined8 *)
                                                              (*(long *)(param_1 + 0x88) + 0x418),
                                                             "gles.geom.layered_rendering");
                                        uVar10 = uStack_18;
                                        if (cVar1 == '\0') {
                                          lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,
                                                               uStack_18);
                                          if (lVar7 == 0) {
                                            return false;
                                          }
                                          lVar6 = FUN_004c0c80(param_1,lVar5,0,0x10202,lVar7,lVar6);
                                          if (lVar6 == 0) {
                                            return false;
                                          }
                                          lVar6 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,uVar10,
                                                               lVar6);
                                        }
                                        else {
                                          lVar6 = FUN_004cb140(param_1,lVar5,0,1,3);
                                          if (lVar6 == 0) {
                                            return false;
                                          }
                                          lVar7 = FUN_004c0fc0(param_1,lVar5,0xff,0x10202,1,
                                                               uStack_38);
                                          if (lVar7 == 0) {
                                            return false;
                                          }
                                          lVar6 = FUN_004c0c80(param_1,lVar5,0x13c,0x7010303,lVar7,
                                                               lVar6);
                                          if (lVar6 == 0) {
                                            return false;
                                          }
                                          lVar7 = FUN_00432f40(param_1,lVar5,lVar6);
                                          lVar6 = lVar7;
                                        }
                                        if (lVar6 == 0) {
                                          return false;
                                        }
                                        uVar2 = FUN_0050b4a0(0x10202);
                                        uVar3 = FUN_0050b460(0x10202);
                                        lVar6 = FUN_004ca5a0(param_1,lVar5,0xffffffff,uVar2,uVar3);
                                        if (lVar6 == 0) {
                                          return false;
                                        }
                                        lVar8 = FUN_003e3ac0(param_1,lVar5,0x7010303,0x10);
                                        if (lVar8 == 0) {
                                          return false;
                                        }
                                        uVar2 = FUN_0050b4e0(0x10202);
                                        lVar9 = FUN_004ca5a0(param_1,lVar5,uVar2,1,3);
                                        if (lVar9 == 0) {
                                          return false;
                                        }
                                        lVar7 = FUN_004c0be0(param_1,lVar5,0x3f,0x10302,lVar7);
                                        if (lVar7 == 0) {
                                          return false;
                                        }
                                        lVar7 = FUN_004c0c80(param_1,lVar5,0xc,0x10302,lVar7,lVar9);
                                        if (lVar7 == 0) {
                                          return false;
                                        }
                                        lVar7 = FUN_004c0c80(param_1,lVar5,0,0x7010303,lVar8,lVar7);
                                        if (lVar7 == 0) {
                                          return false;
                                        }
                                        lVar6 = FUN_004c1160(param_1,lVar5,0x108,0x10202,1,lVar7,
                                                             lVar6);
                                        if (lVar6 == 0) {
                                          return false;
                                        }
                                        uVar10 = FUN_004c45e0(param_1,"__release_layer");
                                        lVar5 = FUN_004c19e0(param_1,lVar5,uVar10,1,&uStack_40);
                                        if (lVar5 == 0) {
                                          return false;
                                        }
                                      }
                                      lVar5 = FUN_00433580(param_1,0);
                                      if (((lVar5 != 0) &&
                                          (lVar5 = FUN_00433240(param_1,"__emit_vertex_dispatch",
                                                                "__emit_vertex_count",
                                                                "__emit_vertex_output"), lVar5 != 0)
                                          ) && (lVar5 = FUN_00433240(param_1,
                                                  "__end_primitive_dispatch","__end_primitive_count"
                                                  ,"__end_primitive_output"), lVar5 != 0)) {
                                        lVar5 = FUN_00433240(param_1,"__finalize_dispatch",
                                                             "__finalize_count","__finalize_output")
                                        ;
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
      }
    }
  }
  return false;
}

