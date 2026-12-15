// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00402a60
// address: 0x402a60
// body: available
// range: 0x402a60-0x40379f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402a60(long param_1,long param_2,uint *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  bool bVar19;
  code *pcVar20;
  int *piVar21;
  undefined8 uVar22;
  ulong uVar23;
  byte bVar24;
  undefined8 uVar25;
  undefined4 *puVar26;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar12 = *(int *)(param_1 + 0x40);
  local_3c = *(byte *)(param_2 + 0x43) >> 1 & 3;
  local_34 = *(byte *)(param_2 + 0x44) >> 1 & 1;
  local_40 = (uint)(*(byte *)(param_2 + 0x3f) >> 4);
  local_2c = *(ushort *)(param_2 + 0x40) >> 6 & 0xf;
  local_38 = *(ushort *)(param_2 + 0x3c) & 0x7fff;
  if (iVar12 == 0xf7) {
    iVar12 = *(int *)(param_1 + 0x28);
    if (iVar12 == 0xf7) {
      iVar12 = FUN_00400840(param_1,param_1 + 0x30);
      *(int *)(param_1 + 0x28) = iVar12;
    }
    uVar17 = *(undefined8 *)(param_1 + 0x30);
    uVar18 = *(undefined8 *)(param_1 + 0x38);
  }
  else {
    uVar17 = *(undefined8 *)(param_1 + 0x48);
    uVar18 = *(undefined8 *)(param_1 + 0x50);
  }
  bVar7 = false;
  do {
    if ((iVar12 != 0xea) && (iVar12 != 0x35)) {
      uVar22 = *(undefined8 *)(param_1 + 0x18);
      uVar2 = *(undefined4 *)(param_1 + 0xd4);
      uVar14 = FUN_00423c00(0x35);
      uVar15 = FUN_00423c00(iVar12);
      FUN_00512fc0(uVar22,0xc,uVar2,"Expected token \'%s\', found \'%s\'\n",uVar14,uVar15);
    }
    puVar26 = &DAT_01351ac0;
    uVar23 = 0;
    do {
      uVar11 = (int)uVar23 + 1;
      cVar9 = FUN_00513c40(uVar17,uVar18,(&PTR_s_location_01312be0_0x10_01351aa8)[uVar23 * 5],
                           (&DAT_01351ab0)[uVar23 * 5]);
      if (cVar9 != '\0') {
        lVar16 = *(long *)(param_1 + 0x80);
        uVar14 = *(undefined8 *)(puVar26 + -6);
        uVar3 = *(uint *)(lVar16 + 0x10);
        if (uVar3 < (uint)puVar26[-1]) {
          uVar2 = *(undefined4 *)(param_1 + 0xd4);
          uVar25 = *(undefined8 *)(param_1 + 0x18);
          uVar15 = FUN_003ff760(uVar3);
          uVar22 = FUN_003ff840(uVar3);
          FUN_00512fc0(uVar25,0x4b,uVar2,
                       "\'%s\' qualifier is not allowed in language version %s %s\n",uVar14,uVar15,
                       uVar22);
          lVar16 = *(long *)(param_1 + 0x80);
        }
        uVar2 = *puVar26;
        cVar9 = FUN_003ff240(lVar16,uVar2);
        if (cVar9 != '\0') {
          FUN_003fe7c0(*(undefined8 *)(param_1 + 0x80),
                       "Extension \'%s\' used, qualifier \'%s\' referred\n",uVar2,uVar14,0,
                       *(undefined4 *)(param_1 + 0xd4));
          iVar12 = *(int *)(param_1 + 0x40);
          local_14 = 0;
          if (iVar12 == 0xf7) {
            iVar12 = *(int *)(param_1 + 0x28);
            if (iVar12 == 0xf7) {
              iVar12 = FUN_00400840(param_1,0);
            }
            else {
              *(undefined4 *)(param_1 + 0x28) = 0xf7;
            }
            if (iVar12 != 0x35) goto LAB_00402c58;
            iVar12 = *(int *)(param_1 + 0x40);
            if (iVar12 == 0xf7) goto LAB_00402cb4;
            *(undefined4 *)(param_1 + 0x40) = 0xf7;
            if (iVar12 == 0xc) goto LAB_00403318;
LAB_00402cd0:
            uVar17 = 0xc;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 0xf7;
            if (iVar12 == 0x35) {
LAB_00402cb4:
              iVar12 = *(int *)(param_1 + 0x28);
              if (iVar12 == 0xf7) {
                iVar12 = FUN_00400840(param_1,0);
              }
              else {
                *(undefined4 *)(param_1 + 0x28) = 0xf7;
              }
              if (iVar12 != 0xc) goto LAB_00402cd0;
              iVar12 = *(int *)(param_1 + 0x40);
              if (iVar12 == 0xf7) {
LAB_00403318:
                iVar12 = *(int *)(param_1 + 0x28);
                if (iVar12 == 0xf7) {
                  iVar12 = FUN_00400840(param_1,&local_10);
                }
                else {
                  local_10 = *(undefined8 *)(param_1 + 0x30);
                  uStack_8 = *(undefined8 *)(param_1 + 0x38);
                  *(undefined4 *)(param_1 + 0x28) = 0xf7;
                }
              }
              else {
                local_10 = *(undefined8 *)(param_1 + 0x48);
                uStack_8 = *(undefined8 *)(param_1 + 0x50);
                *(undefined4 *)(param_1 + 0x40) = 0xf7;
              }
              if (1 < iVar12 - 2U) {
                uVar15 = *(undefined8 *)(param_1 + 0x18);
                uVar2 = *(undefined4 *)(param_1 + 0xd4);
                uVar17 = FUN_00423c00(2);
                uVar18 = FUN_00423c00(3);
                uVar14 = FUN_00423c00(iVar12);
                FUN_00512fc0(uVar15,0xc,uVar2,"Expected token \'%s\', or \'%s\' found \'%s\'\n",
                             uVar17,uVar18,uVar14);
                goto LAB_00402c94;
              }
              iVar12 = FUN_00526b20(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),0xc
                                    ,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x10),
                                    *(undefined4 *)(param_1 + 0xd4),local_10,uStack_8,&local_14);
              uVar11 = local_14;
              if (iVar12 == 0) goto LAB_00402c94;
              uVar3 = (&DAT_01351ab8)[uVar23 * 10];
              if (uVar3 == 1) {
                if (0xfffe < local_14) {
                  FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4b,*(undefined4 *)(param_1 + 0xd4),
                               "Value for \'%s\' qualifier should be smaller than %u.\n",uVar14,
                               0xffff);
                }
              }
              else if (uVar3 == 0x8000) {
                if (0x1f < local_14 - 1) {
                  FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4b,*(undefined4 *)(param_1 + 0xd4),
                               "Value for \'%s\' qualifier should be in the range 1 to %u.\n",uVar14
                               ,0x20);
                }
              }
              else if (uVar3 == 0x100000) {
                uVar13 = FUN_003d8260(**(undefined4 **)(*(long *)(param_1 + 0x68) + 8));
                if ((uVar13 < uVar11) || (uVar11 == 0)) {
                  FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4b,*(undefined4 *)(param_1 + 0xd4),
                               "Value for \'%s\' qualifier should be in the range 1 to %u.\n",uVar14
                               ,uVar13);
                }
              }
              else if ((uVar3 == 0x40000 || uVar3 == 0x40) && (local_14 == 0)) {
                FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4b,*(undefined4 *)(param_1 + 0xd4),
                             "Value for \'%s\' qualifier cannot be 0.\n",uVar14);
              }
              pcVar20 = (code *)(&PTR_FUN_01351ac8)[uVar23 * 5];
              *param_3 = *param_3 | uVar3;
              iVar12 = (*pcVar20)(param_1,param_2,uVar11);
              if (iVar12 != 0) goto LAB_00402fc4;
              goto LAB_00402c94;
            }
LAB_00402c58:
            uVar17 = 0x35;
          }
          uVar14 = *(undefined8 *)(param_1 + 0x18);
          uVar2 = *(undefined4 *)(param_1 + 0xd4);
          uVar17 = FUN_00423c00(uVar17);
          uVar18 = FUN_00423c00(iVar12);
          FUN_00512fc0(uVar14,0xc,uVar2,"Expected token \'%s\', found \'%s\'\n",uVar17,uVar18);
          goto LAB_00402c94;
        }
      }
      puVar26 = puVar26 + 10;
      uVar23 = (ulong)uVar11;
    } while (uVar11 != 10);
    piVar21 = &DAT_01351e70;
    bVar1 = 3 < *(uint *)(*(long *)(param_1 + 0x80) + 0x10);
    uVar11 = 0;
    do {
      while( true ) {
        uVar23 = (ulong)uVar11;
        cVar9 = FUN_00513c40(uVar17,uVar18,(&PTR_s_point_mode_01351e58)[uVar23 * 5],
                             *(undefined8 *)(&DAT_01351e60 + uVar23 * 0x28));
        if (cVar9 != '\0') break;
LAB_00402d94:
        uVar11 = uVar11 + 1;
        piVar21 = piVar21 + 10;
        if (uVar11 == 0x12) goto LAB_00403220;
      }
      cVar9 = FUN_00513c40(uVar17,uVar18,PTR_s_triangles_01351c68,DAT_01351c70);
      if (cVar9 == '\0') {
        iVar12 = *piVar21;
LAB_00402df8:
        lVar16 = *(long *)(param_1 + 0x80);
        uVar14 = *(undefined8 *)(piVar21 + -6);
        uVar3 = *(uint *)(lVar16 + 0x10);
        if (uVar3 < (uint)piVar21[-1]) {
          uVar2 = *(undefined4 *)(param_1 + 0xd4);
          uVar25 = *(undefined8 *)(param_1 + 0x18);
          uVar15 = FUN_003ff760(uVar3);
          uVar22 = FUN_003ff840(uVar3);
          FUN_00512fc0(uVar25,0x4b,uVar2,
                       "\'%s\' qualifier is not allowed in language version %s %s\n",uVar14,uVar15,
                       uVar22);
          lVar16 = *(long *)(param_1 + 0x80);
        }
        cVar9 = FUN_003ff240(lVar16,iVar12);
        if (cVar9 == '\0') goto LAB_00402d94;
        FUN_003fe7c0(*(undefined8 *)(param_1 + 0x80),
                     "Extension \'%s\' used, qualifier \'%s\' referred\n",iVar12,uVar14,0,
                     *(undefined4 *)(param_1 + 0xd4));
        cVar9 = FUN_00513c40(uVar17,uVar18,PTR_s_points_01352128,DAT_01352130);
        if (cVar9 == '\0') {
          pcVar20 = (code *)(&PTR_LAB_01351e78)[uVar23 * 5];
          uVar2 = *(undefined4 *)(&DAT_01351e74 + uVar23 * 0x28);
          *param_3 = *param_3 | *(uint *)(&DAT_01351e68 + uVar23 * 0x28);
          iVar12 = (*pcVar20)(param_1,param_2,uVar2);
          if (iVar12 == 0) goto LAB_00402c94;
        }
        else {
          bVar7 = true;
        }
        bVar24 = 1;
        iVar12 = *(int *)(param_1 + 0x40);
        goto joined_r0x00403230;
      }
      iVar12 = *piVar21;
      if ((**(int **)(param_1 + 0x68) != 7) || (iVar12 != 0x25)) goto LAB_00402df8;
      uVar11 = uVar11 + 1;
      piVar21 = piVar21 + 10;
    } while (uVar11 != 0x12);
LAB_00403220:
    iVar12 = *(int *)(param_1 + 0x40);
    bVar24 = 0;
joined_r0x00403230:
    if (iVar12 == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
    }
    uVar23 = 0;
    uVar11 = 0x12;
    if (!bVar1) {
      uVar11 = 0x11;
    }
    do {
      uVar3 = (int)uVar23 + 1;
      cVar9 = FUN_00513c40(uVar17,uVar18,(&PTR_s_shared_01351c98)[uVar23 * 3],
                           (&DAT_01351ca0)[uVar23 * 3]);
      if (cVar9 != '\0') {
        uVar11 = (&DAT_01351cac)[uVar23 * 6];
        uVar3 = (&DAT_01351ca8)[uVar23 * 6];
        if (uVar11 == 4) {
          local_3c = uVar3;
        }
        else if (uVar11 == 2) {
          local_34 = uVar3;
        }
        else {
          local_40 = uVar3;
        }
        bVar6 = true;
        *param_3 = *param_3 | uVar11;
        goto joined_r0x00403138;
      }
      uVar23 = (ulong)uVar3;
    } while (uVar3 != uVar11);
    bVar6 = false;
joined_r0x00403138:
    if (bVar1) {
      cVar9 = FUN_00513c40(uVar17,uVar18,PTR_s_early_fragment_tests_01351c38,DAT_01351c40);
      bVar1 = cVar9 == '\0';
      if (!bVar1) {
        *param_3 = *param_3 | 0x80;
      }
      bVar5 = !bVar1;
      uVar23 = 0;
      do {
        uVar11 = (int)uVar23 + 1;
        cVar9 = FUN_00513c40(uVar17,uVar18,(&PTR_DAT_01351958)[uVar23 * 3],
                             (&DAT_01351960)[uVar23 * 3]);
        if (cVar9 != '\0') {
          local_2c = (&DAT_01351968)[uVar23 * 6];
          *param_3 = *param_3 | (&DAT_0135196c)[uVar23 * 6];
          cVar9 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0x1c);
          if (cVar9 != '\0') {
            bVar10 = 0;
            bVar8 = true;
            goto LAB_00403268;
          }
          bVar19 = false;
          uVar4 = *(ushort *)(param_2 + 0x40);
          bVar10 = 0;
          goto joined_r0x004031f8;
        }
        uVar23 = (ulong)uVar11;
      } while (uVar11 != 0xe);
    }
    else {
      bVar5 = false;
      bVar1 = true;
    }
    bVar10 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0x1c);
    if (bVar10 == 0) {
      bVar10 = 1;
      bVar19 = false;
    }
    else {
      bVar8 = false;
LAB_00403268:
      uVar11 = 0;
      do {
        uVar23 = (ulong)uVar11;
        uVar11 = uVar11 + 1;
        lVar16 = uVar23 * 0x18;
        cVar9 = FUN_00513c40(uVar17,uVar18,(&PTR_s_blend_support_multiply_01352138)[uVar23 * 3],
                             *(undefined8 *)(&DAT_01352140 + lVar16));
        if (cVar9 != '\0') {
          local_38 = *(uint *)(&DAT_01352148 + lVar16);
          bVar19 = true;
          *param_3 = *param_3 | 0x400;
          goto LAB_004032b4;
        }
      } while (uVar11 != 0x10);
      bVar19 = false;
LAB_004032b4:
      if (bVar8) {
        uVar4 = *(ushort *)(param_2 + 0x40);
joined_r0x004031f8:
        if ((uVar4 & 0x3c0) == 0) {
          *(ushort *)(param_2 + 0x40) =
               uVar4 & 0xfc00 | uVar4 & 0x3f | (ushort)((local_2c & 0xf) << 6);
        }
        else {
          *(undefined1 *)(param_1 + 0xd1) = 1;
        }
      }
    }
    if (bVar6) {
      *(byte *)(param_2 + 0x43) =
           *(byte *)(param_2 + 0x43) & 0xf8 |
           *(byte *)(param_2 + 0x43) & 1 | (byte)((local_3c & 3) << 1);
      *(byte *)(param_2 + 0x44) =
           *(byte *)(param_2 + 0x44) & 0xfc |
           *(byte *)(param_2 + 0x44) & 1 | (byte)((local_34 & 1) << 1);
      *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) & 0xf | (byte)((local_40 & 0xf) << 4);
    }
    if (bVar5) {
      *(byte *)(param_2 + 0x44) = *(byte *)(param_2 + 0x44) | 4;
    }
    if (bVar19) {
      *(ushort *)(param_2 + 0x3c) =
           *(ushort *)(param_2 + 0x3c) & 0x8000 |
           (ushort)local_38 & 0x7fff | *(ushort *)(param_2 + 0x3c) & 0x7fff;
LAB_00402fc4:
      iVar12 = *(int *)(param_1 + 0x40);
      if (iVar12 == 0xf7) goto LAB_004030b4;
LAB_00402fd0:
      uVar17 = *(undefined8 *)(param_1 + 0x48);
      uVar18 = *(undefined8 *)(param_1 + 0x50);
    }
    else {
      if ((bVar10 <= bVar24) || (bVar1 <= bVar6)) goto LAB_00402fc4;
      lVar16 = FUN_00513ce0(*(undefined8 *)(param_1 + 8),uVar17,uVar18);
      if (lVar16 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
      }
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4b,*(undefined4 *)(param_1 + 0xd4),
                   "Expected layout qualifier identifier, got \'%s\'\n",lVar16);
      iVar12 = *(int *)(param_1 + 0x40);
      if (iVar12 != 0xf7) goto LAB_00402fd0;
LAB_004030b4:
      iVar12 = *(int *)(param_1 + 0x28);
      if (iVar12 == 0xf7) {
        iVar12 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar12;
        uVar17 = *(undefined8 *)(param_1 + 0x30);
        uVar18 = *(undefined8 *)(param_1 + 0x38);
      }
      else {
        uVar17 = *(undefined8 *)(param_1 + 0x30);
        uVar18 = *(undefined8 *)(param_1 + 0x38);
      }
    }
    if (iVar12 == 10) {
      iVar12 = *(int *)(param_1 + 0x40);
      if (iVar12 == 0xf7) {
        iVar12 = *(int *)(param_1 + 0x28);
        if (iVar12 == 0xf7) {
          iVar12 = FUN_00400840(param_1,0);
        }
        else {
          *(undefined4 *)(param_1 + 0x28) = 0xf7;
        }
        if (iVar12 != 10) goto LAB_0040363c;
        iVar12 = *(int *)(param_1 + 0x40);
        if (iVar12 != 0xf7) {
          uVar17 = *(undefined8 *)(param_1 + 0x48);
          uVar18 = *(undefined8 *)(param_1 + 0x50);
          goto LAB_00402fe0;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 0xf7;
        if (iVar12 != 10) {
LAB_0040363c:
          uVar14 = *(undefined8 *)(param_1 + 0x18);
          uVar2 = *(undefined4 *)(param_1 + 0xd4);
          uVar17 = FUN_00423c00(10);
          uVar18 = FUN_00423c00(iVar12);
          FUN_00512fc0(uVar14,0xc,uVar2,"Expected token \'%s\', found \'%s\'\n",uVar17,uVar18);
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x28);
      if (iVar12 == 0xf7) {
        iVar12 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar12;
        uVar17 = *(undefined8 *)(param_1 + 0x30);
        uVar18 = *(undefined8 *)(param_1 + 0x38);
      }
      else {
        uVar17 = *(undefined8 *)(param_1 + 0x30);
        uVar18 = *(undefined8 *)(param_1 + 0x38);
      }
    }
LAB_00402fe0:
    if ((iVar12 != 0xea) && (iVar12 != 0x35)) {
      uVar17 = 1;
      if (bVar7) {
        iVar12 = *(int *)(param_1 + 0x28);
        if (iVar12 == 0xf7) {
          iVar12 = FUN_00400840(param_1,param_1 + 0x30);
          *(int *)(param_1 + 0x28) = iVar12;
        }
        if (*(int *)(param_1 + 0x40) == 0xf7) {
          *(int *)(param_1 + 0x40) = iVar12;
          *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x30);
          *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x38);
          iVar12 = FUN_00400840(param_1);
          *(int *)(param_1 + 0x28) = iVar12;
        }
        if (iVar12 == 0x46) {
          *param_3 = *param_3 | 0x10000;
          bVar24 = *(byte *)(param_2 + 0x41);
          if ((bVar24 >> 2 & 7) < 2) {
            if (*(uint *)(*(long *)(param_1 + 0x130) + 0x2c) < 2) {
              *(byte *)(param_2 + 0x41) = bVar24 & 0xe0 | bVar24 & 3 | 4;
              return 1;
            }
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4c,*(undefined4 *)(param_1 + 0xd4),
                         "Redeclaration of %s layout qualifier with contradictory value between layout declarations\n"
                         ,"input primitive mode");
          }
          else {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4c,*(undefined4 *)(param_1 + 0xd4),
                         "Redeclaration of %s layout qualifier with contradictory value in the same layout declaration\n"
                         ,"input primitive mode");
          }
        }
        else {
          *param_3 = *param_3 | 0x20000;
          bVar24 = *(byte *)(param_2 + 0x42);
          if ((bVar24 >> 3 & 3) < 2) {
            if (*(uint *)(*(long *)(param_1 + 0x130) + 0x30) < 2) {
              *(byte *)(param_2 + 0x42) = bVar24 & 0xe0 | bVar24 & 7 | 8;
              return 1;
            }
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4c,*(undefined4 *)(param_1 + 0xd4),
                         "Redeclaration of %s layout qualifier with contradictory value between layout declarations\n"
                         ,"output primitive mode");
          }
          else {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x4c,*(undefined4 *)(param_1 + 0xd4),
                         "Redeclaration of %s layout qualifier with contradictory value in the same layout declaration\n"
                         ,"output primitive mode");
          }
        }
LAB_00402c94:
        uVar17 = 0;
      }
      return uVar17;
    }
  } while( true );
}

