// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0052bbe0
// address: 0x52bbe0
// body: available
// range: 0x52bbe0-0x52d56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0052bbe0(undefined8 *param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  char *pcVar20;
  ushort *puVar21;
  long *plVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  int *piVar26;
  ulong uVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined8 uVar30;
  void *pvVar31;
  undefined1 auVar32 [16];
  undefined4 uVar33;
  byte bVar34;
  int local_1d8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  long local_148;
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8;
  byte bStack_f7;
  undefined6 uStack_f6;
  undefined8 *local_f0;
  long local_e8;
  long local_e0;
  long local_d8 [8];
  long local_98;
  long local_90 [9];
  long local_48;
  undefined1 auStack_40 [64];
  
  memset(&local_f0,0,0xf0);
  local_f0 = param_1;
  local_e8 = param_3;
  local_e0 = param_4;
  local_48 = param_2;
  FUN_0053ba80(auStack_40,*param_1,FUN_003d5880,0);
  uVar25 = *local_f0;
  uVar23 = local_f0[0xad];
  iVar4 = **(int **)(local_48 + 0x118);
  uVar30 = local_f0[0xac];
  uVar28 = *(undefined8 *)(local_e8 + 0x30);
  if (iVar4 == 6) {
    lVar24 = FUN_00514060(uVar28,PTR_s_gl_TessCoord_01362ab0,DAT_01362ab8);
    lVar5 = FUN_003f7260(uVar30,2,1,3,0);
    if (lVar5 == 0) {
      return false;
    }
    lVar13 = FUN_003f7260(uVar30,2,2,2,1);
    if (lVar13 == 0) {
      return false;
    }
    lVar5 = FUN_0052aec0(uVar25,uVar23,local_48,local_e8,uVar28,"gl_mali_PrimitiveID",lVar5,5,3,0x21
                         ,1);
    if (lVar5 == 0) {
      return false;
    }
    bVar34 = *(byte *)(lVar24 + 0x138) >> 5 & 1;
    uVar33 = 0x37;
    uVar30 = 5;
    pcVar20 = "gl_mali_TessCoord";
LAB_0052c554:
    lVar24 = FUN_0052aec0(uVar25,uVar23,local_48,local_e8,uVar28,pcVar20,lVar13,uVar30,3,uVar33,
                          bVar34);
    if (lVar24 == 0) {
      return false;
    }
  }
  else {
    if (iVar4 == 5) {
      lVar13 = FUN_003f7260(uVar30,2,1,3);
      if (lVar13 == 0) {
        return false;
      }
      bVar34 = 1;
      uVar30 = 7;
      pcVar20 = "gl_mali_IndexBuffer";
      uVar33 = 0x3e;
      goto LAB_0052c554;
    }
    if (iVar4 == 7) {
      lVar24 = FUN_003f7260(uVar30,2,1,3);
      if (lVar24 == 0) {
        return false;
      }
      lVar13 = FUN_003f7260(uVar30,2,1,3,0);
      if (lVar13 == 0) {
        return false;
      }
      switch(*(undefined4 *)(local_48 + 0x154)) {
      case 1:
        goto switchD_0052c724_caseD_1;
      case 2:
        lVar24 = FUN_003f7260(uVar30,2,2,3,1);
        goto joined_r0x0052c69c;
      case 3:
      case 6:
        uVar19 = 3;
        break;
      default:
        uVar19 = 4;
      }
      lVar24 = FUN_003f7260(uVar30,2,uVar19,3,1);
joined_r0x0052c69c:
      if (lVar24 == 0) {
        return false;
      }
switchD_0052c724_caseD_1:
      lVar24 = FUN_0052aec0(uVar25,uVar23,local_48,local_e8,uVar28,"gl_mali_IndexBufferInGeometry",
                            lVar24,5,3,0x3e,1);
      if (lVar24 == 0) {
        return false;
      }
      uVar30 = 5;
      bVar34 = 1;
      pcVar20 = "gl_mali_PrimitiveID";
      uVar33 = 0x21;
      goto LAB_0052c554;
    }
    if (iVar4 != 2) goto LAB_0052bc94;
    cVar2 = FUN_003ff240(*(undefined8 *)(local_48 + 0x110),0x1d);
    if (cVar2 != '\0') {
      lVar13 = FUN_003f7260(uVar30,2,1,3,0);
      if (lVar13 == 0) {
        return false;
      }
      bVar34 = 1;
      uVar30 = 0x12;
      pcVar20 = "gl_mali_PrimitiveID";
      uVar33 = 0x21;
      goto LAB_0052c554;
    }
  }
  uVar25 = *local_f0;
LAB_0052bc94:
  for (plVar22 = *(long **)(local_48 + 0x48); plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
    lVar24 = plVar22[1];
    if (((((*(byte *)(lVar24 + 0x138) >> 5 & 1) != 0) && (*(int *)(lVar24 + 0x80) == 0)) &&
        ((*(uint *)(lVar24 + 100) & 0xfff8000) == 0x8000)) &&
       ((cVar2 = FUN_003f87a0(*(undefined8 *)(lVar24 + 0x20)), cVar2 != '\0' &&
        (uVar3 = FUN_003f8780(*(undefined8 *)(lVar24 + 0x20)), 1 < uVar3)))) {
      lVar5 = FUN_003f58e0(uVar25,lVar24,*(undefined8 *)(lVar24 + 0x70));
      if (lVar5 == 0) {
        return false;
      }
      *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(lVar24 + 0x20);
      iVar4 = FUN_003f4d00(local_f0[0xad],local_e8,lVar5,uVar25);
      if (iVar4 == 0) {
        return false;
      }
    }
  }
  switch(**(undefined4 **)(param_2 + 0x118)) {
  case 1:
  case 5:
  case 6:
    break;
  case 2:
    plVar22 = (long *)(local_48 + 0x68);
    while (plVar6 = (long *)*plVar22, plVar6 != (long *)0x0) {
      pvVar31 = (void *)plVar6[1];
      iVar4 = *(int *)((long)pvVar31 + 0x134);
      switch(iVar4) {
      case 0x27:
      case 0x29:
      case 0x2a:
        iVar16 = 2;
        if (iVar4 != 0x27) {
          iVar16 = 1;
        }
        *(byte *)((long)pvVar31 + 0x138) = *(byte *)((long)pvVar31 + 0x138) & 0xe0 | 4;
        *(uint *)((long)pvVar31 + 0x68) =
             *(uint *)((long)pvVar31 + 0x68) & 0xfffe0000 |
             *(uint *)((long)pvVar31 + 0x68) & 0x7fff | iVar16 << 0xf;
        *(undefined4 *)((long)pvVar31 + 0xc) = 0x12;
        *plVar22 = *(long *)*plVar22;
        *plVar6 = 0;
        FUN_003d54a0(local_48 + 0x18,plVar6);
        break;
      default:
        plVar22 = plVar6;
        break;
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x39:
        local_1a0 = *(undefined8 *)((long)pvVar31 + 0x28);
        uStack_198 = *(undefined8 *)((long)pvVar31 + 0x30);
        local_190 = *(undefined8 *)((long)pvVar31 + 0x38);
        uStack_188 = *(undefined8 *)((long)pvVar31 + 0x40);
        local_180 = *(undefined8 *)((long)pvVar31 + 0x48);
        uStack_178 = *(undefined8 *)((long)pvVar31 + 0x50);
        local_170 = *(undefined8 *)((long)pvVar31 + 0x58);
        uStack_168 = *(undefined8 *)((long)pvVar31 + 0x60);
        local_160 = *(undefined8 *)((long)pvVar31 + 0x68);
        pvVar10 = (void *)FUN_00514660(*local_f0,*(undefined8 *)((long)pvVar31 + 0x10),
                                       *(undefined8 *)((long)pvVar31 + 0x18),
                                       *(undefined8 *)((long)pvVar31 + 0x20),&local_1a0,
                                       *(byte *)((long)pvVar31 + 0x138) & 0x1f,
                                       *(undefined4 *)((long)pvVar31 + 0xc),iVar4,0);
        if (pvVar10 == (void *)0x0) {
          return false;
        }
        memcpy(pvVar10,pvVar31,0x140);
        *(undefined4 *)((long)pvVar31 + 0xc) = 0;
        *(undefined4 *)((long)pvVar31 + 0x134) = 0;
        *(byte *)((long)pvVar31 + 0x138) = *(byte *)((long)pvVar31 + 0x138) & 0xe0 | 4;
        *(void **)(*plVar22 + 8) = pvVar10;
        lVar24 = FUN_003d5480(*local_f0,0x10);
        if (lVar24 == 0) {
          return false;
        }
        *(void **)(lVar24 + 8) = pvVar31;
        FUN_003d54a0(local_48 + 0x48,lVar24);
        iVar4 = FUN_0053bd20(auStack_40,pvVar10,pvVar31);
        if (iVar4 != 0) {
          return false;
        }
        plVar22 = (long *)*plVar22;
      }
    }
    if (*(uint *)(*(long *)(local_48 + 0x110) + 0x10) < 2) {
      uVar23 = *(undefined8 *)(local_e8 + 0x30);
      uVar25 = *local_f0;
      lVar24 = FUN_00514060(uVar23,PTR_s_gl_FragData_01362a40,DAT_01362a48);
      if (lVar24 == 0) {
        return false;
      }
      if ((*(byte *)(lVar24 + 0x138) >> 5 & 1) == 0) {
        lVar24 = FUN_00514060(uVar23,PTR_s_gl_FragColor_01362a70,DAT_01362a78);
        if (lVar24 == 0) {
          return false;
        }
        local_d8[0] = FUN_003f7680(uVar25,*(undefined8 *)(lVar24 + 0x20));
      }
      else {
        lVar24 = FUN_003f7680(uVar25,*(undefined8 *)(lVar24 + 0x20));
        if (lVar24 == 0) {
          return false;
        }
        local_d8[0] = *(long *)(lVar24 + 8);
      }
      if (local_d8[0] == 0) {
        return false;
      }
      local_1d8 = 0;
LAB_0052caa8:
      lVar24 = local_d8[0];
      uVar23 = *local_f0;
      uVar25 = local_f0[0xad];
      if (*(char *)(local_48 + 0x126) != '\0') {
        local_1d8 = 2;
      }
      uVar28 = local_f0[0xac];
      lVar5 = *(long *)(local_e8 + 0x30);
      if (((lVar5 != 0) && (lVar13 = FUN_003f5840(uVar23), lVar13 != 0)) &&
         (iVar4 = FUN_0052b5c0(uVar23,uVar25,local_48,local_e8,lVar13,*(undefined8 *)local_f0[0x4d])
         , iVar4 != 0)) {
        lVar5 = FUN_005140e0(lVar5);
        *(long *)(lVar13 + 0x30) = lVar5;
        if (lVar5 != 0) {
          FUN_0053c2a0(&local_138,auStack_40);
          do {
            do {
              iVar4 = FUN_0053c2e0(&local_138,&local_140,&local_148);
              lVar7 = local_140;
              lVar5 = local_148;
              if ((iVar4 != 0) || (local_140 == 0)) {
                lVar5 = FUN_003f5260(uVar23,local_e0,0);
                if (lVar5 == 0) {
                  return false;
                }
                *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(local_e0 + 0x20);
                iVar4 = FUN_003f4c20(uVar25,lVar13,lVar5,uVar23);
                if (iVar4 == 0) {
                  return false;
                }
                lVar7 = FUN_003f5500(uVar23,0x44,0);
                if (lVar7 == 0) {
                  return false;
                }
                FUN_003f5c00(lVar7,lVar5);
                *(long *)(lVar7 + 8) = lVar24;
                FUN_003f6ea0(&local_138);
                bStack_f7 = bStack_f7 & 0x80 | bStack_f7 & 0x1f | 0x40;
                auVar32 = FUN_0052d580(local_1d8,0);
                local_160 = CONCAT62(uStack_f6,CONCAT11(bStack_f7,local_f8));
                local_1a0 = local_138;
                uStack_198 = uStack_130;
                local_190 = local_128;
                uStack_188 = uStack_120;
                local_180 = local_118;
                uStack_178 = uStack_110;
                local_170 = local_108;
                uStack_168 = uStack_100;
                lVar11 = FUN_00514480(uVar23,auVar32._0_8_,auVar32._8_8_,*(undefined8 *)(lVar7 + 8),
                                      &local_1a0,0);
                lVar9 = local_48;
                lVar8 = local_e8;
                if (lVar11 == 0) {
                  return false;
                }
                *(int *)(lVar11 + 0x110) = local_1d8;
                *(undefined4 *)(lVar11 + 0x114) = 0;
                *(byte *)(lVar11 + 0x139) = *(byte *)(lVar11 + 0x139) | 0x40;
                if (local_1d8 - 1U < 2) {
                  uVar30 = *local_f0;
                  uVar28 = local_f0[0xad];
                  local_148 = 0;
                  local_140 = 0;
                  lVar24 = FUN_00514060(*(undefined8 *)(local_e8 + 0x30),
                                        PTR_s_gl_SampleMask_01362ac0,DAT_01362ac8);
                  if ((lVar24 != 0) && ((*(byte *)(lVar24 + 0x13a) & 1) != 0)) {
                    *(undefined1 *)(lVar9 + 0x169) = 1;
                  }
                  iVar4 = FUN_0052abc0(uVar30,lVar9,lVar8,*(undefined8 *)(lVar13 + 0x30),lVar11,
                                       &local_148,&local_140);
                  if (iVar4 == 0) {
                    return false;
                  }
                  if ((local_148 != 0) &&
                     (iVar4 = FUN_003f4c20(uVar28,lVar13,local_148,uVar30), iVar4 == 0)) {
                    return false;
                  }
                  if ((local_140 != 0) &&
                     (iVar4 = FUN_003f4c20(uVar28,lVar13,local_140,uVar30), iVar4 == 0)) {
                    return false;
                  }
                  if (local_90[0] != 0) {
                    *(long *)(lVar11 + 0xb8) = local_90[0];
                  }
                  if (local_90[1] != 0) {
                    *(long *)(lVar11 + 0xc0) = local_90[1];
                  }
                  if (local_90[2] != 0) {
                    *(long *)(lVar11 + 200) = local_90[2];
                  }
                  if (local_90[3] != 0) {
                    *(long *)(lVar11 + 0xd0) = local_90[3];
                  }
                  if (local_90[4] != 0) {
                    *(long *)(lVar11 + 0xd8) = local_90[4];
                  }
                  if (local_90[5] != 0) {
                    *(long *)(lVar11 + 0xe0) = local_90[5];
                  }
                  if (local_90[6] != 0) {
                    *(long *)(lVar11 + 0xe8) = local_90[6];
                  }
                  if (local_90[7] != 0) {
                    *(long *)(lVar11 + 0xf0) = local_90[7];
                  }
                }
                else {
                  lVar12 = FUN_00514060(*(undefined8 *)(local_e8 + 0x30),
                                        PTR_s_gl_SampleMask_01362ac0,DAT_01362ac8);
                  if ((lVar12 != 0) && ((*(byte *)(lVar12 + 0x13a) & 1) != 0)) {
                    *(undefined1 *)(lVar9 + 0x169) = 1;
                  }
                  uVar30 = *(undefined8 *)(lVar8 + 0x30);
                  lVar12 = FUN_00514060(uVar30,PTR_s_gl_FragData_01362a40,DAT_01362a48);
                  if (lVar12 == 0) {
                    return false;
                  }
                  if ((*(byte *)(lVar12 + 0x138) >> 5 & 1) == 0) {
                    lVar12 = FUN_00514060(uVar30,PTR_s_gl_FragColor_01362a70,DAT_01362a78);
                    if (lVar12 == 0) {
                      return false;
                    }
                    *(undefined4 *)(lVar12 + 0xc) = 0;
                    *(byte *)(lVar12 + 0x138) = *(byte *)(lVar12 + 0x138) & 0xe0 | 4;
                    lVar15 = FUN_003f5140(uVar23,lVar12);
                    if (lVar15 == 0) {
                      return false;
                    }
                    lVar12 = FUN_003f7680(uVar23,*(undefined8 *)(lVar12 + 0x20));
                    *(long *)(lVar15 + 8) = lVar12;
                    if (lVar12 == 0) {
                      return false;
                    }
                  }
                  else {
                    *(undefined4 *)(lVar12 + 0xc) = 0;
                    *(byte *)(lVar12 + 0x138) = *(byte *)(lVar12 + 0x138) & 0xe0 | 4;
                    lVar15 = FUN_003f5140(uVar23,lVar12);
                    if (lVar15 == 0) {
                      return false;
                    }
                    lVar12 = FUN_003f7680(uVar23,*(undefined8 *)(lVar12 + 0x20));
                    *(long *)(lVar15 + 8) = lVar12;
                    if (lVar12 == 0) {
                      return false;
                    }
                    lVar12 = FUN_003f50c0(uVar23,1);
                    if (lVar12 == 0) {
                      return false;
                    }
                    lVar14 = FUN_003f7380(uVar28,2,1,3);
                    *(long *)(lVar12 + 8) = lVar14;
                    if (lVar14 == 0) {
                      return false;
                    }
                    puVar17 = *(undefined8 **)(lVar12 + 0x38);
                    uVar28 = FUN_0041eda0(0);
                    *puVar17 = uVar28;
                    lVar15 = FUN_003f5420(uVar23,lVar15,lVar12,
                                          *(undefined8 *)(*(long *)(lVar15 + 8) + 8));
                    if (lVar15 == 0) {
                      return false;
                    }
                    lVar12 = *(long *)(lVar15 + 8);
                  }
                  lVar12 = FUN_003f54a0(uVar23,0x4a,lVar15,lVar12);
                  if (lVar12 == 0) {
                    return false;
                  }
                  FUN_003f5c00(lVar12,lVar15);
                  *(long *)(lVar12 + 8) = lVar24;
                  if (lVar24 == 0) {
                    return false;
                  }
                  iVar4 = FUN_0052abc0(uVar23,lVar9,lVar8,*(undefined8 *)(lVar13 + 0x30),lVar11,
                                       &local_148,&local_140);
                  if (iVar4 == 0) {
                    return false;
                  }
                  if ((local_148 != 0) &&
                     (iVar4 = FUN_003f4c20(uVar25,lVar13,local_148,uVar23), iVar4 == 0)) {
                    return false;
                  }
                  if ((local_140 != 0) &&
                     (iVar4 = FUN_003f4c20(uVar25,lVar13,local_140,uVar23), iVar4 == 0)) {
                    return false;
                  }
                  *(long *)(lVar11 + 0xb8) = lVar12;
                }
                iVar4 = FUN_003f4c20(uVar25,lVar13,lVar7,uVar23);
                if (iVar4 == 0) {
                  return false;
                }
                lVar24 = FUN_003f5880(uVar23,lVar11);
                if (lVar24 == 0) {
                  return false;
                }
                **(long **)(lVar24 + 0x18) = lVar13;
                *(long *)(lVar11 + 0x70) = lVar13;
                iVar4 = FUN_003f4c20(uVar25,local_e8,lVar24,uVar23);
                if (iVar4 == 0) {
                  return false;
                }
                cVar2 = FUN_003ff240(*(undefined8 *)(local_48 + 0x110),4);
                if ((cVar2 == '\0') || (iVar4 = FUN_0052ad20(&local_f0,lVar11,lVar5), iVar4 != 0)) {
                  *(long *)(local_48 + 0x80) = lVar11;
                  return true;
                }
                return false;
              }
            } while (((*(byte *)(local_140 + 0x138) >> 5 & 1) == 0) || (local_148 == 0));
            lVar8 = FUN_003f5140(uVar23,local_140);
            if (lVar8 == 0) {
              return false;
            }
            *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(lVar7 + 0x20);
            lVar9 = FUN_003f5140(uVar23,lVar5);
            if (lVar9 == 0) {
              return false;
            }
            *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(lVar5 + 0x20);
            lVar5 = FUN_003f4f60(uVar23,lVar9,0x3d,lVar8);
            if (lVar5 == 0) {
              return false;
            }
            *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(lVar7 + 0x20);
            iVar4 = FUN_003f4c20(uVar25,lVar13,lVar5,uVar23);
          } while (iVar4 != 0);
        }
      }
      return false;
    }
    uVar3 = 0;
    lVar24 = 0;
    uVar29 = 0;
    uVar23 = local_f0[0xac];
    uVar25 = *local_f0;
    lVar5 = local_f0[0x6c];
    if (lVar5 == 0) goto LAB_0052c8ac;
LAB_0052c844:
    if ((*(uint *)(lVar5 + 100) & 0xfff8000) == 0x200000) goto LAB_0052c8ac;
    piVar26 = *(int **)(lVar5 + 0x20);
    if (*piVar26 != 0x2d) {
      if (*piVar26 != 0xc) {
        lVar5 = FUN_003f5140(*local_f0,lVar5);
        if (lVar5 == 0) {
          return false;
        }
        *(int **)(lVar5 + 8) = piVar26;
        uVar3 = uVar3 + 1;
        local_90[uVar29] = lVar5;
        goto LAB_0052c890;
      }
      if (**(int **)(piVar26 + 2) != 0x2d) {
        if (piVar26[4] != 0) {
          lVar13 = 0;
          lVar7 = FUN_003f5140(*local_f0,lVar5);
          while( true ) {
            if (lVar7 == 0) {
              return false;
            }
            *(int **)(lVar7 + 8) = piVar26;
            lVar8 = FUN_003f50c0(*local_f0,1);
            if (lVar8 == 0) {
              return false;
            }
            puVar17 = *(undefined8 **)(lVar8 + 0x38);
            uVar28 = FUN_0041eda0(lVar13);
            *puVar17 = uVar28;
            lVar9 = FUN_003f7260(local_f0[0xac],2,1,3);
            *(long *)(lVar8 + 8) = lVar9;
            if (lVar9 == 0) {
              return false;
            }
            lVar7 = FUN_003f5420(*local_f0,lVar7,lVar8,*(undefined8 *)(piVar26 + 2));
            if (lVar7 == 0) {
              return false;
            }
            uVar29 = (ulong)uVar3;
            uVar3 = uVar3 + 1;
            local_90[uVar29] = lVar7;
            if ((uint)piVar26[4] <= (int)lVar13 + 1U) break;
            lVar13 = lVar13 + 1;
            lVar7 = FUN_003f5140(*local_f0,lVar5);
          }
        }
        goto LAB_0052c890;
      }
    }
    lVar24 = FUN_003f5140(uVar25,lVar5);
    if (lVar24 == 0) {
      return false;
    }
    *(int **)(lVar24 + 8) = piVar26;
    lVar13 = FUN_003f7260(uVar23,2,1,3);
    if (lVar13 == 0) {
      return false;
    }
    if (*piVar26 == 0xc) {
      lVar7 = FUN_003f50c0(uVar25,1);
      if (lVar7 == 0) {
        return false;
      }
      puVar17 = *(undefined8 **)(lVar7 + 0x38);
      uVar28 = FUN_0041eda0(0);
      *puVar17 = uVar28;
      *(long *)(lVar7 + 8) = lVar13;
      lVar24 = FUN_003f5420(uVar25,lVar24,lVar7,*(undefined8 *)(piVar26 + 2));
      if (lVar24 == 0) {
        return false;
      }
      piVar26 = *(int **)(piVar26 + 2);
    }
    plVar22 = *(long **)(piVar26 + 8);
    if (plVar22 != (long *)0x0) {
      uVar29 = 0;
      do {
        if (((char)plVar22[0x11] != '\0') || ((*(uint *)(lVar5 + 100) & 0xfff8000) == 0x1000000)) {
          lVar7 = FUN_003f4e60(uVar25,3,lVar24);
          if (lVar7 == 0) {
            return false;
          }
          *(long *)(lVar7 + 8) = plVar22[1];
          *(long **)(lVar7 + 0x38) = plVar22;
          if (*(int *)plVar22[1] == 0xc) {
            if (((int *)plVar22[1])[4] != 0) {
              lVar8 = 0;
              uVar27 = uVar29;
              do {
                lVar9 = FUN_003f50c0(uVar25,1);
                if (lVar9 == 0) {
                  return false;
                }
                puVar17 = *(undefined8 **)(lVar9 + 0x38);
                uVar28 = FUN_0041eda0(lVar8);
                *puVar17 = uVar28;
                *(long *)(lVar9 + 8) = lVar13;
                lVar9 = FUN_003f5420(uVar25,lVar7,lVar9,*(undefined8 *)(plVar22[1] + 8));
                if (lVar9 == 0) {
                  return false;
                }
                lVar8 = lVar8 + 1;
                uVar1 = (int)uVar27 + 1;
                local_90[uVar27] = lVar9;
                uVar27 = (ulong)uVar1;
              } while (uVar1 - (int)uVar29 < *(uint *)(plVar22[1] + 0x10));
              uVar29 = (ulong)uVar1;
            }
          }
          else {
            local_90[uVar29] = lVar7;
            uVar29 = (ulong)((int)uVar29 + 1);
          }
        }
        plVar22 = (long *)*plVar22;
      } while (plVar22 != (long *)0x0);
    }
    uVar3 = uVar3 + 8;
    *(undefined1 *)(local_48 + 0x126) = 1;
    lVar24 = lVar5;
LAB_0052c890:
    do {
      if (7 < uVar3) {
        local_98 = FUN_003f7480(uVar23,0x5e,1);
        if (local_98 == 0) {
          return false;
        }
        if (lVar24 == 0) {
          plVar22 = local_90;
          uVar29 = 0;
          do {
            puVar21 = (ushort *)*plVar22;
            if (puVar21 != (ushort *)0x0) {
              lVar24 = FUN_003f7680(uVar25,*(undefined8 *)(puVar21 + 4));
              if (lVar24 == 0) {
                return false;
              }
              if ((*(int *)(*(long *)(puVar21 + 4) + 0x18) != 3) &&
                 (lVar24 = FUN_003f8920(uVar23,lVar24,3), lVar24 == 0)) {
                return false;
              }
              plVar22[-9] = lVar24;
              if (((*puVar21 & 0x1ff) == 0x22) && (*(int *)(puVar21 + 0x18) == 0x31)) {
                lVar24 = *(long *)(**(long **)(puVar21 + 0xc) + 0x38);
              }
              else {
                lVar24 = *(long *)(puVar21 + 0x1c);
              }
              *(undefined4 *)(lVar24 + 0xc) = 0;
              *(byte *)(lVar24 + 0x138) = *(byte *)(lVar24 + 0x138) & 0xe0 | 4;
              *(long *)(local_48 + uVar29 * 8 + 200) = lVar24;
            }
            uVar3 = (int)uVar29 + 1;
            uVar29 = (ulong)uVar3;
            plVar22 = plVar22 + 1;
          } while (uVar3 != 8);
LAB_0052d28c:
          local_1d8 = 1;
          goto LAB_0052caa8;
        }
        lVar13 = 0;
        lVar5 = local_90[0];
        if (local_90[0] == 0) {
          lVar13 = 1;
          lVar5 = local_90[1];
          if (local_90[1] == 0) {
            lVar13 = 2;
            lVar5 = local_90[2];
            if (local_90[2] == 0) {
              lVar13 = 3;
              lVar5 = local_90[3];
              if (local_90[3] == 0) {
                lVar13 = 4;
                lVar5 = local_90[4];
                if (local_90[4] == 0) {
                  lVar13 = 5;
                  lVar5 = local_90[5];
                  if (local_90[5] == 0) {
                    lVar13 = 6;
                    lVar5 = local_90[6];
                    if (local_90[6] == 0) {
                      if (local_90[7] == 0) goto LAB_0052d28c;
                      lVar13 = 7;
                      lVar5 = local_90[7];
                    }
                  }
                }
              }
            }
          }
        }
        lVar7 = FUN_003f7680(uVar25,*(undefined8 *)(lVar5 + 8));
        if (lVar7 == 0) {
          return false;
        }
        if ((*(int *)(*(long *)(lVar5 + 8) + 0x18) != 3) &&
           (lVar7 = FUN_003f8920(uVar23,lVar7,3), lVar7 == 0)) {
          return false;
        }
        local_1d8 = 1;
        *(byte *)(lVar24 + 0x138) = *(byte *)(lVar24 + 0x138) & 0xe0 | 4;
        local_d8[lVar13] = lVar7;
        *(undefined4 *)(lVar24 + 0xc) = 0;
        *(long *)(local_48 + 200) = lVar24;
        goto LAB_0052caa8;
      }
      uVar29 = (ulong)uVar3;
      lVar5 = local_f0[uVar29 + 0x6c];
      if (lVar5 != 0) goto LAB_0052c844;
LAB_0052c8ac:
      uVar3 = uVar3 + 1;
    } while( true );
  default:
    return false;
  case 4:
    auVar32 = FUN_0052d580(0,0);
    iVar4 = FUN_0052b9a0(&local_f0,auVar32._0_8_,auVar32._8_8_,0);
    return iVar4 != 0;
  case 7:
    iVar4 = FUN_0052b120(*local_f0,local_f0[0xad],local_48,local_e8);
    if (iVar4 == 0) {
      return false;
    }
    iVar4 = FUN_0052b9a0(&local_f0,PTR_s___start_geometry_count_01362a60,DAT_01362a68,0);
    if (iVar4 == 0) {
      return false;
    }
    iVar4 = FUN_0052b9a0(&local_f0,PTR_s___start_geometry_output_01362aa0,DAT_01362aa8,1);
    if (iVar4 == 0) {
      return false;
    }
    uVar23 = *local_f0;
    uVar28 = local_f0[0xac];
    uVar25 = local_f0[0xad];
    uVar30 = *(undefined8 *)(local_e8 + 0x30);
    lVar24 = FUN_003f5840(uVar23);
    if (lVar24 == 0) {
      return false;
    }
    iVar4 = FUN_0052b5c0(uVar23,uVar25,local_48,local_e8,lVar24,*(undefined8 *)local_f0[0x4d]);
    if (iVar4 == 0) {
      return false;
    }
    lVar5 = FUN_005140e0(uVar30);
    *(long *)(lVar24 + 0x30) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    lVar5 = FUN_003f8fe0(uVar28,0x5e,1,*(undefined8 *)(local_48 + 0x118));
    if (lVar5 == 0) {
      return false;
    }
    lVar13 = FUN_003f5500(uVar23,0x44,0);
    if (lVar13 == 0) {
      return false;
    }
    *(long *)(lVar13 + 8) = lVar5;
    FUN_003f6ea0(&local_138);
    local_1a0 = local_138;
    uStack_198 = uStack_130;
    local_190 = local_128;
    uStack_188 = uStack_120;
    local_180 = local_118;
    uStack_178 = uStack_110;
    local_170 = local_108;
    uStack_168 = uStack_100;
    lVar5 = FUN_00514480(uVar23,PTR_s___global_to_attribute_01362a50,DAT_01362a58,lVar5,&local_1a0,0
                        );
    if (lVar5 == 0) {
      return false;
    }
    iVar4 = FUN_0052a780(uVar23,uVar25,local_48,lVar24,local_48 + 0x30);
    if (iVar4 == 0) {
      return false;
    }
    iVar4 = FUN_003f4c20(uVar25,lVar24,lVar13,uVar23);
    if (iVar4 == 0) {
      return false;
    }
    lVar13 = FUN_003f5880(uVar23,lVar5);
    if (lVar13 == 0) {
      return false;
    }
    **(long **)(lVar13 + 0x18) = lVar24;
    *(long *)(lVar5 + 0x70) = lVar24;
    iVar4 = FUN_003f4c20(uVar25,local_e8,lVar13,uVar23);
    if (iVar4 == 0) {
      return false;
    }
    lVar24 = FUN_003d5480(*local_f0,0x10);
    if (lVar24 == 0) {
      return false;
    }
    *(long *)(lVar24 + 8) = lVar5;
    FUN_003d54a0(param_5);
    return true;
  }
  puVar17 = local_f0 + 1;
  uVar25 = local_f0[0xad];
  uVar28 = *(undefined8 *)(local_e8 + 0x30);
  uVar23 = local_f0[0xac];
  lVar24 = FUN_003f5840(puVar17);
  if (lVar24 == 0) {
    return false;
  }
  iVar4 = FUN_0052b5c0(puVar17,uVar25,local_48,local_e8,lVar24,*(undefined8 *)local_f0[0x4d]);
  if (iVar4 == 0) {
    return false;
  }
  lVar5 = FUN_005140e0(uVar28);
  *(long *)(lVar24 + 0x30) = lVar5;
  if (lVar5 == 0) {
    return false;
  }
  lVar5 = FUN_003f5260(puVar17,local_e0,0);
  if (lVar5 == 0) {
    return false;
  }
  *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(local_e0 + 0x20);
  iVar4 = FUN_003f4c20(uVar25,lVar24,lVar5,puVar17);
  if (iVar4 == 0) {
    return false;
  }
  lVar13 = FUN_003f8fe0(uVar23,0x5e,1,*(undefined8 *)(local_48 + 0x118));
  if (lVar13 == 0) {
    return false;
  }
  lVar7 = FUN_003f5500(puVar17,0x44,0);
  if (lVar7 == 0) {
    return false;
  }
  *(long *)(lVar7 + 8) = lVar13;
  FUN_003f6ea0(&local_138);
  auVar32 = FUN_0052d580(0,0);
  local_1a0 = local_138;
  uStack_198 = uStack_130;
  local_190 = local_128;
  uStack_188 = uStack_120;
  local_180 = local_118;
  uStack_178 = uStack_110;
  local_170 = local_108;
  uStack_168 = uStack_100;
  lVar8 = FUN_00514480(puVar17,auVar32._0_8_,auVar32._8_8_,lVar13,&local_1a0,0);
  lVar13 = local_48;
  if (lVar8 == 0) {
    return false;
  }
  *(byte *)(lVar8 + 0x139) = *(byte *)(lVar8 + 0x139) | 0x40;
  if (**(int **)(local_48 + 0x118) == 1) {
    cVar2 = FUN_003ff240(*(undefined8 *)(local_48 + 0x110),0x2d);
    if ((cVar2 == '\0') && (iVar4 = FUN_0052b120(puVar17,uVar25,local_48,local_e8), iVar4 == 0)) {
      return false;
    }
    iVar4 = FUN_0052a780(puVar17,uVar25,local_48,lVar24,local_48 + 0x10);
  }
  else if (**(int **)(local_48 + 0x118) == 6) {
    iVar4 = FUN_0052b120(puVar17,uVar25,local_48,local_e8);
    if (iVar4 == 0) {
      return false;
    }
    iVar4 = FUN_0052a780(puVar17,uVar25,local_48,lVar24,local_48 + 0x30);
  }
  else if (*(int *)(local_48 + 0x150) == 1) {
    iVar4 = FUN_0052a780(puVar17,uVar25,local_48,lVar24,local_48 + 0x30);
    if (iVar4 == 0) {
      return false;
    }
    iVar4 = FUN_0052a780(puVar17,uVar25,local_48,lVar24,local_48 + 0x40);
  }
  else {
    plVar22 = *(long **)(local_48 + 0x40);
    uVar28 = *(undefined8 *)(local_e8 + 0x30);
    lVar9 = FUN_003f5840(puVar17);
    if (lVar9 == 0) {
      return false;
    }
    *(undefined8 *)(lVar13 + 0x40) = 0;
    if (plVar22 != (long *)0x0) {
      do {
        pvVar31 = (void *)plVar22[1];
        if (*(int *)((long)pvVar31 + 0xc) == 8) {
          pvVar10 = pvVar31;
          if ((*(byte *)((long)pvVar31 + 0x138) >> 5 & 1) != 0) {
            local_1a0 = *(undefined8 *)((long)pvVar31 + 0x28);
            uStack_198 = *(undefined8 *)((long)pvVar31 + 0x30);
            local_190 = *(undefined8 *)((long)pvVar31 + 0x38);
            uStack_188 = *(undefined8 *)((long)pvVar31 + 0x40);
            local_180 = *(undefined8 *)((long)pvVar31 + 0x48);
            uStack_178 = *(undefined8 *)((long)pvVar31 + 0x50);
            local_170 = *(undefined8 *)((long)pvVar31 + 0x58);
            uStack_168 = *(undefined8 *)((long)pvVar31 + 0x60);
            pvVar10 = (void *)FUN_00514660(puVar17,*(undefined8 *)((long)pvVar31 + 0x10),
                                           *(undefined8 *)((long)pvVar31 + 0x18),
                                           *(undefined8 *)((long)pvVar31 + 0x20),&local_1a0,
                                           *(byte *)((long)pvVar31 + 0x138) & 0x1f,8,
                                           *(undefined4 *)((long)pvVar31 + 0x134),0);
            if (pvVar10 == (void *)0x0) {
              return false;
            }
            memcpy(pvVar10,pvVar31,0x140);
            *(undefined4 *)((long)pvVar31 + 0x134) = 0;
            *(uint *)((long)pvVar31 + 100) =
                 *(uint *)((long)pvVar31 + 100) & 0xf0000000 |
                 *(uint *)((long)pvVar31 + 100) & 0x7fff | 0x400000;
            *(byte *)((long)pvVar31 + 0x6a) = *(byte *)((long)pvVar31 + 0x6a) & 0xf9;
            *(byte *)((long)pvVar31 + 0x138) = *(byte *)((long)pvVar31 + 0x138) & 0xe0 | 4;
            *(undefined4 *)((long)pvVar31 + 0xc) = 2;
            plVar22[1] = (long)pvVar10;
            lVar11 = FUN_003d5480(puVar17,0x10);
            if (lVar11 == 0) {
              return false;
            }
            *(void **)(lVar11 + 8) = pvVar31;
            FUN_003d54a0(lVar13 + 0x60,lVar11);
            lVar11 = FUN_003f58e0(puVar17,pvVar10,0);
            if (lVar11 == 0) {
              return false;
            }
            *(undefined8 *)(lVar11 + 8) = *(undefined8 *)((long)pvVar10 + 0x20);
            iVar4 = FUN_003f4d00(uVar25,*(undefined8 *)(lVar13 + 0x108),lVar11,puVar17);
            if (iVar4 == 0) {
              return false;
            }
            iVar4 = FUN_00513fc0(*(undefined8 *)(*(long *)(lVar13 + 0x108) + 0x30),
                                 *(undefined8 *)((long)pvVar10 + 0x10),
                                 *(undefined8 *)((long)pvVar10 + 0x18),pvVar10);
            if (iVar4 == 0) {
              return false;
            }
            lVar11 = FUN_003f5140(puVar17,pvVar31);
            if (lVar11 == 0) {
              return false;
            }
            *(undefined8 *)(lVar11 + 8) = *(undefined8 *)((long)pvVar31 + 0x20);
            lVar12 = FUN_003f5140(puVar17,pvVar10);
            if (lVar12 == 0) {
              return false;
            }
            *(undefined8 *)(lVar12 + 8) = *(undefined8 *)((long)pvVar31 + 0x20);
            lVar11 = FUN_003f4f60(puVar17,lVar12,0x3d,lVar11);
            if (lVar11 == 0) {
              return false;
            }
            *(undefined8 *)(lVar11 + 8) = *(undefined8 *)((long)pvVar31 + 0x20);
            iVar4 = FUN_003f4c20(uVar25,lVar9,lVar11,puVar17);
            if (iVar4 == 0) {
              return false;
            }
          }
          lVar11 = FUN_003d5480(puVar17,0x10);
          if (lVar11 == 0) {
            return false;
          }
          *(void **)(lVar11 + 8) = pvVar10;
          FUN_003d54a0(lVar13 + 0x40,lVar11);
        }
        plVar22 = (long *)*plVar22;
      } while (plVar22 != (long *)0x0);
    }
    if (*(int *)(lVar9 + 0x14) == 0) goto LAB_0052c760;
    lVar13 = FUN_003f52e0(puVar17,0xbf,0,0,0);
    if (lVar13 == 0) {
      return false;
    }
    lVar11 = FUN_003f7480(uVar23,0x5e,0);
    *(long *)(lVar13 + 8) = lVar11;
    if (lVar11 == 0) {
      return false;
    }
    lVar11 = FUN_005140c0(uVar28,PTR_s_gl_InvocationID_013629f0,DAT_013629f8);
    lVar12 = FUN_003f5140(puVar17,lVar11);
    if (lVar12 == 0) {
      return false;
    }
    lVar15 = FUN_003f50c0(puVar17,1);
    if (lVar15 == 0) {
      return false;
    }
    puVar18 = *(undefined8 **)(lVar15 + 0x38);
    uVar28 = FUN_0041eda0(0);
    *puVar18 = uVar28;
    *(undefined8 *)(lVar15 + 8) = *(undefined8 *)(lVar11 + 0x20);
    *(undefined8 *)(lVar12 + 8) = *(undefined8 *)(lVar11 + 0x20);
    uVar33 = FUN_003f67e0(*(undefined8 *)(lVar11 + 0x20));
    lVar12 = FUN_003f4f00(puVar17,lVar12,uVar33,lVar15);
    if (lVar12 == 0) {
      return false;
    }
    lVar11 = *(long *)(lVar11 + 0x20);
    uVar23 = FUN_003f7260(uVar23,3,*(undefined1 *)(lVar11 + 0x14),*(undefined4 *)(lVar11 + 0x18),
                          *(undefined4 *)(lVar11 + 0x1c));
    *(undefined8 *)(lVar12 + 8) = uVar23;
    lVar9 = FUN_003f55a0(puVar17,lVar12,lVar9,0);
    if (lVar9 == 0) {
      return false;
    }
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(lVar12 + 8);
    iVar4 = FUN_003f4c20(uVar25,lVar24,lVar13,puVar17);
    if (iVar4 == 0) {
      return false;
    }
    iVar4 = FUN_003f4c20(uVar25,lVar24,lVar9,puVar17);
  }
  if (iVar4 == 0) {
    return false;
  }
LAB_0052c760:
  iVar4 = FUN_003f4c20(uVar25,lVar24,lVar7,puVar17);
  if (iVar4 == 0) {
    return false;
  }
  lVar13 = FUN_003f5880(puVar17,lVar8);
  if (lVar13 == 0) {
    return false;
  }
  **(long **)(lVar13 + 0x18) = lVar24;
  *(long *)(lVar8 + 0x70) = lVar24;
  iVar4 = FUN_003f4c20(uVar25,local_e8,lVar13,puVar17);
  if (iVar4 == 0) {
    return false;
  }
  cVar2 = FUN_003ff240(*(undefined8 *)(local_48 + 0x110),4);
  if ((cVar2 == '\0') || (iVar4 = FUN_0052ad20(&local_f0,lVar8,lVar5), iVar4 != 0)) {
    *(long *)(local_48 + 0x80) = lVar8;
    return true;
  }
  return false;
}

