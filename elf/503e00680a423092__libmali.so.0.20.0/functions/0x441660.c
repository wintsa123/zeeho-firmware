// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00441660
// address: 0x441660
// body: available
// range: 0x441660-0x4431eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00441660(char *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined1 uVar16;
  char *pcVar17;
  ulong uVar18;
  uint *puVar19;
  char *local_58;
  long local_48;
  char acStack_40 [16];
  char acStack_30 [16];
  undefined1 auStack_20 [32];
  
  snprintf(acStack_40,0x10,"bb%d",(ulong)*param_2);
  iVar5 = FUN_0043e0a0(param_1,10,acStack_40,"\n");
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_004d0a80(*(undefined8 *)(param_1 + 8),param_2,auStack_20);
  if (iVar5 == 0) {
    return 0;
  }
  local_58 = "  ";
LAB_004416f0:
  while (lVar8 = FUN_004d0ba0(auStack_20), lVar8 != 0) {
    if (*(int *)(lVar8 + 0x48) == 0x28) goto LAB_004417f4;
    if (*param_1 == '\0') {
      puVar10 = *(undefined8 **)(param_1 + 0x10);
      pcVar17 = local_58;
      do {
        cVar4 = *pcVar17;
        if (cVar4 == '\0') break;
        puVar14 = (undefined8 *)puVar10[3];
        uVar6 = *(uint *)(puVar14 + 1);
        if (uVar6 < 0x3f4) {
LAB_00441b34:
          *(uint *)(puVar14 + 1) = uVar6 + 1;
          *(char *)((long)puVar14 + (ulong)uVar6 + 0xc) = cVar4;
          *(int *)(puVar10 + 4) = *(int *)(puVar10 + 4) + 1;
        }
        else {
          puVar14 = (undefined8 *)(*(code *)*puVar10)(0x400);
          if (puVar14 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar14 + 1) = 0;
            *puVar14 = 0;
            *(undefined8 **)puVar10[3] = puVar14;
            puVar10[3] = puVar14;
            uVar6 = *(uint *)(puVar14 + 1);
            goto LAB_00441b34;
          }
          *(undefined1 *)((long)puVar10 + 0x24) = 1;
        }
        pcVar17 = pcVar17 + 1;
      } while (pcVar17 != (char *)0x0);
    }
    iVar5 = FUN_0043d940(param_1,lVar8);
    if (iVar5 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    puVar14 = *(undefined8 **)(param_1 + 0x10);
    puVar10 = (undefined8 *)puVar14[3];
    uVar6 = *(uint *)(puVar10 + 1);
    if (uVar6 < 0x3f4) {
LAB_00441760:
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0xd;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      uVar6 = *(uint *)(lVar8 + 0x48);
    }
    else {
      puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
      if (puVar10 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
        goto LAB_00441760;
      }
      *(undefined1 *)((long)puVar14 + 0x24) = 1;
      uVar6 = *(uint *)(lVar8 + 0x48);
    }
    if (uVar6 == 0x44) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x160);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_0043d800(param_1,3,*(undefined4 *)(lVar8 + 0x98),0,"","");
      goto joined_r0x00441e84;
    }
    if (uVar6 < 0x44) {
      if (uVar6 == 0x29) {
        iVar5 = FUN_0043d720(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        if (*(int *)(lVar8 + 0x98) == 1) {
          if (*param_1 == '\0') {
            return 0;
          }
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          puVar10 = (undefined8 *)puVar14[3];
          uVar6 = *(uint *)(puVar10 + 1);
          if (0x3f3 < uVar6) {
            puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
            if (puVar10 == (undefined8 *)0x0) {
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
              goto LAB_00441c70;
            }
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
          }
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x50;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
        }
LAB_00441c70:
        iVar5 = FUN_0043e680(param_1,lVar8);
joined_r0x00441d94:
        if (iVar5 == 0) {
          return 0;
        }
        goto LAB_004417f4;
      }
      if (uVar6 < 0x2a) {
        if (uVar6 != 0x27) {
          if (0x27 < uVar6) goto LAB_004417f4;
          if (1 < uVar6 - 0x24) goto LAB_00441d9c;
        }
        iVar5 = FUN_0043d720(param_1);
joined_r0x00441c6c:
        if (iVar5 == 0) {
          return 0;
        }
        goto LAB_00441c70;
      }
      if (uVar6 == 0x42) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x15e);
        if (iVar5 == 0) {
          return 0;
        }
        if (*(char *)(lVar8 + 0xa0) != '\0') {
          if (*param_1 == '\0') {
            return 0;
          }
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          puVar10 = (undefined8 *)puVar14[3];
          uVar6 = *(uint *)(puVar10 + 1);
          if (0x3f3 < uVar6) {
            puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
            if (puVar10 == (undefined8 *)0x0) {
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
              goto LAB_00441ef0;
            }
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
          }
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x38;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
        }
LAB_00441ef0:
        iVar5 = FUN_0043dee0(param_1,8,*(undefined8 *)(*(long *)(lVar8 + 0x98) + 0x30),""," ");
        goto joined_r0x00441c6c;
      }
      if (uVar6 < 0x43) {
        if (0x3f < uVar6) goto LAB_00441d5c;
        goto LAB_00441d9c;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x15f);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_0043ee00(param_1,lVar8);
      if (iVar5 == 0) {
        return 0;
      }
      cVar4 = *param_1;
      goto joined_r0x0044195c;
    }
    if (uVar6 < 0xe0) {
      if (0xdd < uVar6) {
        iVar5 = FUN_0043d720(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        bVar2 = *(byte *)(lVar8 + 0x9c);
        if ((bVar2 & 1) != 0) {
          if (*param_1 == '\0') {
            return 0;
          }
          iVar5 = FUN_0043d660(param_1,0x4e);
          if (iVar5 == 0) {
            return 0;
          }
          bVar2 = *(byte *)(lVar8 + 0x9c);
        }
        if ((bVar2 >> 1 & 1) != 0) {
          if (*param_1 == '\0') {
            return 0;
          }
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          puVar10 = (undefined8 *)puVar14[3];
          uVar6 = *(uint *)(puVar10 + 1);
          if (0x3f3 < uVar6) {
            puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
            if (puVar10 == (undefined8 *)0x0) {
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
              goto LAB_00442140;
            }
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
          }
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x4f;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
        }
LAB_00442140:
        uVar6 = *(uint *)(lVar8 + 0x98);
        uVar18 = 0;
        do {
          if ((uVar6 & 1) != 0) {
            uVar11 = 0x96;
            if (uVar18 < 0xb) {
              uVar11 = (ulong)(uint)(&DAT_011bba90)[uVar18];
            }
            if (*param_1 == '\0') {
              return 0;
            }
            do {
              while( true ) {
                puVar14 = *(undefined8 **)(param_1 + 0x10);
                bVar2 = (byte)uVar11 & 0x7f;
                uVar11 = uVar11 >> 7;
                puVar10 = (undefined8 *)puVar14[3];
                bVar1 = bVar2 | 0x80;
                if (uVar11 == 0) {
                  bVar1 = bVar2;
                }
                uVar6 = *(uint *)(puVar10 + 1);
                if (0x3f3 < uVar6) break;
LAB_004421b4:
                *(uint *)(puVar10 + 1) = uVar6 + 1;
                *(byte *)((long)puVar10 + (ulong)uVar6 + 0xc) = bVar1;
                *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
                if (uVar11 == 0) goto LAB_00442150;
              }
              puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
              if (puVar10 != (undefined8 *)0x0) {
                *(undefined4 *)(puVar10 + 1) = 0;
                *puVar10 = 0;
                *(undefined8 **)puVar14[3] = puVar10;
                puVar14[3] = puVar10;
                uVar6 = *(uint *)(puVar10 + 1);
                goto LAB_004421b4;
              }
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
            } while (uVar11 != 0);
          }
LAB_00442150:
          uVar18 = uVar18 + 1;
          if (uVar18 == 0x20) goto LAB_004417f4;
          uVar6 = *(uint *)(lVar8 + 0x98) >> (ulong)((uint)uVar18 & 0x1f);
        } while( true );
      }
      if (uVar6 == 0x47) {
LAB_00441d5c:
        lVar9 = *(long *)(lVar8 + 0x98);
        iVar5 = FUN_0043d720(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0043dee0(param_1,8,*(undefined8 *)(lVar9 + 0x10),"","");
        goto joined_r0x00441d94;
      }
      if (uVar6 < 0x48) {
        if (uVar6 != 0x45) goto LAB_00441d9c;
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x161);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0043e680(param_1,lVar8);
        if (iVar5 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0xe);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0043d800(param_1,3,*(undefined4 *)(lVar8 + 0x98),0,"","");
        goto joined_r0x00441d94;
      }
      if (uVar6 == 0x48) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x164);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
        if (iVar5 == 0) {
          return 0;
        }
        lVar9 = *(long *)(lVar8 + 0x20);
        if (lVar9 != 0) {
          local_48 = *(long *)(lVar9 + 0x18);
          lVar12 = *(long *)(lVar9 + 8);
          if (lVar12 == 0) {
            return 0;
          }
          puVar19 = *(uint **)(*(long *)(lVar9 + 0x40) + 8);
          if (puVar19 == (uint *)0x0) {
            return 0;
          }
          if (*param_1 == '\0') {
            return 0;
          }
          do {
            puVar14 = *(undefined8 **)(param_1 + 0x10);
            puVar10 = (undefined8 *)puVar14[3];
            uVar6 = *(uint *)(puVar10 + 1);
            if (uVar6 < 0x3f4) {
LAB_004422b4:
              *(uint *)(puVar10 + 1) = uVar6 + 1;
              *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x17;
              *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
            }
            else {
              puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
              if (puVar10 != (undefined8 *)0x0) {
                *(undefined4 *)(puVar10 + 1) = 0;
                *puVar10 = 0;
                *(undefined8 **)puVar14[3] = puVar10;
                puVar14[3] = puVar10;
                uVar6 = *(uint *)(puVar10 + 1);
                goto LAB_004422b4;
              }
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
            }
            iVar5 = FUN_0043d940(param_1,lVar12);
            if (iVar5 == 0) {
              return 0;
            }
            if (*param_1 == '\0') {
              return 0;
            }
            puVar14 = *(undefined8 **)(param_1 + 0x10);
            puVar10 = (undefined8 *)puVar14[3];
            uVar6 = *(uint *)(puVar10 + 1);
            if (uVar6 < 0x3f4) {
LAB_004422f8:
              *(uint *)(puVar10 + 1) = uVar6 + 1;
              *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0xe;
              *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
            }
            else {
              puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
              if (puVar10 != (undefined8 *)0x0) {
                *(undefined4 *)(puVar10 + 1) = 0;
                *puVar10 = 0;
                *(undefined8 **)puVar14[3] = puVar10;
                puVar14[3] = puVar10;
                uVar6 = *(uint *)(puVar10 + 1);
                goto LAB_004422f8;
              }
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
            }
            snprintf(acStack_30,0x10,"bb%d",(ulong)*puVar19);
            iVar5 = FUN_0043e0a0(param_1,0xb,acStack_30,"","");
            if (iVar5 == 0) {
              return 0;
            }
            if (*param_1 == '\0') {
              return 0;
            }
            iVar5 = FUN_0043d660(param_1,0x18);
            if (iVar5 == 0) {
              return 0;
            }
            if (local_48 == 0) break;
            if (*param_1 == '\0') {
              return 0;
            }
            iVar5 = FUN_0043d660(param_1,0xe);
            if (iVar5 == 0) {
              return 0;
            }
            lVar12 = *(long *)(local_48 + 8);
            if (lVar12 == 0) {
              return 0;
            }
            puVar19 = *(uint **)(*(long *)(local_48 + 0x40) + 8);
            if (puVar19 == (uint *)0x0) {
              return 0;
            }
            if (*param_1 == '\0') {
              return 0;
            }
            local_48 = *(long *)(local_48 + 0x18);
          } while( true );
        }
        goto LAB_004417f4;
      }
      if (uVar6 != 0x4f) goto LAB_00441d9c;
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x16b);
      if (iVar5 == 0) {
        return 0;
      }
      goto LAB_004417d4;
    }
    if (uVar6 == 0x144) {
      iVar5 = FUN_0043d720(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (uVar6 < 0x3f4) {
LAB_00441f98:
        *(uint *)(puVar10 + 1) = uVar6 + 1;
        *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x15;
        *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      }
      else {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar10 + 1) = 0;
          *puVar10 = 0;
          *(undefined8 **)puVar14[3] = puVar10;
          puVar14[3] = puVar10;
          uVar6 = *(uint *)(puVar10 + 1);
          goto LAB_00441f98;
        }
        *(undefined1 *)((long)puVar14 + 0x24) = 1;
      }
      uVar6 = 0x57;
      if (*(uint *)(lVar8 + 0x98) < 4) {
        uVar6 = *(uint *)(&DAT_011bbad0 + (ulong)*(uint *)(lVar8 + 0x98) * 4);
      }
      if (*param_1 == '\0') {
        return 0;
      }
      uVar18 = (ulong)uVar6;
      do {
        while( true ) {
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          bVar2 = (byte)uVar18 & 0x7f;
          uVar18 = uVar18 >> 7;
          puVar10 = (undefined8 *)puVar14[3];
          bVar1 = bVar2 | 0x80;
          if (uVar18 == 0) {
            bVar1 = bVar2;
          }
          uVar6 = *(uint *)(puVar10 + 1);
          if (0x3f3 < uVar6) break;
LAB_00442008:
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(byte *)((long)puVar10 + (ulong)uVar6 + 0xc) = bVar1;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
          if (uVar18 == 0) goto LAB_00442028;
        }
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar10 + 1) = 0;
          *puVar10 = 0;
          *(undefined8 **)puVar14[3] = puVar10;
          puVar14[3] = puVar10;
          uVar6 = *(uint *)(puVar10 + 1);
          goto LAB_00442008;
        }
        *(undefined1 *)((long)puVar14 + 0x24) = 1;
      } while (uVar18 != 0);
LAB_00442028:
      uVar6 = *(uint *)(lVar8 + 0x9c);
      if (uVar6 == 0x7fff7fff) {
        uVar13 = 0x60;
      }
      else if (uVar6 < 0x7fff8000) {
        if (uVar6 == 0x3c003c00) {
          uVar13 = 99;
        }
        else if (uVar6 < 0x3c003c01) {
          if (uVar6 == 1) {
            uVar13 = 0x5a;
          }
          else {
            uVar13 = 0x58;
            if ((uVar6 != 0) && (uVar13 = 0x5b, uVar6 != 0x10001)) goto LAB_00442910;
          }
        }
        else if (uVar6 == 0x7f7f7f7f) {
          uVar13 = 0x61;
        }
        else {
          uVar13 = 0x65;
          if ((uVar6 != 0x7f800000) && (uVar13 = 0x62, uVar6 != 0x3f800000)) {
            uVar13 = 0x67;
          }
        }
      }
      else if (uVar6 == 0x80808080) {
        uVar13 = 0x5e;
      }
      else if (uVar6 < 0x80808081) {
        if (uVar6 == 0x80000000) {
          uVar13 = 0x5c;
        }
        else {
          uVar13 = 0x5d;
          if ((uVar6 != 0x80008000) && (uVar13 = 0x5f, uVar6 != 0x7fffffff)) {
LAB_00442910:
            uVar13 = 0x67;
          }
        }
      }
      else if (uVar6 == 0xff800000) {
        uVar13 = 100;
      }
      else {
        uVar13 = 0x59;
        if ((uVar6 != 0xffffffff) && (uVar13 = 0x66, uVar6 != 0xfc00fc00)) {
          uVar13 = 0x67;
        }
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,uVar13);
      if (iVar5 == 0) {
        return 0;
      }
      uVar6 = 0x6b;
      if (*(uint *)(lVar8 + 0xa0) < 3) {
        uVar6 = *(uint *)(&DAT_011bbae0 + (ulong)*(uint *)(lVar8 + 0xa0) * 4);
      }
      if (*param_1 == '\0') {
        return 0;
      }
      uVar18 = (ulong)uVar6;
      do {
        puVar14 = *(undefined8 **)(param_1 + 0x10);
        bVar2 = (byte)uVar18 & 0x7f;
        uVar18 = uVar18 >> 7;
        puVar10 = (undefined8 *)puVar14[3];
        bVar1 = bVar2 | 0x80;
        if (uVar18 == 0) {
          bVar1 = bVar2;
        }
        uVar6 = *(uint *)(puVar10 + 1);
        if (uVar6 < 0x3f4) {
LAB_004420d0:
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(byte *)((long)puVar10 + (ulong)uVar6 + 0xc) = bVar1;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
        }
        else {
          puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
          if (puVar10 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
            goto LAB_004420d0;
          }
          *(undefined1 *)((long)puVar14 + 0x24) = 1;
        }
      } while (uVar18 != 0);
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x16);
      goto joined_r0x00442d10;
    }
    if (0x144 < uVar6) {
      if (uVar6 != 0x14e) {
        if (uVar6 != 0x15a) goto LAB_00441d9c;
        iVar5 = FUN_0043d720(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        puVar14 = *(undefined8 **)(param_1 + 0x10);
        puVar10 = (undefined8 *)puVar14[3];
        uVar6 = *(uint *)(puVar10 + 1);
        if (uVar6 < 0x3f4) {
LAB_00441a4c:
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x15;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
        }
        else {
          puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
          if (puVar10 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
            goto LAB_00441a4c;
          }
          *(undefined1 *)((long)puVar14 + 0x24) = 1;
        }
        uVar6 = 0x57;
        if (*(uint *)(lVar8 + 0x98) < 4) {
          uVar6 = *(uint *)(&DAT_011bbad0 + (ulong)*(uint *)(lVar8 + 0x98) * 4);
        }
        if (*param_1 == '\0') {
          return 0;
        }
        uVar18 = (ulong)uVar6;
        do {
          while( true ) {
            puVar14 = *(undefined8 **)(param_1 + 0x10);
            bVar2 = (byte)uVar18 & 0x7f;
            uVar18 = uVar18 >> 7;
            puVar10 = (undefined8 *)puVar14[3];
            bVar1 = bVar2 | 0x80;
            if (uVar18 == 0) {
              bVar1 = bVar2;
            }
            uVar6 = *(uint *)(puVar10 + 1);
            if (0x3f3 < uVar6) break;
LAB_00441abc:
            *(uint *)(puVar10 + 1) = uVar6 + 1;
            *(byte *)((long)puVar10 + (ulong)uVar6 + 0xc) = bVar1;
            *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
            if (uVar18 == 0) goto LAB_00441adc;
          }
          puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
          if (puVar10 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
            goto LAB_00441abc;
          }
          *(undefined1 *)((long)puVar14 + 0x24) = 1;
        } while (uVar18 != 0);
LAB_00441adc:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x16);
        goto joined_r0x00442d10;
      }
      iVar5 = FUN_0043d720(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      uVar13 = 0x52;
      if (*(char *)(lVar8 + 0x98) == '\0') {
        uVar13 = 0x51;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      goto LAB_00442238;
    }
    if (uVar6 == 0xe1) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x1fd);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_0043d800(param_1,3,*(undefined8 *)(lVar8 + 0x98),0,"","");
      if (iVar5 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0xe);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_0043d800(param_1,3,*(undefined4 *)(lVar8 + 0xa0),0,"","");
      goto joined_r0x00441d94;
    }
LAB_00441d9c:
    iVar5 = FUN_0043d720(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = *(uint *)(lVar8 + 0x48);
    if (uVar6 == 0xff) {
LAB_004427a8:
      if (*(int *)(lVar8 + 0x98) != 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x2d);
        if (iVar5 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x13);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0043d800(param_1,3,*(undefined4 *)(lVar8 + 0x98),0,"","");
        if (iVar5 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x14);
        goto joined_r0x00442814;
      }
      goto LAB_004424d8;
    }
    if (0xff < uVar6) {
      if (uVar6 < 0x112) {
        if ((0x10f < uVar6) || (uVar6 == 0x108)) goto LAB_004427a8;
      }
      else {
        if (uVar6 == 300) goto LAB_004424c8;
        if ((299 < uVar6) && (uVar6 - 0x160 < 4)) goto LAB_004427a8;
      }
      goto LAB_004424d8;
    }
    if (0x23 < uVar6) {
      if (uVar6 - 0xd8 < 6) {
LAB_004424c8:
        iVar5 = FUN_004407a0(param_1,lVar8);
        goto joined_r0x00442814;
      }
      goto LAB_004424d8;
    }
    if ((uVar6 < 0x1a) && (4 < uVar6 - 0x13)) goto LAB_004424d8;
    switch(*(undefined4 *)(lVar8 + 0x98)) {
    case 0:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x3a);
      break;
    case 1:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x3b);
      break;
    case 2:
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (0x3f3 < uVar6) {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 == (undefined8 *)0x0) {
LAB_004431d4:
          *(undefined1 *)((long)puVar14 + 0x24) = 1;
          goto LAB_004424d8;
        }
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
      }
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x3c;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      goto LAB_004424d8;
    case 3:
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (0x3f3 < uVar6) {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 == (undefined8 *)0x0) goto LAB_004431d4;
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
      }
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x3d;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      goto LAB_004424d8;
    case 4:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x3e);
      break;
    case 5:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x3f);
      break;
    case 6:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x40);
      break;
    case 7:
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (0x3f3 < uVar6) {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 == (undefined8 *)0x0) goto LAB_004431d4;
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
      }
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x41;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      goto LAB_004424d8;
    case 8:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x42);
      break;
    case 9:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x43);
      break;
    case 10:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x44);
      break;
    case 0xb:
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (0x3f3 < uVar6) {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 == (undefined8 *)0x0) goto LAB_004431d4;
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
      }
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x45;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      goto LAB_004424d8;
    case 0xc:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x46);
      break;
    case 0xd:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x47);
      break;
    case 0xe:
      if (*param_1 == '\0') {
        return 0;
      }
      iVar5 = FUN_0043d660(param_1,0x48);
      break;
    default:
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (0x3f3 < uVar6) {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 == (undefined8 *)0x0) goto LAB_004431d4;
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
      }
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x49;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      goto LAB_004424d8;
    }
joined_r0x00442814:
    if (iVar5 == 0) {
      return 0;
    }
LAB_004424d8:
    cVar4 = FUN_004cb620(lVar8);
    if ((cVar4 != '\0') &&
       ((*(int *)(lVar8 + 0x48) - 0x32U < 3 || (*(int *)(lVar8 + 0x48) - 0x3dU < 2)))) {
      iVar5 = *(int *)(lVar8 + 0x98);
      if (iVar5 == 1) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar5 = FUN_0043d660(param_1,0x4b);
      }
      else {
        if (iVar5 == 0) {
          if (*param_1 == '\0') {
            return 0;
          }
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          puVar10 = (undefined8 *)puVar14[3];
          uVar6 = *(uint *)(puVar10 + 1);
          if (0x3f3 < uVar6) {
            puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
            if (puVar10 == (undefined8 *)0x0) {
              *(undefined1 *)((long)puVar14 + 0x24) = 1;
              goto LAB_004417d4;
            }
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar6 = *(uint *)(puVar10 + 1);
          }
          *(uint *)(puVar10 + 1) = uVar6 + 1;
          *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x4a;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
          goto LAB_004417d4;
        }
        if (iVar5 == 2) {
          if (*param_1 == '\0') {
            return 0;
          }
          iVar5 = FUN_0043d660(param_1,0x4c);
        }
        else {
          if (*param_1 == '\0') {
            return 0;
          }
          uVar13 = 0x4d;
LAB_00442238:
          iVar5 = FUN_0043d660(param_1,uVar13);
        }
      }
joined_r0x00442d10:
      if (iVar5 == 0) {
        return 0;
      }
    }
LAB_004417d4:
    iVar5 = FUN_004406e0(param_1,*(undefined4 *)(lVar8 + 0x44));
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = FUN_0043e680(param_1,lVar8);
joined_r0x00441e84:
    if (iVar5 == 0) {
      return 0;
    }
LAB_004417f4:
    cVar4 = *param_1;
joined_r0x0044195c:
    if (cVar4 != '\0') goto LAB_004417fc;
    puVar10 = *(undefined8 **)(param_1 + 0x10);
    pcVar17 = "\n";
    do {
      cVar4 = *pcVar17;
      if (cVar4 == '\0') break;
      puVar14 = (undefined8 *)puVar10[3];
      uVar6 = *(uint *)(puVar14 + 1);
      if (uVar6 < 0x3f4) {
LAB_0044196c:
        *(uint *)(puVar14 + 1) = uVar6 + 1;
        *(char *)((long)puVar14 + (ulong)uVar6 + 0xc) = cVar4;
        *(int *)(puVar10 + 4) = *(int *)(puVar10 + 4) + 1;
      }
      else {
        puVar14 = (undefined8 *)(*(code *)*puVar10)(0x400);
        if (puVar14 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar14 + 1) = 0;
          *puVar14 = 0;
          *(undefined8 **)puVar10[3] = puVar14;
          puVar10[3] = puVar14;
          uVar6 = *(uint *)(puVar14 + 1);
          goto LAB_0044196c;
        }
        *(undefined1 *)((long)puVar10 + 0x24) = 1;
      }
      pcVar17 = pcVar17 + 1;
    } while (pcVar17 != (char *)0x0);
    if ((*(byte *)(lVar8 + 0x40) & 1) != 0) {
      if (*param_1 == '\0') {
        return 0;
      }
      goto LAB_00441804;
    }
  }
  goto LAB_004423c0;
LAB_004417fc:
  if ((*(byte *)(lVar8 + 0x40) & 1) == 0) goto LAB_004416f0;
LAB_00441804:
  puVar14 = *(undefined8 **)(param_1 + 0x10);
  puVar10 = (undefined8 *)puVar14[3];
  uVar6 = *(uint *)(puVar10 + 1);
  if (uVar6 < 0x3f4) {
LAB_00441818:
    *(uint *)(puVar10 + 1) = uVar6 + 1;
    *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0x36;
    *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
  }
  else {
    puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
    if (puVar10 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar10 + 1) = 0;
      *puVar10 = 0;
      *(undefined8 **)puVar14[3] = puVar10;
      puVar14[3] = puVar10;
      uVar6 = *(uint *)(puVar10 + 1);
      goto LAB_00441818;
    }
    *(undefined1 *)((long)puVar14 + 0x24) = 1;
  }
  iVar5 = FUN_0043d940(param_1,lVar8);
  if (iVar5 == 0) {
    return 0;
  }
  if (*(long *)(lVar8 + 0x30) == 0) goto LAB_004418f4;
  if (*param_1 == '\0') {
    return 0;
  }
  puVar14 = *(undefined8 **)(param_1 + 0x10);
  puVar10 = (undefined8 *)puVar14[3];
  uVar6 = *(uint *)(puVar10 + 1);
  if (uVar6 < 0x3f4) {
LAB_0044186c:
    *(uint *)(puVar10 + 1) = uVar6 + 1;
    *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0xf;
    *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
  }
  else {
    puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
    if (puVar10 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar10 + 1) = 0;
      *puVar10 = 0;
      *(undefined8 **)puVar14[3] = puVar10;
      puVar14[3] = puVar10;
      uVar6 = *(uint *)(puVar10 + 1);
      goto LAB_0044186c;
    }
    *(undefined1 *)((long)puVar14 + 0x24) = 1;
  }
  for (lVar8 = *(long *)(lVar8 + 0x30); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x18)) {
    iVar5 = FUN_0043d940(param_1,*(undefined8 *)(lVar8 + 8));
    if (iVar5 == 0) {
      return 0;
    }
    if (*(long *)(lVar8 + 0x18) == 0) break;
    if (*param_1 == '\0') {
      return 0;
    }
    puVar14 = *(undefined8 **)(param_1 + 0x10);
    puVar10 = (undefined8 *)puVar14[3];
    uVar6 = *(uint *)(puVar10 + 1);
    if (uVar6 < 0x3f4) {
LAB_004418d0:
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0xe;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
    }
    else {
      puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
      if (puVar10 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
        goto LAB_004418d0;
      }
      *(undefined1 *)((long)puVar14 + 0x24) = 1;
    }
  }
LAB_004418f4:
  if (*param_1 == '\0') {
    FUN_0043d4e0(*(undefined8 *)(param_1 + 0x10));
  }
  goto LAB_004416f0;
LAB_004430b0:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar14 = *(undefined8 **)(param_1 + 0x10);
  puVar10 = (undefined8 *)puVar14[3];
  uVar7 = *(uint *)(puVar10 + 1);
  if (uVar7 < 0x3f4) {
LAB_004430cc:
    *(uint *)(puVar10 + 1) = uVar7 + 1;
    *(undefined1 *)((long)puVar10 + (ulong)uVar7 + 0xc) = 0x35;
    *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
  }
  else {
    puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
    if (puVar10 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar10 + 1) = 0;
      *puVar10 = 0;
      *(undefined8 **)puVar14[3] = puVar10;
      puVar14[3] = puVar10;
      uVar7 = *(uint *)(puVar10 + 1);
      goto LAB_004430cc;
    }
    *(undefined1 *)((long)puVar14 + 0x24) = 1;
  }
  snprintf(acStack_40,0x10,"bb%d",(ulong)uVar6);
  iVar5 = FUN_0043e0a0(param_1,0xb,acStack_40,"");
  goto joined_r0x00442e40;
LAB_004423c0:
  lVar8 = FUN_004d4d60(param_2);
  uVar6 = param_2[0x1a];
  switch(uVar6) {
  case 1:
  case 2:
  case 3:
  case 4:
    if (uVar6 == 1) {
      pcVar17 = " brd ";
    }
    else if (uVar6 == 2) {
      pcVar17 = " brnd ";
    }
    else if (uVar6 == 3) {
      pcVar17 = " brndout ";
    }
    else {
      pcVar17 = " brndout_blend ";
    }
    if (*param_1 == '\0') {
      FUN_0043d5a0(*(undefined8 *)(param_1 + 0x10),pcVar17);
      if (lVar8 != 0) goto LAB_00442594;
      if (*param_1 == '\0') {
        FUN_0043d5a0(*(undefined8 *)(param_1 + 0x10),&LAB_011b4e30);
      }
    }
    else if (lVar8 != 0) {
LAB_00442594:
      iVar5 = FUN_0043d940(param_1,lVar8);
      goto joined_r0x00442560;
    }
    goto LAB_004425a4;
  case 5:
    if (lVar8 == 0) {
      uVar6 = **(uint **)(*(long *)(param_2 + 10) + 0x10);
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar16 = 0x8a;
      do {
        puVar14 = *(undefined8 **)(param_1 + 0x10);
        puVar10 = (undefined8 *)puVar14[3];
        uVar7 = *(uint *)(puVar10 + 1);
        if (uVar7 < 0x3f4) {
LAB_00442ebc:
          *(uint *)(puVar10 + 1) = uVar7 + 1;
          *(undefined1 *)((long)puVar10 + (ulong)uVar7 + 0xc) = uVar16;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
        }
        else {
          puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
          if (puVar10 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar10 + 1) = 0;
            *puVar10 = 0;
            *(undefined8 **)puVar14[3] = puVar10;
            puVar14[3] = puVar10;
            uVar7 = *(uint *)(puVar10 + 1);
            goto LAB_00442ebc;
          }
          *(undefined1 *)((long)puVar14 + 0x24) = 1;
        }
        uVar16 = 1;
        if (!bVar3) goto LAB_004430b0;
        bVar3 = false;
      } while( true );
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar5 = FUN_0043d660(param_1,0x8a);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = FUN_0043d940(param_1,lVar8);
joined_r0x00442560:
    if (iVar5 == 0) {
      return 0;
    }
LAB_004425a4:
    iVar5 = FUN_0043ea00(param_1,param_2);
    break;
  case 6:
    if (lVar8 == 0) {
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (uVar6 < 0x3f4) {
LAB_00442f40:
        *(uint *)(puVar10 + 1) = uVar6 + 1;
        *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 0xc4;
        *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      }
      else {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar10 + 1) = 0;
          *puVar10 = 0;
          *(undefined8 **)puVar14[3] = puVar10;
          puVar14[3] = puVar10;
          uVar6 = *(uint *)(puVar10 + 1);
          goto LAB_00442f40;
        }
        *(undefined1 *)((long)puVar14 + 0x24) = 1;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar10 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar10 + 1);
      if (0x3f3 < uVar6) {
        puVar10 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar10 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar14 + 0x24) = 1;
          goto LAB_004425b4;
        }
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
        *(undefined8 **)puVar14[3] = puVar10;
        puVar14[3] = puVar10;
        uVar6 = *(uint *)(puVar10 + 1);
      }
      *(uint *)(puVar10 + 1) = uVar6 + 1;
      *(undefined1 *)((long)puVar10 + (ulong)uVar6 + 0xc) = 2;
      *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      goto LAB_004425b4;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar5 = FUN_0043d660(param_1,0x144);
    if (iVar5 == 0) {
      return 0;
    }
    if (*(int *)(lVar8 + 0x48) != 0x28) goto LAB_00442604;
    iVar5 = FUN_0043e680(param_1,lVar8);
    break;
  default:
    switch(uVar6) {
    case 0:
      pcVar17 = "CMPBE_TERM_KIND_UNKNOWN";
      break;
    case 1:
      pcVar17 = "CMPBE_TERM_KIND_BRD";
      break;
    case 2:
      pcVar17 = "CMPBE_TERM_KIND_BRND";
      break;
    case 3:
      pcVar17 = "CMPBE_TERM_KIND_BRNDOUT";
      break;
    case 4:
      pcVar17 = "CMPBE_TERM_KIND_BRNDOUT_BLEND";
      break;
    case 5:
      pcVar17 = "CMPBE_TERM_KIND_JUMP";
      break;
    case 6:
      pcVar17 = "CMPBE_TERM_KIND_EXIT";
      break;
    case 7:
      pcVar17 = "CMPBE_TERM_KIND_CALL";
      break;
    case 8:
      pcVar17 = "CMPBE_TERM_KIND_RETURN";
      break;
    default:
      goto switchD_004423fc_default;
    }
    if (*param_1 == '\0') {
      puVar10 = *(undefined8 **)(param_1 + 0x10);
      pcVar15 = "  ";
      do {
        cVar4 = *pcVar15;
        if (cVar4 == '\0') break;
        puVar14 = (undefined8 *)puVar10[3];
        uVar6 = *(uint *)(puVar14 + 1);
        if (uVar6 < 0x3f4) {
LAB_00442994:
          *(uint *)(puVar14 + 1) = uVar6 + 1;
          *(char *)((long)puVar14 + (ulong)uVar6 + 0xc) = cVar4;
          *(int *)(puVar10 + 4) = *(int *)(puVar10 + 4) + 1;
        }
        else {
          puVar14 = (undefined8 *)(*(code *)*puVar10)(0x400);
          if (puVar14 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar14 + 1) = 0;
            *puVar14 = 0;
            *(undefined8 **)puVar10[3] = puVar14;
            puVar10[3] = puVar14;
            uVar6 = *(uint *)(puVar14 + 1);
            goto LAB_00442994;
          }
          *(undefined1 *)((long)puVar10 + 0x24) = 1;
        }
        pcVar15 = pcVar15 + 1;
      } while (pcVar15 != (char *)0x0);
      if (*param_1 == '\0') {
        FUN_0043d5a0(*(undefined8 *)(param_1 + 0x10),pcVar17);
        if (lVar8 == 0) goto LAB_004425b4;
        goto LAB_00442604;
      }
    }
    if (lVar8 == 0) {
      return 1;
    }
LAB_00442604:
    iVar5 = FUN_0043d940(param_1,lVar8);
  }
joined_r0x00442e40:
  if (iVar5 == 0) {
switchD_004423fc_default:
    return 0;
  }
LAB_004425b4:
  if (*param_1 == '\0') {
    puVar10 = *(undefined8 **)(param_1 + 0x10);
    pcVar17 = "\n";
    do {
      cVar4 = *pcVar17;
      if (cVar4 == '\0') {
        return 1;
      }
      puVar14 = (undefined8 *)puVar10[3];
      uVar6 = *(uint *)(puVar14 + 1);
      if (uVar6 < 0x3f4) {
LAB_00442850:
        *(uint *)(puVar14 + 1) = uVar6 + 1;
        *(char *)((long)puVar14 + (ulong)uVar6 + 0xc) = cVar4;
        *(int *)(puVar10 + 4) = *(int *)(puVar10 + 4) + 1;
      }
      else {
        puVar14 = (undefined8 *)(*(code *)*puVar10)(0x400);
        if (puVar14 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar14 + 1) = 0;
          *puVar14 = 0;
          *(undefined8 **)puVar10[3] = puVar14;
          puVar10[3] = puVar14;
          uVar6 = *(uint *)(puVar14 + 1);
          goto LAB_00442850;
        }
        *(undefined1 *)((long)puVar10 + 0x24) = 1;
      }
      pcVar17 = pcVar17 + 1;
    } while (pcVar17 != (char *)0x0);
  }
  return 1;
}

