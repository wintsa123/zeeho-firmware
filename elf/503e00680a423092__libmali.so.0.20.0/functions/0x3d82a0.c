// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_003d82a0
// address: 0x3d82a0
// body: available
// range: 0x3d82a0-0x3d9027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_003d82a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 int *param_5,long param_6,long param_7)

{
  long lVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  char *param0;
  undefined1 *puVar14;
  uint uVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  long *local_410;
  undefined8 *local_408;
  long *local_3d8;
  long local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  uint5 uStack_388;
  undefined3 uStack_383;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined8 local_340;
  undefined1 auStack_1d8 [472];
  
  iVar7 = FUN_003e1120(auStack_350,param_3,param_4,param_7,param_1,param_2,param_5,param_6);
  if (iVar7 == 0) {
    return false;
  }
  iVar7 = FUN_003e5300(auStack_350,param_6,param_7);
  if (iVar7 == 0) {
    return false;
  }
  plVar21 = *(long **)(param_6 + 0x78);
  if (plVar21 != (long *)0x0) {
    do {
      lVar18 = plVar21[1];
      lVar9 = FUN_00513ce0(*(undefined8 *)(param_7 + 0x58),*(undefined8 *)(lVar18 + 0x10),
                           *(undefined8 *)(lVar18 + 0x18));
      if (lVar9 == 0) {
        return false;
      }
      if ((*(byte *)(lVar18 + 0x139) >> 6 & 1) == 0) {
LAB_003d8454:
        if (*(int *)(*(long *)(param_7 + 0x80) + 0x10) == 0) {
LAB_003d83a0:
          plVar16 = *(long **)(lVar18 + 0x88);
          local_390 = 0;
          _uStack_388 = 0;
          local_380 = 0;
          uStack_378 = 0;
          local_370 = 0;
          uStack_368 = 0;
          uVar20 = 0;
          local_3d0 = 0;
          uStack_3c8 = 0;
          local_3c0 = 0;
          uStack_3b8 = 0;
          local_360 = 0;
          uStack_358 = 0;
          local_3b0 = 0;
          uStack_3a8 = 0;
          local_3a0 = 0;
          uStack_398 = 0;
          uVar19 = 0;
          for (; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
            lVar24 = plVar16[0x10];
            if (lVar24 != 0) {
              uVar2 = *(ushort *)((long)plVar16 + 0x5a);
              if ((uVar2 >> 7 & 1) != 0) {
                uVar8 = FUN_003e3720(*(undefined8 *)(lVar24 + 0x20));
                lVar1 = uVar19 * 4;
                uVar19 = (ulong)((int)uVar19 + 1);
                *(undefined4 *)((long)&local_3d0 + lVar1) = uVar8;
                uVar2 = *(ushort *)((long)plVar16 + 0x5a);
              }
              if ((uVar2 >> 8 & 1) != 0) {
                uVar8 = FUN_003e3720(*(undefined8 *)(lVar24 + 0x20));
                lVar24 = uVar20 * 4;
                uVar20 = (ulong)((int)uVar20 + 1);
                *(undefined4 *)(auStack_350 + lVar24 + -0x40) = uVar8;
              }
            }
          }
          goto LAB_003d8404;
        }
        plVar16 = *(long **)(lVar18 + 0x88);
        if (plVar16 == (long *)0x0) {
          lVar24 = 0;
        }
        else {
          uVar20 = 0;
          do {
            plVar17 = plVar16 + 0x10;
            plVar16 = (long *)*plVar16;
            uVar15 = (uint)uVar20;
            if (*plVar17 != 0) {
              uVar15 = uVar15 + 1;
            }
            uVar20 = (ulong)uVar15;
          } while (plVar16 != (long *)0x0);
          lVar24 = uVar20 << 2;
        }
        lVar24 = FUN_003d5880(*(undefined8 *)(param_7 + 0x58),lVar24);
        if (lVar24 == 0) {
          return false;
        }
        uVar15 = 0;
        for (plVar16 = *(long **)(lVar18 + 0x88); plVar16 != (long *)0x0; plVar16 = (long *)*plVar16
            ) {
          uVar23 = uVar15;
          if (plVar16[0x10] != 0) {
            uVar23 = uVar15 + 1;
            uVar8 = FUN_0050b440(3,5);
            *(undefined4 *)(lVar24 + (ulong)uVar15 * 4) = uVar8;
          }
          uVar15 = uVar23;
        }
        if (**(int **)(lVar18 + 0x20) == 0x5e) {
          lVar9 = FUN_004c18e0(param_7,0,0,lVar9,*(byte *)(lVar18 + 0x139) >> 6 & 1,uVar15,lVar24);
        }
        else {
          uVar8 = FUN_003e3720();
          local_390 = CONCAT44(local_390._4_4_,uVar8);
          lVar9 = FUN_004c18e0(param_7,1,&local_390,lVar9,*(byte *)(lVar18 + 0x139) >> 6 & 1,uVar15,
                               lVar24);
        }
      }
      else {
        if (*(long **)(lVar18 + 0x88) != (long *)0x0) {
          plVar16 = *(long **)(lVar18 + 0x88);
          plVar17 = (long *)0x0;
          do {
            while (plVar10 = plVar16, plVar16 = (long *)*plVar10,
                  (*(ushort *)((long)plVar10 + 0x5a) & 0x180) == 0x80) {
              plVar17 = plVar10;
              if (plVar16 == (long *)0x0) goto LAB_003d8398;
            }
            if (plVar17 == (long *)0x0) {
              *(long **)(lVar18 + 0x88) = plVar16;
            }
            else {
              *plVar17 = (long)plVar16;
            }
          } while (plVar16 != (long *)0x0);
LAB_003d8398:
          if ((*(byte *)(lVar18 + 0x139) >> 6 & 1) == 0) goto LAB_003d8454;
          goto LAB_003d83a0;
        }
        uVar20 = 0;
        local_390 = 0;
        _uStack_388 = 0;
        local_380 = 0;
        uStack_378 = 0;
        local_370 = 0;
        uStack_368 = 0;
        uVar19 = 0;
        local_3d0 = 0;
        uStack_3c8 = 0;
        local_3c0 = 0;
        uStack_3b8 = 0;
        local_3b0 = 0;
        uStack_3a8 = 0;
        local_3a0 = 0;
        uStack_398 = 0;
        local_360 = 0;
        uStack_358 = 0;
LAB_003d8404:
        local_408 = &local_390;
        local_410 = &local_3d0;
        lVar9 = FUN_004c18e0(param_7,uVar20,local_408,lVar9,*(byte *)(lVar18 + 0x139) >> 6 & 1,
                             uVar19,local_410);
      }
      if (lVar9 == 0) {
        return false;
      }
      iVar7 = FUN_004c03e0(*(undefined8 *)(lVar9 + 0xe8),&DAT_011ad878,
                           *(undefined4 *)(lVar18 + 0x110));
      if (iVar7 == 0) {
        return false;
      }
      iVar7 = FUN_004c03e0(*(undefined8 *)(lVar9 + 0xe8),"mrt_index",*(undefined4 *)(lVar18 + 0x114)
                          );
      if (iVar7 == 0) {
        return false;
      }
      iVar7 = FUN_0053bd20(auStack_1d8,plVar21[1],lVar9);
      if (iVar7 != 0) {
        return false;
      }
      plVar21 = (long *)*plVar21;
    } while (plVar21 != (long *)0x0);
    local_3d8 = *(long **)(param_6 + 0x78);
    if (local_3d8 != (long *)0x0) {
      do {
        iVar7 = FUN_0053bac0(auStack_1d8,local_3d8[1],&local_3d0);
        lVar9 = local_3d0;
        if (iVar7 != 0) {
          return false;
        }
        uVar20 = 1;
        sVar11 = strlen(*(char **)(local_3d0 + 0x30));
        plVar21 = (long *)*local_3d8;
        if (plVar21 == (long *)0x0) {
          local_3d8 = (long *)0x0;
        }
        else {
          do {
            iVar7 = FUN_0053bac0(auStack_1d8,plVar21[1],&local_3d0);
            lVar18 = local_3d0;
            if (iVar7 != 0) {
              return false;
            }
            iVar7 = FUN_0053e6a0(*(undefined8 *)(lVar9 + 0x30),*(undefined8 *)(local_3d0 + 0x30),
                                 (int)sVar11 + 1);
            if (iVar7 == 0) {
              snprintf((char *)&local_390,0xd,"$%d",uVar20);
              uStack_388 = (uint5)(uint)uStack_388;
              sVar12 = strlen(*(char **)(lVar9 + 0x30));
              sVar13 = strlen((char *)&local_390);
              uVar19 = (ulong)((int)sVar13 + (int)sVar12 + 1);
              param0 = (char *)FUN_003d5880(param_1,uVar19);
              if (param0 == (char *)0x0) {
                return false;
              }
              uVar20 = (ulong)((int)uVar20 + 1);
              snprintf(param0,uVar19,"%s%s",*(char **)(lVar9 + 0x30),(char *)&local_390);
              *(char **)(lVar18 + 0x30) = param0;
            }
            plVar21 = (long *)*plVar21;
          } while (plVar21 != (long *)0x0);
          local_3d8 = (long *)*local_3d8;
        }
      } while (local_3d8 != (long *)0x0);
    }
  }
  uVar4 = DAT_0134fee8;
  puVar3 = PTR_s_gl_Layer_0134fee0;
  iVar7 = *param_5;
  if (iVar7 == 7) {
    plVar21 = *(long **)(param_6 + 0x30);
    if (plVar21 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x3d88f8);
      (*pcVar5)();
    }
    do {
      lVar9 = plVar21[1];
      cVar6 = FUN_00513c40(*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18),puVar3,uVar4)
      ;
      if (cVar6 != '\0') break;
      plVar21 = (long *)*plVar21;
    } while (plVar21 != (long *)0x0);
    if (((*(byte *)(lVar9 + 0x13a) & 1) != 0) &&
       (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                             "gles.geom.layered_rendering",1), iVar7 == 0)) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                         "gles.geom.out_primitive_mode",*(undefined4 *)(param_6 + 0x158));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.geom.invocations",
                         *(undefined4 *)(param_6 + 0x15c));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                         "gles.geom.in_primitive_mode",*(undefined4 *)(param_6 + 0x154));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.geom.max_vertices"
                         ,*(undefined4 *)(param_6 + 0x160));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_00433f80(local_340);
  }
  else if (iVar7 == 5) {
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.tess.n_vertices",
                         *(undefined4 *)(param_6 + 0x150));
  }
  else if (iVar7 == 6) {
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                         "gles.tess.primitive_mode",*(undefined4 *)(param_6 + 0x140));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                         "gles.tess.vertex_spacing",*(undefined4 *)(param_6 + 0x144));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.tess.ordering",
                         *(undefined4 *)(param_6 + 0x148));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.tess.point_mode",
                         *(undefined1 *)(param_6 + 0x14c));
  }
  else if (iVar7 == 1) {
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.vert.num_views",
                         *(undefined4 *)(param_6 + 0x164));
  }
  else {
    if ((iVar7 != 4) || (*(undefined8 **)(param_6 + 0x130) == (undefined8 *)0x0)) goto LAB_003d877c;
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"workgroup_size.x",
                         **(undefined8 **)(param_6 + 0x130));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"workgroup_size.y",
                         *(undefined8 *)(*(long *)(param_6 + 0x130) + 8));
    if (iVar7 == 0) {
      return false;
    }
    iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"workgroup_size.z",
                         *(undefined8 *)(*(long *)(param_6 + 0x130) + 0x10));
  }
  if (iVar7 == 0) {
    return false;
  }
LAB_003d877c:
  iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.per_sample_shading",
                       *(undefined1 *)(param_6 + 0x168));
  if ((iVar7 != 0) &&
     (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"coverage_modified",
                           *(undefined1 *)(param_6 + 0x169)), iVar7 != 0)) {
    lVar9 = *(long *)(param_6 + 0x110);
    if (*(char *)(lVar9 + 0x129) != '\0') {
      iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"atest_wait_on_6_7",1)
      ;
      if (iVar7 == 0) {
        return false;
      }
      lVar9 = *(long *)(param_6 + 0x110);
    }
    if (*(char *)(lVar9 + 300) != '\0') {
      iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                           "use_input_structured_buffer",1);
      if (iVar7 == 0) {
        return false;
      }
      lVar9 = *(long *)(param_6 + 0x110);
    }
    if ((*(char *)(lVar9 + 0x12d) == '\0') ||
       (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                             "use_output_structured_buffer",1), iVar7 != 0)) {
      for (plVar21 = *(long **)(param_6 + 0x78); plVar21 != (long *)0x0; plVar21 = (long *)*plVar21)
      {
        iVar7 = FUN_003e1260(auStack_350,plVar21[1]);
        if (iVar7 == 0) {
          return false;
        }
      }
      FUN_003e1240(auStack_350);
      cVar6 = FUN_003ff240(*(undefined8 *)(param_6 + 0x110),4);
      if (((((((cVar6 == '\0') ||
              (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "gles.has.jumpARM",1), iVar7 != 0)) &&
             (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                   "buffer_usage.color_read",*(undefined1 *)(param_6 + 0x120)),
             iVar7 != 0)) &&
            ((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                   "buffer_usage.depth_read",*(undefined1 *)(param_6 + 0x121)),
             iVar7 != 0 &&
             (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                   "buffer_usage.depth_write",*(undefined1 *)(param_6 + 0x122)),
             iVar7 != 0)))) &&
           (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                 "buffer_usage.stencil_read",*(undefined1 *)(param_6 + 0x123)),
           iVar7 != 0)) &&
          (((((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "buffer_usage.stencil_write",*(undefined1 *)(param_6 + 0x124)),
              iVar7 != 0 &&
              (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "buffer_usage.local_storage_read",
                                    *(undefined1 *)(param_6 + 0x125)), iVar7 != 0)) &&
             ((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "buffer_usage.local_storage_write",
                                    *(undefined1 *)(param_6 + 0x126)), iVar7 != 0 &&
              (((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                      "gles.early_fragment_tests",*(undefined1 *)(param_6 + 0x138)),
                iVar7 != 0 &&
                (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                      "gles.yuv_output",*(undefined1 *)(param_6 + 0x16a)),
                iVar7 != 0)) &&
               (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                     "gles.blend_advanced.multiply",*(uint *)(param_6 + 0x13c) & 1),
               iVar7 != 0)))))) &&
            (((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "gles.blend_advanced.screen",*(uint *)(param_6 + 0x13c) >> 1 & 1
                                   ), iVar7 != 0 &&
              (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "gles.blend_advanced.overlay",
                                    *(uint *)(param_6 + 0x13c) >> 2 & 1), iVar7 != 0)) &&
             ((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "gles.blend_advanced.darken",*(uint *)(param_6 + 0x13c) >> 3 & 1
                                   ), iVar7 != 0 &&
              ((((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                       "gles.blend_advanced.lighten",
                                       *(uint *)(param_6 + 0x13c) >> 4 & 1), iVar7 != 0 &&
                 (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                       "gles.blend_advanced.colordodge",
                                       *(uint *)(param_6 + 0x13c) >> 5 & 1), iVar7 != 0)) &&
                ((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                       "gles.blend_advanced.colorburn",
                                       *(uint *)(param_6 + 0x13c) >> 6 & 1), iVar7 != 0 &&
                 (((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                         "gles.blend_advanced.hardlight",
                                         *(uint *)(param_6 + 0x13c) >> 7 & 1), iVar7 != 0 &&
                   (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                         "gles.blend_advanced.softlight",
                                         *(uint *)(param_6 + 0x13c) >> 8 & 1), iVar7 != 0)) &&
                  (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                        "gles.blend_advanced.difference",
                                        *(uint *)(param_6 + 0x13c) >> 9 & 1), iVar7 != 0)))))) &&
               ((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                      "gles.blend_advanced.exclusion",
                                      *(uint *)(param_6 + 0x13c) >> 10 & 1), iVar7 != 0 &&
                (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                      "gles.blend_advanced.hsl_hue",
                                      *(uint *)(param_6 + 0x13c) >> 0xb & 1), iVar7 != 0))))))))))
           && (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                    "gles.blend_advanced.hsl_saturation",
                                    *(uint *)(param_6 + 0x13c) >> 0xc & 1), iVar7 != 0)))) &&
         (((iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                 "gles.blend_advanced.hsl_color",
                                 *(uint *)(param_6 + 0x13c) >> 0xd & 1), iVar7 != 0 &&
           (iVar7 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                 "gles.blend_advanced.hsl_luminosity",
                                 *(uint *)(param_6 + 0x13c) >> 0xe & 1), iVar7 != 0)) &&
          (iVar7 = FUN_004c03e0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                "gles.local_storage_size",*(undefined4 *)(param_6 + 0x128)),
          iVar7 != 0)))) {
        if (*(char *)(*(long *)(*(long *)(param_7 + 0x80) + 8) + 0x14) == '\0') {
          iVar7 = *(int *)(*(long *)(param_6 + 0x110) + 0x10);
          if (iVar7 == 2) {
            iVar7 = FUN_004c05c0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.lang_desc"
                                 ,"VERSION_300_ES");
          }
          else if (iVar7 == 4) {
            iVar7 = FUN_004c05c0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.lang_desc"
                                 ,"VERSION_310_ES");
          }
          else if (iVar7 == 1) {
            iVar7 = FUN_004c05c0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.lang_desc"
                                 ,"VERSION_100");
          }
          else {
            iVar7 = FUN_004c05c0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.lang_desc"
                                 ,"VERSION_320_ES");
          }
        }
        else {
          iVar7 = FUN_004c05c0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),"gles.lang_desc",
                               "VERSION_SPIRV");
        }
        if (iVar7 != 0) {
          if (*(long *)(param_6 + 200) == 0) {
            iVar7 = 0x10;
          }
          else {
            iVar7 = *(int *)(*(long *)(param_6 + 200) + 0x18) + 0x10;
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0xd0) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0xd0) + 0x18);
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0xd8) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0xd8) + 0x18);
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0xe0) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0xe0) + 0x18);
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0xe8) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0xe8) + 0x18);
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0xf0) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0xf0) + 0x18);
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0xf8) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0xf8) + 0x18);
          }
          iVar7 = iVar7 + 0x10;
          if (*(long *)(param_6 + 0x100) != 0) {
            iVar7 = iVar7 + *(int *)(*(long *)(param_6 + 0x100) + 0x18);
          }
          puVar14 = (undefined1 *)FUN_003d5880(*(undefined8 *)(param_7 + 0x58),iVar7);
          if (puVar14 != (undefined1 *)0x0) {
            *puVar14 = 0;
            iVar22 = 0;
            plVar21 = (long *)(param_6 + 200);
            while( true ) {
              lVar9 = *plVar21;
              if (lVar9 == 0) {
                FUN_0053e700(puVar14,iVar7,".",1);
              }
              else {
                FUN_0053e700(puVar14,iVar7,*(undefined8 *)(lVar9 + 0x10),
                             (long)*(int *)(lVar9 + 0x18));
              }
              iVar22 = iVar22 + 1;
              if (iVar22 == 8) break;
              plVar21 = plVar21 + 1;
              FUN_0053e700(puVar14,iVar7,&DAT_01295830,1);
            }
            iVar7 = FUN_004c05c0(*(undefined8 *)(*(long *)(param_7 + 0x88) + 0x418),
                                 "entry_point_output_syms",puVar14);
            return iVar7 != 0;
          }
        }
      }
    }
  }
  return false;
}

