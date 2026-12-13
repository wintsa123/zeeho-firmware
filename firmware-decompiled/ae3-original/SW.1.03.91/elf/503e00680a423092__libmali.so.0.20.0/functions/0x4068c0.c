// 功能：功能未能确认；根据 uVar9 分派处理分支。
// rea decompile_all
// name: FUN_004068c0
// address: 0x4068c0
// body: available
// range: 0x4068c0-0x40850f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004068c0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  short sVar15;
  uint uVar16;
  undefined8 uVar17;
  uint uVar18;
  long lVar19;
  char *pcVar20;
  uint uVar21;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  uint local_ac;
  long local_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_ac = 0;
  piVar11 = (int *)FUN_003f6e80(*param_1);
  if (piVar11 == (int *)0x0) {
    FUN_00512fa0(param_1[3]);
    return (int *)0x0;
  }
  *piVar11 = 0;
  *(undefined1 *)(piVar11 + 5) = 1;
  uVar16 = *(uint *)(param_1 + 8);
  lVar19 = param_1[0x11];
  if ((uVar16 == 0xf7) && (uVar16 = *(uint *)(param_1 + 5), uVar16 == 0xf7)) {
    uVar16 = FUN_00400840(param_1,param_1 + 6);
    *(uint *)(param_1 + 5) = uVar16;
  }
  uVar2 = *(uint *)((long)param_3 + 0x3c) >> 0xf;
  uVar18 = uVar2 & 0x1fff;
  uVar16 = *(uint *)(lVar19 + (ulong)uVar16 * 0x1c);
  *(uint *)((long)param_3 + 0x3c) = *(uint *)((long)param_3 + 0x3c) & 0xf0007fff;
  uVar9 = uVar16 - 1;
  if (uVar9 < 8) {
    do {
      switch(uVar9) {
      case 0:
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        if ((*(byte *)((long)param_3 + 0x44) & 1) != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "invariant qualifier specified twice\n");
        }
        if (param_1[0xc] != param_1[0xb]) {
          FUN_00512fc0(param_1[3],0x34,*(undefined4 *)((long)param_1 + 0xd4),
                       "All uses of invariant must be at global scope\n");
          return (int *)0x0;
        }
        *(byte *)((long)param_3 + 0x44) = *(byte *)((long)param_3 + 0x44) | 1;
        uVar14 = (ulong)*(uint *)(param_1 + 8);
        break;
      case 1:
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        if (*(char *)((long)param_3 + 0x43) < '\0') {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "precise qualifier specified twice\n");
        }
        *(byte *)((long)param_3 + 0x43) = *(byte *)((long)param_3 + 0x43) | 0x80;
        uVar14 = (ulong)*(uint *)(param_1 + 8);
        break;
      case 2:
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        uVar9 = *(uint *)(param_3 + 8);
        if ((uVar9 & 0x18000) != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Interpolation qualifier specified twice\n");
          return (int *)0x0;
        }
        *(uint *)(param_3 + 8) = uVar9 & 0xfffe0000 | uVar9 & 0x7fff | ((uint)local_48 & 3) << 0xf;
        uVar14 = (ulong)*(uint *)(param_1 + 8);
        break;
      case 3:
        uVar9 = *(uint *)(param_1 + 8);
        uVar14 = (ulong)uVar9;
        if (uVar9 == 0xf7) {
          if (*(int *)(param_1 + 5) == 0xf7) {
            iVar8 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar8;
            uVar9 = *(uint *)(param_1 + 8);
            uVar14 = (ulong)uVar9;
            if (iVar8 == 0x90) {
              if (uVar9 == 0xf7) goto LAB_00407068;
              *(undefined4 *)(param_1 + 8) = 0xf7;
              if (uVar9 == 0x90) goto LAB_00406d68;
              uVar17 = param_1[3];
              uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
              uVar13 = FUN_00423c00();
              goto LAB_004071dc;
            }
          }
          else if (*(int *)(param_1 + 5) == 0x90) {
LAB_00407068:
            *(undefined4 *)(param_1 + 5) = 0xf7;
            goto LAB_00406d68;
          }
        }
        else if (uVar9 == 0x90) {
          *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_00406d68:
          uVar9 = *(uint *)(param_1 + 5);
          if (uVar9 == 0xf7) {
            uVar9 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          if (uVar9 == 0xd) {
            iVar8 = FUN_00402a60(param_1,param_3,&local_ac);
            if (iVar8 == 0) {
              return (int *)0x0;
            }
            uVar9 = *(uint *)(param_1 + 8);
            if (uVar9 == 0xf7) {
              uVar9 = *(uint *)(param_1 + 5);
              if (uVar9 == 0xf7) {
                uVar9 = FUN_00400840(param_1,0);
              }
              else {
                *(undefined4 *)(param_1 + 5) = 0xf7;
              }
            }
            else {
              *(undefined4 *)(param_1 + 8) = 0xf7;
            }
            if (uVar9 == 0xe) goto LAB_00406988;
            uVar13 = 0xe;
          }
          else {
            uVar13 = 0xd;
          }
          uVar17 = param_1[3];
          uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
          uVar13 = FUN_00423c00(uVar13);
          goto LAB_004071dc;
        }
        break;
      case 4:
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        bVar3 = *(byte *)((long)param_3 + 0x42);
        if ((bVar3 & 6) != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Storage qualifier specified twice\n");
          return (int *)0x0;
        }
        *(byte *)((long)param_3 + 0x42) =
             bVar3 & 0xf8 | bVar3 & 1 | (byte)(((uint)local_48 & 3) << 1);
        goto LAB_00406988;
      case 5:
        if (1 < *(uint *)(param_1[0x10] + 0x10)) {
          iVar8 = *(int *)(param_1 + 8);
          if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
            iVar8 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar8;
          }
          if ((((iVar8 == 0x59) || (iVar8 == 0xe9)) || (iVar8 == 0x46)) ||
             ((iVar8 == 0x52 || (iVar8 - 0xd1U < 3)))) {
            iVar8 = *(int *)(param_1 + 5);
            if (iVar8 == 0xf7) {
              iVar8 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar8;
            }
            if (*(int *)(param_1 + 8) == 0xf7) {
              *(int *)(param_1 + 8) = iVar8;
              param_1[9] = param_1[6];
              param_1[10] = param_1[7];
              iVar8 = FUN_00400840(param_1);
              *(int *)(param_1 + 5) = iVar8;
            }
            if ((iVar8 == 0x35) &&
               ((lVar19 = FUN_005140c0(param_1[0xc],param_1[6],param_1[7]), lVar19 == 0 ||
                (**(int **)(lVar19 + 0x20) == 0x2d)))) {
              uVar16 = *(uint *)(param_1 + 8);
              if ((uVar16 == 0xf7) && (uVar16 = *(uint *)(param_1 + 5), uVar16 == 0xf7)) {
                uVar16 = FUN_00400840(param_1,param_1 + 6);
                *(uint *)(param_1 + 5) = uVar16;
              }
              if (uVar16 - 0xd1 < 3) {
                if ((local_ac >> 9 & 1) != 0) {
                  local_ac = local_ac & 0xfffffdff | 8;
                }
                if ((local_ac >> 3 & 1) != 0) goto LAB_00407f4c;
                if (uVar16 == 0xd2) {
                  *(byte *)((long)param_3 + 0x3f) =
                       *(byte *)((long)param_3 + 0x3f) & 0xf |
                       (byte)((*(uint *)((long)param_1 + 0xfc) & 0xf) << 4);
                }
                else {
                  if (uVar16 != 0xd3) {
                    *(byte *)((long)param_3 + 0x3f) =
                         *(byte *)((long)param_3 + 0x3f) & 0xf |
                         (byte)((*(uint *)((long)param_1 + 0x104) & 0xf) << 4);
                    goto LAB_00407f4c;
                  }
                  *(byte *)((long)param_3 + 0x3f) =
                       *(byte *)((long)param_3 + 0x3f) & 0xf |
                       (byte)((*(uint *)(param_1 + 0x20) & 0xf) << 4);
                }
                bVar6 = false;
                bVar5 = false;
                uVar9 = *(uint *)((long)param_3 + 0x3c) >> 0xf & 0x1fff;
              }
              else {
LAB_00407f4c:
                bVar5 = uVar16 == 0x59;
                bVar6 = uVar16 == 0xe9;
                if (bVar6 || bVar5) {
                  uVar2 = *(uint *)((long)param_3 + 0x3c);
                  uVar9 = uVar2 >> 0xf & 0x1fff;
                  uVar18 = *(uint *)(param_1[0x11] + (ulong)uVar16 * 0x1c + 8);
                  local_48 = CONCAT44(local_48._4_4_,uVar18);
                  if ((uVar9 & uVar18) != 0) goto LAB_00407038;
                  uVar9 = uVar9 | uVar18 & 0x1fff;
                  *(uint *)((long)param_3 + 0x3c) =
                       uVar2 & 0xf0000000 | uVar2 & 0x7fff | uVar9 << 0xf;
                }
                else {
                  bVar6 = false;
                  bVar5 = false;
                  uVar9 = *(uint *)((long)param_3 + 0x3c) >> 0xf & 0x1fff;
                }
              }
              uVar2 = local_ac;
              if (param_2 == 4) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Embedded interface block declaration is not allowed\n");
                return (int *)0x0;
              }
              if ((uVar9 - 1 & uVar9) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Multiple interface block qualifiers specified\n");
                return (int *)0x0;
              }
              if ((local_ac >> 7 & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have \'early_fragment_tests\' qualifier\n");
                return (int *)0x0;
              }
              if ((local_ac >> 10 & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have blend qualifiers\n");
                return (int *)0x0;
              }
              if ((local_ac & 0x30800) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have primitive mode qualifiers\n");
                return (int *)0x0;
              }
              if ((local_ac >> 0xc & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have vertex spacing qualifiers\n");
                return (int *)0x0;
              }
              if ((local_ac >> 0xd & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have ordering qualifiers\n");
                return (int *)0x0;
              }
              if ((local_ac >> 0xe & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have \'point_mode\' qualifier\n");
                return (int *)0x0;
              }
              if ((local_ac >> 0x14 & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have \'num_views\' qualifier\n");
                return (int *)0x0;
              }
              if ((local_ac >> 6 & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have local size qualifier\n");
                return (int *)0x0;
              }
              if ((local_ac >> 5 & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have \'offset\' qualifier\n");
                return (int *)0x0;
              }
              if ((local_ac >> 0x15 & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Interface blocks cannot have \'yuv\' qualifier\n");
                return (int *)0x0;
              }
              if (uVar16 - 0xd1 < 3) {
                if (!bVar6) {
                  if ((local_ac >> 8 & 1) != 0) {
                    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Image format layout qualifiers are illegal for local storage blocks\n"
                                );
                    return (int *)0x0;
                  }
                  if ((local_ac & 1) != 0) {
                    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Local storage blocks cannot have \'location\' qualifier\n");
                    return (int *)0x0;
                  }
                  goto LAB_00406c98;
                }
              }
              else {
                if ((local_ac & 0x308) != 0) {
                  FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                               "Format qualifiers are illegal for this type of interface block\n");
                  return (int *)0x0;
                }
                if (bVar5) {
                  if ((local_ac & 1) != 0) {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Uniform blocks cannot have \'location\' qualifier\n");
                    return (int *)0x0;
                  }
                  goto LAB_00406c98;
                }
                if (!bVar6) {
                  if (uVar16 == 0x46) {
                    pcVar20 = "in";
                  }
                  else {
                    pcVar20 = "out";
                  }
                  cVar7 = FUN_003ff240(param_1[0x10],0x22);
                  if (cVar7 == '\0') {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Invalid qualifier \'%s\' for interface block\n",pcVar20);
                    return (int *)0x0;
                  }
                  if ((uVar2 & 0x16) != 0) {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Uniform/buffer storage qualifiers are not allowed for input/output blocks\n"
                                );
                    return (int *)0x0;
                  }
                  FUN_003fe7c0(param_1[0x10],
                               "Extension \'%s\' used, \'%s\' interface block declared\n",0x22,
                               pcVar20,0,*(undefined4 *)((long)param_1 + 0xd4));
                  goto LAB_00406c98;
                }
              }
              if ((local_ac & 1) != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Storage blocks cannot have \'location\' qualifier\n");
                return (int *)0x0;
              }
              goto LAB_00406c98;
            }
          }
        }
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        uVar9 = *(uint *)((long)param_3 + 0x3c) >> 0xf & 0x1fff;
        if ((uVar9 & (uint)local_48) != 0) {
LAB_00407038:
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Variable qualifier specified twice\n");
          return (int *)0x0;
        }
        if ((((param_2 == 1) && (*(uint *)(param_1[0x10] + 0x10) < 4)) && ((uint)local_48 == 1)) &&
           ((*(uint *)((long)param_3 + 0x3c) & 0xfff8000) != 0)) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "\'const\' qualifier must be specified first\n");
          return (int *)0x0;
        }
        *(uint *)((long)param_3 + 0x3c) =
             *(uint *)((long)param_3 + 0x3c) & 0xf0000000 |
             *(uint *)((long)param_3 + 0x3c) & 0x7fff | (uVar9 | (uint)local_48 & 0x1fff) << 0xf;
        uVar9 = *(uint *)(param_1 + 8);
        uVar14 = (ulong)uVar9;
        lVar19 = param_1[0x11];
        uVar1 = uVar16;
        if (3 < *(uint *)(param_1[0x10] + 0x10)) {
          uVar1 = 0;
        }
        goto joined_r0x00406ab8;
      case 6:
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        bVar3 = *(byte *)((long)param_3 + 0x41);
        if ((bVar3 & 0x60) != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Precision specified twice\n");
          return (int *)0x0;
        }
        *(byte *)((long)param_3 + 0x41) =
             bVar3 & 0x80 | bVar3 & 0x1f | (byte)(((uint)local_48 & 3) << 5);
        uVar14 = (ulong)*(uint *)(param_1 + 8);
        break;
      default:
        iVar8 = FUN_004015c0(param_1,&local_48);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        *(byte *)(param_3 + 8) =
             *(byte *)(param_3 + 8) & 0xc0 | (byte)local_48 & 0x3f | *(byte *)(param_3 + 8) & 0x3f;
LAB_00406988:
        uVar14 = (ulong)*(uint *)(param_1 + 8);
      }
      lVar19 = param_1[0x11];
      if (3 < *(uint *)(param_1[0x10] + 0x10)) {
        uVar16 = 0;
      }
      uVar9 = (uint)uVar14;
      uVar1 = uVar16;
joined_r0x00406ab8:
      if ((uVar9 == 0xf7) &&
         (uVar14 = (ulong)*(uint *)(param_1 + 5), *(uint *)(param_1 + 5) == 0xf7)) {
        uVar16 = FUN_00400840(param_1,param_1 + 6);
        *(uint *)(param_1 + 5) = uVar16;
        uVar16 = *(uint *)(lVar19 + (ulong)uVar16 * 0x1c);
        uVar21 = local_ac;
      }
      else {
        uVar16 = *(uint *)(lVar19 + uVar14 * 0x1c);
        uVar21 = local_ac;
      }
      uVar9 = uVar16 - 1;
      local_ac = uVar21;
      if (7 < uVar9) {
        local_80 = param_3[2];
        uStack_78 = param_3[3];
        local_50 = param_3[8];
        local_70 = param_3[4];
        uStack_68 = param_3[5];
        local_90 = *param_3;
        uStack_88 = param_3[1];
        local_60 = param_3[6];
        uVar14 = param_3[7];
        uVar9 = *(uint *)((long)param_3 + 0x3c) >> 0xf;
        uVar16 = uVar9 & 0x1fff;
        if (param_2 == 1) {
          uStack_58._4_4_ = (uint)(uVar14 >> 0x20);
          uStack_58._0_4_ = (undefined4)uVar14;
          uStack_58 = CONCAT44(uStack_58._4_4_ & 0xf0000000 |
                               uStack_58._4_4_ & 0x7fff | uVar16 << 0xf,(undefined4)uStack_58);
          if ((uVar16 != 0) && ((uVar9 & 0x7f) == 0)) {
            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                         "Storage qualifier not allowed in parameter declaration\n");
            return (int *)0x0;
          }
          goto LAB_00407130;
        }
        uStack_58 = uVar14;
        if (((uVar9 & 0x70) != 0) && (*(int *)(param_1[0x10] + 0x10) == 1)) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Storage qualifier not allowed in GLSL ES version 100\n");
          return (int *)0x0;
        }
        if ((uVar16 >> 6 & 1) != 0) {
          cVar7 = FUN_003ff240(param_1[0x10],0x10);
          if (cVar7 == '\0') {
            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                         "Parameter qualifier only allowed in parameter declarations\n");
            return (int *)0x0;
          }
        }
        goto LAB_00406b58;
      }
      if (uVar16 < uVar1) {
        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                     "Qualifiers specified in incorrect order or the qualifier is not allowed for the specified type\n"
                    );
        return (int *)0x0;
      }
    } while( true );
  }
  local_80 = param_3[2];
  uStack_78 = param_3[3];
  local_50 = param_3[8];
  local_70 = param_3[4];
  uStack_68 = param_3[5];
  local_90 = *param_3;
  uStack_88 = param_3[1];
  local_60 = param_3[6];
  uStack_58 = param_3[7];
  if (param_2 == 1) {
    uVar16 = 0;
    uStack_58 = uStack_58 & 0xf0007fffffffffff;
LAB_00407130:
    bVar3 = local_50._2_1_ & 6;
    if (bVar3 == 2) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Qualifier \'centroid\' not allowed in parameter declaration\n");
      return (int *)0x0;
    }
    if ((local_50 & 0x100000000) != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Qualifier \'invariant\' not allowed in parameter declaration\n");
      return (int *)0x0;
    }
    if (bVar3 == 4) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Qualifier \'patch\' not allowed in parameter declaration\n");
      return (int *)0x0;
    }
    if (bVar3 == 6) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Qualifier \'sample\' not allowed in parameter declaration\n");
      return (int *)0x0;
    }
    uVar21 = local_ac;
    if (((uVar16 & 0xfffffffe) - 1 & uVar16 & 0xfffffffe) != 0) goto LAB_00407168;
LAB_00406b6c:
    if (param_1[0xc] == param_1[0xb]) {
      if (uVar16 >> 0xc != 0) {
        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                     "Buffer variable declared outside buffer storage block\n");
        return (int *)0x0;
      }
    }
    else {
LAB_00406b7c:
      if ((uVar16 >> 1 & 1) != 0) {
        FUN_00512fc0(param_1[3],0x3d,*(undefined4 *)((long)param_1 + 0xd4),
                     "Attribute declared inside a function\n");
        return (int *)0x0;
      }
      if ((uVar16 >> 4 & 1) != 0) {
        FUN_00512fc0(param_1[3],0x3d,*(undefined4 *)((long)param_1 + 0xd4),
                     "Input variable declared inside a function\n");
        return (int *)0x0;
      }
      if ((uVar16 >> 3 & 1) != 0) {
        FUN_00512fc0(param_1[3],0x3e,*(undefined4 *)((long)param_1 + 0xd4),
                     "Uniform variable declared inside a function\n");
        return (int *)0x0;
      }
      if (uVar16 >> 0xc != 0) {
        FUN_00512fc0(param_1[3],0x3e,*(undefined4 *)((long)param_1 + 0xd4),
                     "Buffer variable declared inside a function\n");
        return (int *)0x0;
      }
      if ((uVar16 >> 2 & 1) != 0) {
        FUN_00512fc0(param_1[3],0x3f,*(undefined4 *)((long)param_1 + 0xd4),
                     "Varying declared inside a function\n");
        return (int *)0x0;
      }
      if ((uVar16 >> 5 & 1) != 0) {
        FUN_00512fc0(param_1[3],0x3f,*(undefined4 *)((long)param_1 + 0xd4),
                     "Output variable declared inside a function\n");
        return (int *)0x0;
      }
    }
  }
  else {
    uVar16 = 0;
    uVar21 = local_ac;
LAB_00406b58:
    if ((uVar16 - 1 & uVar16) != 0) {
LAB_00407168:
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Multiple variable qualifiers specified\n");
      return (int *)0x0;
    }
    if (param_2 != 4) goto LAB_00406b6c;
    if ((uVar16 & 0xffffefc7) != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Illegal qualifier for an interface block member\n");
      return (int *)0x0;
    }
    if (param_1[0xc] != param_1[0xb]) goto LAB_00406b7c;
  }
  if ((uVar21 >> 7 & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "\'early_fragment_tests\' layout qualifier is only allowed for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 6 & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Local size layout qualifier is only allowed in compute shader for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 & 0x30800) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Primitive mode layout qualifiers are only allowed for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 0xc & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Vertex spacing layout qualifiers are only allowed for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 0xd & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Ordering layout qualifiers are only allowed for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 0xe & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "\'point_mode\' layout qualifier is only allowed for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 10 & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Blend support layout qualifier is only allowed for standalone interface qualifier \'out\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 0x14 & 1) != 0) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "\'num_views\' layout qualifier is only allowed for standalone interface qualifier \'in\'\n"
                );
    return (int *)0x0;
  }
  if ((uVar21 >> 0x15 & 1) != 0) {
    if (*(int *)param_1[0xd] != 2) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "The \'yuv\' layout qualifier can only be used in fragment shaders\n");
      return (int *)0x0;
    }
    if ((uVar16 >> 5 & 1) == 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Only \'out\' variables can be qualified with the \'yuv\' layout\n");
      return (int *)0x0;
    }
    if ((uVar21 & 0xffdfffff) != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "\'out\' variables qualified with \'yuv\' may not have multiple layout qualifiers\n"
                  );
      return (int *)0x0;
    }
  }
  if (((uVar21 & 1) != 0) && (uVar16 >> 0xc != 0)) {
    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                 "Unexpected location qualifier for storage buffer\n");
    return (int *)0x0;
  }
  uVar9 = uVar21;
  if (((*(char *)(param_1[0x10] + 300) != '\0') && ((uVar21 >> 4 & 1) != 0)) &&
     (uVar9 = uVar21 & 0xffffffef, (uVar16 & 0x10) == 0)) {
    uVar9 = uVar21;
  }
  if (((uVar9 & 0x16) != 0) && ((uVar16 & 0x30) != 0)) {
    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                 "Unexpected qualifier on input/output variable\n");
    return (int *)0x0;
  }
  if (param_2 == 3) {
    if ((uVar9 & 0xfffffcef) != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Unexpected layout qualifier on struct member\n");
      return (int *)0x0;
    }
    uStack_58 = CONCAT44(uStack_58._4_4_ & 0xf0000000 | uStack_58._4_4_ & 0x7fff | uVar16 << 0xf,
                         (undefined4)uStack_58);
    if (uVar16 != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Unexpected storage qualifier for struct member\n");
      return (int *)0x0;
    }
  }
  else if (((param_2 != 4) && (uVar9 != 0)) && ((uVar16 & 0x1038) == 0)) {
    cVar7 = FUN_003ff240(param_1[0x10],0x10);
    if (cVar7 == '\0') {
LAB_0040826c:
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Unexpected layout qualifier on non-interface variable\n");
      return (int *)0x0;
    }
    uStack_58 = CONCAT44(uStack_58._4_4_ & 0xf0000000 | uStack_58._4_4_ & 0x7fff | uVar16 << 0xf,
                         (undefined4)uStack_58);
    if (uVar16 != 0x40) goto LAB_0040826c;
  }
  bVar3 = local_50._2_1_ & 6;
  if (bVar3 == 2) {
    if (((uVar16 | uVar18) & 0x30) == 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "\'centroid\' qualifier can be used only with \'in\' and \'out\' qualifiers\n");
      return (int *)0x0;
    }
  }
  else if (bVar3 == 4) {
    if (((uVar16 | uVar18) & 0x30) == 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "\'patch\' qualifier can be used only with \'in\' and \'out\' qualifiers\n");
      return (int *)0x0;
    }
  }
  else if ((bVar3 == 6) && (((uVar16 | uVar18) & 0x30) == 0)) {
    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                 "\'sample\' qualifier can be used only with \'in\' and \'out\' qualifiers\n");
    return (int *)0x0;
  }
  if (param_2 == 4) {
    uVar16 = uVar16 | uVar18;
    if ((uVar9 & 0x14) != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Unexpected layout qualifier for an interface block member\n");
      return (int *)0x0;
    }
    if (((uVar9 & 1) != 0) && ((uVar16 & 0x30) == 0)) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Unexpected \'location\' qualifier for an interface block member\n");
      return (int *)0x0;
    }
    if ((uVar9 & 0x308) != 0) {
      if ((uVar16 >> 3 & 1) != 0) {
        FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                     "Format qualifiers are not allowed for uniform block members\n");
        return (int *)0x0;
      }
      if (uVar16 >> 0xc != 0) {
        FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                     "Format qualifiers are not allowed for storage block members\n");
        return (int *)0x0;
      }
      if ((uVar16 & 0x30) != 0) {
        FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                     "Format qualifiers are not allowed for io block members\n");
        return (int *)0x0;
      }
    }
  }
  else if (param_2 == 1) {
    uVar9 = *(uint *)((long)param_3 + 0x3c) >> 0xf;
    uVar16 = uVar9 & 0x1fff;
    if ((uVar9 & 1) != 0) {
      *(byte *)(piVar11 + 1) = *(byte *)(piVar11 + 1) | 1;
      uVar9 = *(uint *)((long)param_3 + 0x3c);
      uVar16 = uVar9 >> 0xf & 0x1ffe;
      *(uint *)((long)param_3 + 0x3c) = uVar9 & 0xf0000000 | uVar9 & 0x7fff | uVar16 << 0xf;
    }
    if ((uVar16 >> 5 & 1) == 0) {
      if ((uVar16 >> 6 & 1) == 0) {
        if ((uVar16 >> 4 & 1) != 0) {
          uVar4 = *(ushort *)((long)param_3 + 0x42);
          uVar18 = 0x1fef;
          uVar9 = *(uint *)((long)param_3 + 0x3c);
          sVar15 = 1;
          goto LAB_00407abc;
        }
        *(ushort *)((long)param_3 + 0x42) =
             *(ushort *)((long)param_3 + 0x42) & 0xfe00 |
             *(ushort *)((long)param_3 + 0x42) & 0x7f | 0x80;
      }
      else {
        *(ushort *)((long)param_3 + 0x42) = *(ushort *)((long)param_3 + 0x42) | 0x180;
        *(uint *)((long)param_3 + 0x3c) =
             *(uint *)((long)param_3 + 0x3c) & 0xf0000000 |
             *(uint *)((long)param_3 + 0x3c) & 0x7fff | (uVar16 & 0x1fbf) << 0xf;
      }
    }
    else {
      uVar4 = *(ushort *)((long)param_3 + 0x42);
      uVar18 = 0x1fdf;
      uVar9 = *(uint *)((long)param_3 + 0x3c);
      sVar15 = 2;
LAB_00407abc:
      *(ushort *)((long)param_3 + 0x42) = uVar4 & 0xfe00 | uVar4 & 0x7f | sVar15 << 7;
      *(uint *)((long)param_3 + 0x3c) =
           uVar9 & 0xf0000000 | uVar9 & 0x7fff | (uVar16 & uVar18) << 0xf;
    }
  }
  *(byte *)(piVar11 + 1) = *(byte *)(param_3 + 8) & 0x3f | *(byte *)(piVar11 + 1);
  uVar16 = *(uint *)((long)param_3 + 0x3c);
  if ((uVar16 & 0xfff8000) == 0) {
    *(uint *)((long)param_3 + 0x3c) =
         uVar16 & 0xf0000000 | uVar16 & 0x7fff | (uVar2 & 0x1fff) << 0xf;
  }
LAB_00406c98:
  iVar8 = *(int *)(param_1 + 8);
  if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
    iVar8 = FUN_00400840(param_1,param_1 + 6);
    *(int *)(param_1 + 5) = iVar8;
  }
  if (*piVar11 == 0) {
    bVar5 = iVar8 == 0x59;
    bVar6 = iVar8 == 0xe9;
    if ((((bVar5) || (bVar6)) || (iVar8 == 0x46)) || ((iVar8 == 0x52 || (iVar8 - 0xd1U < 3)))) {
      if ((local_ac >> 2 & 1) == 0) {
        if (bVar5) {
          *(byte *)((long)param_3 + 0x43) =
               *(byte *)((long)param_3 + 0x43) & 0xf8 |
               *(byte *)((long)param_3 + 0x43) & 1 |
               (byte)((*(uint *)((long)param_1 + 0xec) & 3) << 1);
          if ((local_ac >> 1 & 1) != 0) {
            return piVar11;
          }
          goto LAB_00407a94;
        }
        if (!bVar6) {
          return piVar11;
        }
        *(byte *)((long)param_3 + 0x43) =
             *(byte *)((long)param_3 + 0x43) & 0xf8 |
             *(byte *)((long)param_3 + 0x43) & 1 | (byte)((*(uint *)(param_1 + 0x1e) & 3) << 1);
        if ((local_ac >> 1 & 1) != 0) {
          return piVar11;
        }
      }
      else {
        if ((local_ac >> 1 & 1) != 0) {
          return piVar11;
        }
        if (bVar5) {
LAB_00407a94:
          *(byte *)((long)param_3 + 0x44) =
               *(byte *)((long)param_3 + 0x44) & 0xfc |
               *(byte *)((long)param_3 + 0x44) & 1 |
               (byte)((*(uint *)((long)param_1 + 0xf4) & 1) << 1);
          return piVar11;
        }
        if (!bVar6) {
          return piVar11;
        }
      }
      *(byte *)((long)param_3 + 0x44) =
           *(byte *)((long)param_3 + 0x44) & 0xfc |
           *(byte *)((long)param_3 + 0x44) & 1 | (byte)((*(uint *)(param_1 + 0x1f) & 1) << 1);
      return piVar11;
    }
  }
  if (iVar8 == 0x57) {
    if (param_2 == 4) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Structure definition is not allowed inside an interface block\n");
      return (int *)0x0;
    }
    *piVar11 = 10;
    piVar11[4] = 0;
    piVar11[5] = 0;
    piVar11[6] = 0;
    piVar11[7] = 0;
    piVar11[8] = 0;
    piVar11[9] = 0;
    piVar11[10] = 0;
    piVar11[0xb] = 0;
    piVar11[0xc] = 0;
    piVar11[0xd] = 0;
    piVar11[0xe] = 0;
    piVar11[0xf] = 0;
    local_a8 = 0;
    FUN_003f6ea0(&local_48);
    iVar8 = *(int *)(param_1 + 8);
    if (iVar8 == 0xf7) {
      iVar8 = *(int *)(param_1 + 5);
      if (iVar8 == 0xf7) {
        iVar8 = FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    if (iVar8 != 0x57) {
      uVar17 = param_1[3];
      uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
      uVar13 = FUN_00423c00(0x57);
      uVar12 = FUN_00423c00(iVar8);
      goto LAB_004071ec;
    }
    if (*(char *)(param_1 + 0x1a) != '\0') {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Embedded structure definition is not allowed\n");
    }
    uVar9 = *(uint *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x1a) = 1;
    if (uVar9 == 0xf7) {
      uVar9 = *(uint *)(param_1 + 5);
      if (uVar9 == 0xf7) {
        uVar10 = 0xffffffff;
        iVar8 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar8;
        uVar9 = *(uint *)(param_1 + 8);
        if (iVar8 == 0x35) {
          uVar16 = 0x35;
          if (uVar9 != 0xf7) goto LAB_0040784c;
          goto LAB_00407c80;
        }
LAB_00407890:
        if (uVar9 != 0xf7) goto LAB_00407530;
        uVar9 = *(uint *)(param_1 + 5);
      }
      else {
        if (uVar9 == 0x35) {
          uVar16 = uVar9;
LAB_00407c80:
          uVar9 = uVar16;
          local_98 = CONCAT44(local_98._4_4_,2);
          local_a0 = &DAT_011b14d0;
          if (uVar9 == 0xf7) {
            uVar9 = FUN_00400840(param_1,&local_a0);
          }
          else {
            local_a0 = (undefined *)param_1[6];
            local_98 = param_1[7];
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          goto LAB_00407860;
        }
        uVar10 = 0xffffffff;
      }
      if (uVar9 == 0xf7) {
        uVar9 = FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
LAB_00407538:
      if (uVar9 == 8) {
        local_c0 = local_8;
        local_100 = local_48;
        uStack_f8 = uStack_40;
        local_f0 = local_38;
        uStack_e8 = uStack_30;
        local_e0 = local_28;
        uStack_d8 = uStack_20;
        local_d0 = local_18;
        uStack_c8 = uStack_10;
        iVar8 = FUN_00408520(param_1,3,piVar11,&local_a8,&local_100);
        if (iVar8 == 0) {
          return (int *)0x0;
        }
        if (*(int *)(param_1 + 8) == 0xf7) {
          if (*(int *)(param_1 + 5) == 0xf7) {
            FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        *(long *)(piVar11 + 8) = local_a8;
        if (local_a8 == 0) {
          lVar19 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(piVar11 + 4),
                                *(undefined8 *)(piVar11 + 6));
          if (lVar19 == 0) {
            FUN_00512fa0(param_1[3]);
          }
          else {
            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                         "Struct \'%s\' has no members\n");
          }
        }
        if (piVar11[6] == 0) {
          *(undefined1 *)(param_1 + 0x1a) = 0;
        }
        else {
          uVar13 = *(undefined8 *)(piVar11 + 4);
          uVar17 = *(undefined8 *)(piVar11 + 6);
          lVar19 = FUN_005140c0(param_1[0xc],uVar13,uVar17);
          if (lVar19 == 0) {
            lVar19 = FUN_00514060(param_1[0xc],uVar13,uVar17);
            if (lVar19 != 0) {
              lVar19 = FUN_00513ce0(*(undefined8 *)param_1[3],uVar13,uVar17);
              if (lVar19 == 0) {
                FUN_00512fa0(param_1[3]);
              }
              else {
                FUN_00513860(param_1[3],0x29,uVar10,
                             "Symbol \'%s\' hides declaration in the outer scope\n");
              }
            }
            lVar19 = FUN_00514780(param_1[1],uVar13,uVar17,piVar11,uVar10);
            if ((lVar19 == 0) ||
               (iVar8 = FUN_00513fc0(param_1[0xc],uVar13,uVar17,lVar19), iVar8 == 0)) {
              FUN_00512fa0(param_1[3]);
              return (int *)0x0;
            }
            *(undefined8 *)(piVar11 + 0xc) = param_1[0xc];
            *(undefined1 *)(param_1 + 0x1a) = 0;
          }
          else {
            lVar19 = FUN_00513ce0(*(undefined8 *)param_1[3],uVar13,uVar17);
            if (lVar19 == 0) {
              FUN_00512fa0(param_1[3]);
              *(undefined1 *)(param_1 + 0x1a) = 0;
            }
            else {
              FUN_00512fc0(param_1[3],0x29,uVar10,"Symbol \'%s\' redeclared\n");
              *(undefined1 *)(param_1 + 0x1a) = 0;
            }
          }
        }
        goto LAB_00406f40;
      }
      uVar13 = 8;
    }
    else {
      if (uVar9 != 0x35) {
        uVar10 = 0xffffffff;
LAB_00407530:
        *(undefined4 *)(param_1 + 8) = 0xf7;
        goto LAB_00407538;
      }
LAB_0040784c:
      local_a0 = (undefined *)param_1[9];
      local_98 = param_1[10];
      *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_00407860:
      uVar13 = 0x35;
      if (uVar9 == 0x35) {
        uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
        cVar7 = FUN_00400f40(param_1,local_a0,local_98);
        if (cVar7 == '\0') {
          lVar19 = FUN_00513ce0(*(undefined8 *)param_1[3],local_a0,local_98);
          if (lVar19 == 0) {
            FUN_00512fa0(param_1[3]);
          }
          else {
            FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)param_1 + 0xd4),
                         "Illegal identifier name \'%s\'\n");
          }
        }
        *(undefined **)(piVar11 + 4) = local_a0;
        *(undefined8 *)(piVar11 + 6) = local_98;
        uVar9 = *(uint *)(param_1 + 8);
        goto LAB_00407890;
      }
    }
    uVar17 = param_1[3];
    uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar13 = FUN_00423c00(uVar13);
LAB_004071dc:
    uVar12 = FUN_00423c00(uVar9);
LAB_004071ec:
    FUN_00512fc0(uVar17,0xc,uVar10,"Expected token \'%s\', found \'%s\'\n",uVar13,uVar12);
    return (int *)0x0;
  }
  if (iVar8 == 0x35) {
    piVar11 = (int *)FUN_00401a40(param_1,piVar11);
  }
  else {
    piVar11 = (int *)FUN_00401d20();
  }
  if (piVar11 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_00406f40:
  uVar16 = local_ac;
  cVar7 = thunk_FUN_003f9428(piVar11);
  if ((cVar7 != '\0') && (*(char *)((long)param_1 + 0xd1) != '\0')) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Duplicate image format qualifier\n");
    return (int *)0x0;
  }
  if ((uVar16 >> 9 & 1) != 0) {
    cVar7 = thunk_FUN_003f9428(piVar11);
    uVar9 = uVar16 | 8;
    if (cVar7 != '\0') {
      uVar9 = uVar16 | 0x100;
    }
    uVar16 = uVar9 & 0xfffffdff;
  }
  cVar7 = thunk_FUN_003f9428(piVar11);
  if ((cVar7 == '\0') && ((uVar16 >> 8 & 1) != 0)) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Image format qualifiers can\'t be used for non-image types\n");
    return (int *)0x0;
  }
  cVar7 = thunk_FUN_003f9428(piVar11);
  if ((cVar7 != '\0') && ((uVar16 & 0xfffffeee) != 0)) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "Invalid layout qualifier for image type\n");
    return (int *)0x0;
  }
  if (param_2 == 4) {
    bVar3 = *(byte *)((long)param_3 + 0x41);
    if ((bVar3 & 0x60) != 0) goto LAB_00406fac;
LAB_00407408:
    cVar7 = thunk_FUN_003f9428(piVar11);
    if ((cVar7 != '\0') && (param_2 == 2)) {
      uVar9 = *(uint *)((long)param_3 + 0x3c) >> 0x12 & 1;
      goto joined_r0x00407424;
    }
  }
  else {
    if ((uVar16 & 0xe) != 0) {
      FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                   "Interface block layout qualifiers can\'t be used for non-block declarations\n");
    }
    bVar3 = *(byte *)((long)param_3 + 0x41);
    if ((bVar3 & 0x60) != 0) {
LAB_00406fac:
      if (*piVar11 == 3) {
        FUN_00512fc0(param_1[3],0x2d,*(undefined4 *)((long)param_1 + 0xd4),
                     "Boolean variable can\'t have a precision qualifier\n");
        return (int *)0x0;
      }
      if (((bVar3 & 0x60) != 0x60) && (*piVar11 == 0x30)) {
        FUN_00512fc0(param_1[3],0x2d,*(undefined4 *)((long)param_1 + 0xd4),
                     "\'atomic_uint\' type requires \'highp\' precision qualifier.\n");
        return (int *)0x0;
      }
    }
    if (param_2 != 3) goto LAB_00407408;
    if ((((uVar16 >> 4 & 1) != 0) && (cVar7 = thunk_FUN_003f93a8(piVar11), cVar7 == '\0')) &&
       (cVar7 = thunk_FUN_003f9428(piVar11), cVar7 == '\0')) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Inside structures, \'binding\' qualifier can be used only for samplers and image variables.\n"
                  );
      return (int *)0x0;
    }
    uVar9 = thunk_FUN_003f9428(piVar11);
    uVar9 = uVar9 & 0xff;
joined_r0x00407424:
    if (uVar9 != 0) {
      uVar4 = *(ushort *)(param_3 + 8);
      local_28 = param_3[4];
      uStack_20 = param_3[5];
      local_48 = *param_3;
      uStack_40 = param_3[1];
      local_38 = param_3[2];
      uStack_30 = param_3[3];
      local_18 = param_3[6];
      uStack_10 = param_3[7];
      local_8 = param_3[8];
      uVar16 = uVar4 >> 6 & 0xf;
      uVar10 = thunk_FUN_003f9388(piVar11);
      local_8 = CONCAT62(local_8._2_6_,
                         (ushort)local_8 & 0xfc00 | (ushort)local_8 & 0x3f | (ushort)(uVar16 << 6));
      if ((uVar4 >> 6 & 0xf) == 0) {
        FUN_00512fc0(param_1[3],0x60,*(undefined4 *)((long)param_1 + 0xd4),
                     "Image must specify a format layout qualifier.\n");
        return (int *)0x0;
      }
      switch(uVar10) {
      case 0x31:
      case 0x34:
      case 0x37:
      case 0x3a:
      case 0x50:
      case 0x53:
        if (4 < uVar16 - 2) {
          FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                       "Invalid format qualifier used with floating-point image type\n");
          return (int *)0x0;
        }
        break;
      case 0x32:
      case 0x35:
      case 0x38:
      case 0x3b:
      case 0x51:
      case 0x55:
        if (3 < uVar16 - 7) {
          FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                       "Invalid format qualifier used with integer image type\n");
          return (int *)0x0;
        }
        break;
      default:
        if (3 < uVar16 - 0xb) {
          FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                       "Invalid format qualifier used with unsigned integer image type\n");
          return (int *)0x0;
        }
      }
      if (((*(byte *)(piVar11 + 1) & 0x30) == 0 && uVar16 != 4) && ((uVar16 << 6 & 0x2c0) != 0x240))
      {
        FUN_00512fc0(param_1[3],0x62,*(undefined4 *)((long)param_1 + 0xd4),
                     "Image has to be qualified as \'readonly\', \'writeonly\' or both.\n");
        return (int *)0x0;
      }
      goto LAB_00407454;
    }
  }
  if (((uVar16 >> 5 & 1) != 0) && (*piVar11 != 0x30)) {
    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                 "\'offset\' layout qualifier is only allowed for \'atomic_uint\' type\n");
    return (int *)0x0;
  }
LAB_00407454:
  if (*(uint *)(param_1[0x10] + 0x10) < 2) {
    return piVar11;
  }
  iVar8 = *(int *)(param_1 + 8);
  if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
    iVar8 = FUN_00400840(param_1,param_1 + 6);
    *(int *)(param_1 + 5) = iVar8;
  }
  if (iVar8 != 0xf) {
    return piVar11;
  }
  piVar11 = (int *)FUN_00406680(param_1,piVar11);
  if (piVar11 == (int *)0x0) {
    FUN_00512fa0(param_1[3]);
    return (int *)0x0;
  }
  return piVar11;
}

