// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0052f280
// address: 0x52f280
// body: available
// range: 0x52f280-0x53062b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0052f280(long param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  uint5 uStack_35;
  undefined8 uStack_30;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  switch(param_3) {
  case 0x21:
    local_28 = 2;
    uStack_27 = 2;
    uStack_26 = 1;
    uStack_25 = 0;
    lVar8 = FUN_004c45e0(param_1,"__primitive_id_func");
    if (lVar8 == 0) {
      lVar8 = FUN_004c4660(param_1,1,&local_28,"__primitive_id_func",0,0,0);
      if (lVar8 == 0) {
        return 0;
      }
      lVar13 = thunk_FUN_004c2da0(param_1,lVar8);
      if (lVar13 == 0) {
        return 0;
      }
      iVar2 = **(int **)(param_1 + 0x80);
      if (iVar2 == 5) {
        local_18 = FUN_004c0f20(param_1,lVar13,0x136,
                                CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28)))
                               );
      }
      else {
        if (iVar2 != 6) {
          if (iVar2 == 7) {
            uVar6 = FUN_0050b440(3,5);
            uVar3 = FUN_0050b440(2,0);
            lVar11 = thunk_FUN_004c2da0(param_1,lVar8);
            if (lVar11 == 0) {
              return 0;
            }
            lVar9 = thunk_FUN_004c2da0(param_1,lVar8);
            if (lVar9 == 0) {
              return 0;
            }
            lVar15 = thunk_FUN_004c2da0(param_1,lVar8);
            if (lVar15 == 0) {
              return 0;
            }
            uVar5 = FUN_0050b4e0(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))
                                         ));
            uVar7 = FUN_0050b4e0(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))
                                         ));
            lVar16 = thunk_FUN_004cbee0(param_1,lVar13,uVar6,uVar5,uVar7);
            if (lVar16 == 0) {
              return 0;
            }
            lVar14 = FUN_0052ef40(param_1,lVar13);
            if (lVar14 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004c2e60(param_1,lVar13,5,lVar14,lVar11,lVar9);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_0050aee0(param_1,"gl_mali_PrimitiveID",0);
            uVar5 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                                 "gles.geom.in_primitive_mode");
            uVar6 = 0x104;
            if (**(int **)(*(long *)(lVar13 + 0x70) + 0x10) != 2) {
              uVar6 = 0x10c;
            }
            lVar14 = FUN_004c0f20(param_1,lVar11,0x136,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))));
            if (lVar14 == 0) {
              return 0;
            }
            lVar17 = FUN_004ca5a0(param_1,lVar11,uVar5,1,2);
            if (lVar17 == 0) {
              return 0;
            }
            lVar14 = FUN_004d1720(param_1,lVar11,0xc,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),lVar14,
                                  lVar17);
            if (lVar14 == 0) {
              return 0;
            }
            lVar14 = FUN_00432680(param_1,lVar11,lVar14);
            if (lVar14 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004cc0e0(param_1,lVar11,uVar3,lVar13);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004c10c0(param_1,lVar11,uVar6,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),lVar13,
                                  lVar14);
            if (lVar13 == 0) {
              return 0;
            }
            lVar14 = FUN_003e3ac0(param_1,lVar11,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),0x30);
            if (lVar14 == 0) {
              return 0;
            }
            lVar17 = FUN_004d1720(param_1,lVar11,0x10,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar14);
            if (lVar17 == 0) {
              return 0;
            }
            lVar14 = FUN_004d1720(param_1,lVar11,0xc,*(undefined4 *)(lVar13 + 0x44),lVar14,lVar17);
            if (lVar14 == 0) {
              return 0;
            }
            lVar13 = FUN_004d1720(param_1,lVar11,0xf,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar14);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004c1160(param_1,lVar11,0x108,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),
                                  *(undefined4 *)(lVar16 + 0xa0),lVar16,lVar13);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004c2e60(param_1,lVar11,5,0,lVar15,0);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004c0f20(param_1,lVar9,0x136,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))));
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004c1160(param_1,lVar9,0x108,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),
                                  *(undefined4 *)(lVar16 + 0xa0),lVar16,lVar13);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004c2e60(param_1,lVar9,5,0,lVar15,0);
          }
          else {
            uVar6 = FUN_0050b440(3,5);
            lVar11 = FUN_003e6460(param_1,lVar13);
            if (lVar11 == 0) {
              return 0;
            }
            lVar9 = thunk_FUN_004c2da0(param_1,lVar8);
            if (lVar9 == 0) {
              return 0;
            }
            lVar14 = thunk_FUN_004c2da0(param_1,lVar8);
            if (lVar14 == 0) {
              return 0;
            }
            lVar15 = thunk_FUN_004c2da0(param_1,lVar8);
            if (lVar15 == 0) {
              return 0;
            }
            uVar3 = FUN_0050b4e0(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))
                                         ));
            uVar5 = FUN_0050b4e0(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))
                                         ));
            lVar16 = thunk_FUN_004cbee0(param_1,lVar13,uVar6,uVar3,uVar5);
            if (lVar16 == 0) {
              return 0;
            }
            lVar17 = FUN_0052ef40(param_1,lVar13);
            if (lVar17 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004c2e60(param_1,lVar13,5,lVar17,lVar9,lVar14);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_003e3ac0(param_1,lVar9,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),0x30);
            if (lVar13 == 0) {
              return 0;
            }
            lVar17 = FUN_004d1720(param_1,lVar9,0x10,*(undefined4 *)(lVar11 + 0x44),lVar11,lVar13);
            if (lVar17 == 0) {
              return 0;
            }
            lVar13 = FUN_004d1720(param_1,lVar9,0xc,*(undefined4 *)(lVar11 + 0x44),lVar13,lVar17);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004d1720(param_1,lVar9,0xf,*(undefined4 *)(lVar11 + 0x44),lVar11,lVar13);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004c1160(param_1,lVar9,0x108,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),
                                  *(undefined4 *)(lVar16 + 0xa0),lVar16,lVar13);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004c2e60(param_1,lVar9,5,0,lVar15,0);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_004c1160(param_1,lVar14,0x108,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),
                                  *(undefined4 *)(lVar16 + 0xa0),lVar16,lVar11);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = thunk_FUN_004c2e60(param_1,lVar14,5,0,lVar15,0);
          }
          if (lVar13 == 0) {
            return 0;
          }
          local_18 = FUN_004c0fc0(param_1,lVar15,0xff,
                                  CONCAT13(uStack_25,
                                           CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))),
                                  *(undefined4 *)(lVar16 + 0xa0),lVar16);
          if (local_18 == 0) {
            return 0;
          }
          lVar13 = thunk_FUN_004c4860(param_1,lVar15,1,&local_18);
          if (lVar13 == 0) {
            return 0;
          }
          goto LAB_0052f408;
        }
        local_18 = FUN_0052f020(param_1,lVar13);
      }
      if (local_18 == 0) {
        return 0;
      }
      lVar13 = thunk_FUN_004c4860(param_1,lVar13,1,&local_18);
      if (lVar13 == 0) {
        return 0;
      }
    }
LAB_0052f408:
    lVar8 = FUN_004c19e0(param_1,param_2,lVar8,0,0);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = thunk_FUN_004c4a40(param_1,param_2,0x10202,lVar8,0);
    return lVar8;
  default:
    if ((**(int **)(param_1 + 0x80) == 1) ||
       (*(char *)(*(long *)(*(int **)(param_1 + 0x80) + 2) + 0x12) != '\0')) {
      cVar1 = FUN_004c1dc0(param_1);
      if ((cVar1 == '\0') && (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x12) != '\0')) {
        lVar8 = FUN_003e3b80(param_1,param_2,0x10102,0);
      }
      else {
        lVar8 = FUN_0043bbe0(param_1,param_2,0x16,0,0x10102);
      }
      if (lVar8 == 0) {
        return 0;
      }
      iVar2 = FUN_0050b560(param_4,0x10202);
      if (iVar2 == 0) {
        return lVar8;
      }
      lVar8 = FUN_004d1660(param_1,param_2,0x3f,param_4);
      return lVar8;
    }
    lVar8 = FUN_0050aee0(param_1,PTR_s_gl_mali_ViewID_01356f50,1);
    uVar6 = FUN_0050b440(2,*(undefined4 *)(lVar8 + 0x24));
    lVar8 = thunk_FUN_004cc0e0(param_1,param_2,uVar6,lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar13 = FUN_004ca5a0(param_1,param_2,0,1,2);
    if (lVar13 == 0) {
      return 0;
    }
    lVar8 = FUN_004c10c0(param_1,param_2,0x10c,0x10202,lVar8,lVar13);
    goto joined_r0x0052f994;
  case 0x23:
    lVar8 = FUN_003e58e0(param_1,param_2);
    if (lVar8 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b560(param_4,0x10102);
    if (iVar2 == 0) {
      return lVar8;
    }
    lVar8 = FUN_004d1660(param_1,param_2,0x38,0x10102);
    return lVar8;
  case 0x2e:
    lVar8 = FUN_003e3ac0(param_1,param_2,0x30202,0x20);
    break;
  case 0x30:
    lVar8 = FUN_004c0f20(param_1,param_2,0x136);
    if (lVar8 == 0) {
      return 0;
    }
    if (*(char *)(*(long *)(*(int **)(param_1 + 0x80) + 2) + 0x15) == '\0') {
      return lVar8;
    }
    if (**(int **)(param_1 + 0x80) != 4) {
      return lVar8;
    }
    lVar13 = FUN_003e3ac0(param_1,param_2,0x30202,100);
    if (lVar13 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b460(param_4);
    if ((iVar2 == 1) &&
       (lVar13 = FUN_004d1660(param_1,param_2,0x38,param_4,lVar13,lVar13), lVar13 == 0)) {
      return 0;
    }
    goto LAB_0052f678;
  case 0x31:
  case 0x35:
    lVar8 = FUN_004c0f20(param_1,param_2,0x135);
    break;
  case 0x32:
    lVar8 = FUN_004c0f20(param_1,param_2,0x137);
    if (lVar8 == 0) {
      return 0;
    }
    if (*(char *)(*(long *)(*(int **)(param_1 + 0x80) + 2) + 0x15) == '\0') {
      return lVar8;
    }
    if (**(int **)(param_1 + 0x80) != 4) {
      return lVar8;
    }
    lVar13 = FUN_003e3ac0(param_1,param_2,0x30202,100);
    if (lVar13 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b460(param_4);
    if ((iVar2 == 1) && (lVar13 = FUN_004d1660(param_1,param_2,0x38,param_4,lVar13), lVar13 == 0)) {
      return 0;
    }
    uVar6 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.x");
    uVar3 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.y");
    uVar5 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.z");
    iVar2 = FUN_0050b460(param_4);
    if (iVar2 == 2) {
      local_18 = CONCAT44(uVar3,uVar6);
      local_10 = CONCAT44(local_10._4_4_,uVar5);
      lVar11 = FUN_004ccce0(param_1,param_2,param_4,3,&local_18);
    }
    else {
      local_18._0_6_ = CONCAT24((short)uVar5,CONCAT22((short)uVar3,(short)uVar6));
      lVar11 = FUN_004cca80(param_1,param_2,param_4,3,&local_18);
    }
    if (lVar11 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0c80(param_1,param_2,0xc,param_4,lVar13,lVar11);
    if (lVar13 == 0) {
      return 0;
    }
LAB_0052f678:
    lVar8 = FUN_004c0c80(param_1,param_2,0,param_4,lVar8,lVar13);
    return lVar8;
  case 0x33:
    uVar18 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.x");
    uVar12 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.y");
    lVar8 = FUN_004c0f20(param_1,param_2,0x135,0x30202);
    if (lVar8 == 0) {
      return 0;
    }
    uVar10 = 0;
    do {
      FUN_004cd640(&local_28,uVar10 & 0xffffffff);
      lVar13 = thunk_FUN_004d1400(param_1,param_2,0x10202,
                                  CONCAT44(uStack_24,
                                           CONCAT13(uStack_25,
                                                    CONCAT12(uStack_26,CONCAT11(uStack_27,local_28))
                                                   )),uStack_20,lVar8);
      (&local_18)[uVar10] = lVar13;
      if (lVar13 == 0) {
        return 0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 3);
    lVar8 = FUN_004ca5a0(param_1,param_2,uVar18,1,2);
    if (lVar8 == 0) {
      return 0;
    }
    lVar13 = FUN_004ca5a0(param_1,param_2,uVar12,1,2);
    if (lVar13 == 0) {
      return 0;
    }
    lVar11 = FUN_004c0c80(param_1,param_2,0xc,0x10202,local_8,lVar8);
    if (lVar11 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar11,lVar13);
    if (lVar13 == 0) {
      return 0;
    }
    lVar8 = FUN_004c0c80(param_1,param_2,0xc,0x10202,local_10,lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar13,lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar8,local_18);
    if (lVar8 == 0) {
      return 0;
    }
    return lVar8;
  case 0x34:
    lVar8 = FUN_00517920(param_1,param_2);
    if (lVar8 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b460(param_4);
    if (iVar2 == 1) {
      lVar8 = FUN_004d1660(param_1,param_2,0x30,0x10101);
      return lVar8;
    }
    return lVar8;
  case 0x36:
    uVar6 = 0xe;
    if (**(int **)(param_1 + 0x80) != 5) {
      uVar6 = 0xf;
    }
    lVar8 = FUN_0043bbe0(param_1,param_2,uVar6,0,0x10202);
    break;
  case 0x37:
    lVar8 = FUN_0050aee0(param_1,"gl_mali_TessCoord",0);
    uVar6 = FUN_0050b440(2,*(undefined4 *)(lVar8 + 0x24));
    lVar8 = thunk_FUN_004cc0e0(param_1,param_2,uVar6,lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar13 = FUN_004c0b40(param_1,param_2,0x158,0x10202);
    if (lVar13 == 0) {
      return 0;
    }
    lVar8 = FUN_004c0c80(param_1,param_2,0x10c,0x20202,lVar8,lVar13);
    if (lVar8 == 0) {
      return 0;
    }
    FUN_004cd4e0(&local_38,2);
    local_18 = thunk_FUN_004d1400(param_1,param_2,0x30202,
                                  CONCAT53(uStack_35,
                                           CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))),
                                  uStack_30,lVar8);
    if (local_18 == 0) {
      return 0;
    }
    local_10 = local_18;
    lVar13 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                          "gles.tess.primitive_mode");
    if (lVar13 == 1) {
      FUN_004cd4c0(&local_38);
      local_38 = 0;
      lVar13 = thunk_FUN_004d1400(param_1,param_2,0x10202,
                                  (ulong)CONCAT52(uStack_35,CONCAT11(uStack_36,uStack_37)) << 8,
                                  uStack_30,lVar8);
      if (lVar13 == 0) {
        return 0;
      }
      local_38 = 1;
      lVar8 = thunk_FUN_004d1400(param_1,param_2,0x10202,
                                 CONCAT53(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,1))),
                                 uStack_30,lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      lVar8 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar13,lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      lVar13 = FUN_004ca5a0(param_1,param_2,0x8000,1,2);
      if (lVar13 == 0) {
        return 0;
      }
      lVar8 = FUN_004c0c80(param_1,param_2,0xf,0x10202,lVar13,lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      local_38 = 0;
      uStack_37 = 0;
      uStack_36 = 0;
      local_8 = thunk_FUN_004d1400(param_1,param_2,0x30202,(ulong)uStack_35 << 0x18,uStack_30,lVar8)
      ;
    }
    else {
      uVar6 = FUN_0050b460(0x30202);
      local_8 = FUN_004ca5a0(param_1,param_2,0,3,uVar6);
    }
    if (local_8 == 0) {
      return 0;
    }
    FUN_004cd620(&local_28);
    local_28 = 0;
    uStack_26 = 2;
    uStack_27 = 1;
    lVar8 = thunk_FUN_004d0fa0(param_1,param_2,0x30202,
                               CONCAT44(uStack_24,CONCAT13(uStack_25,0x20100)),uStack_20,3,&local_18
                              );
    if (lVar8 == 0) {
      return 0;
    }
    lVar13 = FUN_004ca2c0(0x3f00000000000000,param_1,param_2,3,2);
    if (lVar13 == 0) {
      return 0;
    }
    lVar8 = thunk_FUN_004d3300(param_1,param_2,0x3e,0x30204,3,lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = FUN_004c0c80(param_1,param_2,5,0x30204,lVar8,lVar13);
    if (lVar8 == 0) {
      return 0;
    }
    return lVar8;
  case 0x38:
    lVar8 = FUN_003e59c0(param_1,param_2);
    if (lVar8 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b560(param_4,0x20204);
    if (iVar2 == 0) {
      return lVar8;
    }
    lVar8 = FUN_004d1660(param_1,param_2,0x2c,0x20204);
    return lVar8;
  case 0x39:
    lVar8 = thunk_FUN_003e5820(param_1,param_2);
    break;
  case 0x4b:
    lVar8 = FUN_004c0b40(param_1,param_2,0x15c);
    break;
  case 0x4e:
    lVar8 = FUN_004c0b40(param_1,param_2,0x14d,0x10202);
joined_r0x0052f994:
    if (lVar8 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b560(param_4,0x10102);
    if (iVar2 == 0) {
      return lVar8;
    }
LAB_0052f578:
    lVar8 = FUN_004c0be0(param_1,param_2,0x38,param_4);
    break;
  case 0x50:
    uVar18 = 0x58;
    goto LAB_0052f5e0;
  case 0x51:
    uVar18 = 0x5c;
LAB_0052f5e0:
    lVar8 = FUN_003e3ac0(param_1,param_2,0x10202,uVar18);
    return lVar8;
  case 0x52:
    uVar6 = 2;
    goto LAB_0052f3c4;
  case 0x53:
    uVar6 = FUN_003b6fc0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8));
    uVar3 = FUN_0050b460(param_4);
    lVar8 = FUN_004ca5a0(param_1,param_2,uVar6,1,uVar3);
    break;
  case 0x54:
    lVar8 = FUN_0052f280(param_1,param_2,0x33);
    if (lVar8 == 0) {
      return 0;
    }
    uVar4 = FUN_003b6fc0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8));
    if (1 < uVar4) {
      uVar6 = FUN_0050b460(0x10202);
      lVar13 = FUN_004ca5a0(param_1,param_2,uVar4,1,uVar6);
      if (lVar13 == 0) {
        return 0;
      }
      lVar8 = FUN_004c0c80(param_1,param_2,0x10,0x10202,lVar8,lVar13);
      if (lVar8 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_0050b460(param_4);
    if (iVar2 == 2) {
      return lVar8;
    }
    goto LAB_0052f578;
  case 0x55:
    lVar13 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.x");
    lVar11 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.y");
    lVar9 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"workgroup_size.z");
    uVar10 = FUN_003b6fc0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8));
    uVar6 = FUN_0050b460(param_4);
    lVar8 = 0;
    if ((uVar10 & 0xffffffff) != 0) {
      lVar8 = (lVar13 * lVar11 * lVar9 + -1) / (long)(uVar10 & 0xffffffff);
    }
    lVar8 = FUN_004ca5a0(param_1,param_2,lVar8 + 1,1,uVar6);
    break;
  case 0x56:
    uVar6 = FUN_0050b460(param_4);
LAB_0052f3c4:
    lVar8 = FUN_004ca5a0(param_1,param_2,0,1,uVar6);
    return lVar8;
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
    lVar8 = FUN_0052f280(param_1,param_2,0x4e,0x10202);
    if (lVar8 != 0) {
      if (param_3 == 0x57) {
        lVar13 = FUN_004ca5a0(param_1,param_2,1,1,2);
        if (lVar13 == 0) {
          return 0;
        }
        lVar8 = FUN_004c0c80(param_1,param_2,0xbe,0x10202,lVar13,lVar8);
      }
      else {
        lVar13 = FUN_004ca5a0(param_1,param_2,1,1,2);
        if (lVar13 == 0) {
          return 0;
        }
        if ((param_3 - 0x59U < 2) &&
           (lVar8 = FUN_004c0c80(param_1,param_2,0,*(undefined4 *)(lVar8 + 0x44),lVar8,lVar13),
           lVar8 == 0)) {
          return 0;
        }
        lVar8 = FUN_004c0c80(param_1,param_2,0xbe,*(undefined4 *)(lVar8 + 0x44),lVar13,lVar8);
        if (lVar8 == 0) {
          return 0;
        }
        if (param_3 - 0x5aU < 2) {
          uVar6 = *(undefined4 *)(lVar8 + 0x44);
          lVar11 = lVar8;
        }
        else {
          uVar4 = FUN_003b6fc0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8));
          uVar6 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
          lVar11 = FUN_004ca5a0(param_1,param_2,(long)(1 << (ulong)(uVar4 & 0x1f)),1,uVar6);
          if (lVar11 == 0) {
            return 0;
          }
          uVar6 = *(undefined4 *)(lVar8 + 0x44);
          lVar13 = lVar8;
        }
        lVar8 = FUN_004c0c80(param_1,param_2,0xf,uVar6,lVar11,lVar13);
      }
      if (lVar8 != 0) {
        lVar8 = FUN_0052f0e0(param_1,param_2,param_4,lVar8);
        return lVar8;
      }
    }
    return 0;
  }
  return lVar8;
}

