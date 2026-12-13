// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00fc43b0
// address: 0xfc43b0
// body: available
// range: 0xfc43b0-0xfc4d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc43b0(long *param_1,undefined8 *param_2,undefined8 param_3,long param_4,long param_5,
                 long *param_6,long *param_7)

{
  uint uVar1;
  char **ppcVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  undefined *puVar16;
  undefined8 uVar17;
  int *piVar18;
  undefined1 uVar19;
  undefined8 uVar20;
  long *plVar21;
  long lVar22;
  ulong *puVar23;
  ulong *puVar24;
  char *pcVar25;
  long lVar26;
  undefined8 *local_70;
  undefined8 local_68;
  char *local_60;
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  undefined8 **local_40;
  undefined1 local_38;
  undefined1 local_37;
  char **local_30;
  ulong *local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  long local_18;
  ulong *local_10;
  long local_8;
  
  lVar12 = (**(code **)(*(long *)param_2[1] + 0x30))
                     ((long *)param_2[1],*(undefined4 *)(param_5 + 0xc));
  pcVar25 = *(char **)(param_4 + 0x18);
  uVar3 = *(uint *)(lVar12 + 0x10) & 1;
  lVar26 = param_6[2];
  lVar12 = FUN_00f83650(param_3,param_4);
  uVar19 = (undefined1)uVar3;
  uVar20 = *param_2;
  ppcVar2 = (char **)(lVar12 + (ulong)*(uint *)(param_5 + 8));
  if (param_6[1] != 0) {
    if (uVar3 != 0) {
      uVar17 = *(undefined8 *)(param_5 + 0x10);
      local_30 = (char **)0x130ab50;
      goto LAB_00fc444c;
    }
    puVar23 = *(ulong **)(param_6[1] + 0x18);
    uVar13 = *puVar23;
    uVar15 = uVar13 & 0xfffffffffffffff8;
    if (uVar15 == 0) {
      if ((*(byte *)((long)puVar23 + 9) & 0xc) != 8) goto LAB_00fc45d0;
      *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
      uVar15 = FUN_00f7ffc8(puVar23[3]);
      uVar13 = uVar15 | *puVar23 & 7;
      *puVar23 = uVar13;
    }
    if (uVar15 == 0) {
LAB_00fc45d0:
      local_4f = 1;
      local_60 = "symbol \'";
      local_50 = 3;
      if (((uint)*puVar23 >> 2 & 1) == 0) {
        local_68 = 0;
        local_70 = (undefined8 *)0x0;
      }
      else {
        local_70 = (undefined8 *)puVar23[-1] + 2;
        local_68 = *(undefined8 *)puVar23[-1];
      }
      local_40 = &local_70;
      local_30 = &local_48;
      local_48 = "symbol \'";
      local_38 = 3;
      local_37 = 5;
      local_28 = (ulong *)0x130ab90;
      local_20 = 2;
      uStack_1f = 3;
      FUN_00f6d3ac(uVar20,*(undefined8 *)(param_5 + 0x10),&local_30);
      return;
    }
    uVar13 = uVar13 & 0xfffffffffffffff8;
    if (uVar13 == 0) {
      if ((*(byte *)((long)puVar23 + 9) & 0xc) == 8) {
        *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
        uVar13 = FUN_00f7ffc8(puVar23[3]);
        *puVar23 = uVar13 | *puVar23 & 7;
        goto LAB_00fc4498;
      }
LAB_00fc466c:
      pcVar14 = (char *)0x0;
    }
    else {
LAB_00fc4498:
      if (uVar13 == 0) goto LAB_00fc466c;
      pcVar14 = *(char **)(uVar13 + 0x18);
    }
    if (pcVar25 != pcVar14) {
      uVar17 = *(undefined8 *)(param_5 + 0x10);
      local_30 = (char **)0x130abc8;
LAB_00fc444c:
      uStack_1f = 1;
      local_20 = 3;
      FUN_00f6d3ac(uVar20,uVar17,&local_30);
      return;
    }
    lVar12 = FUN_00f83910(param_3,puVar23);
    lVar26 = lVar26 - (lVar12 - (long)ppcVar2);
    uVar19 = 1;
  }
  lVar12 = *param_6;
  if (lVar12 == 0) {
    bVar6 = false;
    bVar7 = false;
    puVar23 = (ulong *)0x0;
    uVar10 = (**(code **)(*(long *)param_1[1] + 0x18))
                       ((long *)param_1[1],uVar20,param_6,param_5,uVar19);
    lVar12 = param_1[1];
  }
  else {
    puVar23 = *(ulong **)(lVar12 + 0x18);
    if ((puVar23 == (ulong *)0x0) || ((*(byte *)((long)puVar23 + 9) & 0xc) != 8)) {
      plVar21 = (long *)param_1[1];
      lVar22 = *plVar21;
      bVar7 = false;
LAB_00fc4528:
      uVar10 = (**(code **)(lVar22 + 0x18))(plVar21,uVar20,param_6,param_5);
      switch(*(undefined2 *)(lVar12 + 0x10)) {
      default:
switchD_00fc4778_caseD_3:
        uVar15 = *puVar23 & 0xfffffffffffffff8;
        if (uVar15 == 0) {
          if ((*(byte *)((long)puVar23 + 9) & 0xc) != 8) goto switchD_00fc4778_caseD_2;
          *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
          uVar15 = FUN_00f7ffc8(puVar23[3]);
          *puVar23 = uVar15 | *puVar23 & 7;
        }
        if ((uVar15 != 0) && (iVar11 = FUN_00f9b394(puVar23), iVar11 == 0)) {
          puVar16 = (undefined *)(*puVar23 & 0xfffffffffffffff8);
          if (puVar16 == (undefined *)0x0) {
            if ((*(byte *)((long)puVar23 + 9) & 0xc) == 8) {
              *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
              uVar15 = FUN_00f7ffc8(puVar23[3]);
              *puVar23 = uVar15 | *puVar23 & 7;
              if (uVar15 != 0) {
                puVar16 = (undefined *)(uVar15 & 0xfffffffffffffff8);
                if (puVar16 != (undefined *)0x0) goto LAB_00fc4b20;
                if ((*(byte *)((long)puVar23 + 9) & 0xc) == 8) {
                  *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
                  puVar16 = (undefined *)FUN_00f7ffc8(puVar23[3]);
                  *puVar23 = (ulong)puVar16 | *puVar23 & 7;
                  if (PTR_DAT_013bca28 != puVar16) {
                    puVar16 = (undefined *)((ulong)puVar16 & 0xfffffffffffffff8);
                    if (puVar16 == (undefined *)0x0) {
                      if ((*(byte *)((long)puVar23 + 9) & 0xc) != 8) goto LAB_00fc4bd0;
                      *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
                      puVar16 = (undefined *)FUN_00f7ffc8(puVar23[3]);
                      *puVar23 = (ulong)puVar16 | *puVar23 & 7;
                    }
                    goto LAB_00fc4b34;
                  }
                }
                else if (PTR_DAT_013bca28 != (undefined *)0x0) goto LAB_00fc4bd0;
              }
            }
          }
          else {
LAB_00fc4b20:
            if (puVar16 != PTR_DAT_013bca28) {
LAB_00fc4b34:
              if (puVar16 == (undefined *)0x0) {
LAB_00fc4bd0:
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0xfc4bd8);
                (*pcVar8)();
              }
              if (((*(uint *)(*(long *)(puVar16 + 0x18) + 0xac) >> 4 & 1) != 0) &&
                 ((lVar12 = param_1[1], lVar26 != 0 || ((*(byte *)(lVar12 + 0xc) & 1) == 0))))
              break;
              if ((*(uint *)(*(long *)(puVar16 + 0x18) + 0xac) >> 10 & 1) != 0)
              goto switchD_00fc4778_caseD_2;
            }
          }
          cVar9 = FUN_00f61e54(param_2,puVar23);
          if (cVar9 == '\0') {
            cVar9 = (**(code **)(*(long *)param_1[1] + 0x20))((long *)param_1[1],puVar23,uVar10);
            if (cVar9 != '\0') {
              lVar12 = param_1[1];
              break;
            }
            goto LAB_00fc4780;
          }
        }
      case 2:
      case 5:
      case 10:
      case 0x35:
      case 0x36:
      case 0x37:
switchD_00fc4778_caseD_2:
        lVar12 = param_1[1];
        break;
      case 0x38:
        if (puVar23 == (ulong *)0x0) {
          lVar12 = param_1[1];
          bVar6 = false;
          goto LAB_00fc4578;
        }
LAB_00fc4780:
        if ((*puVar23 & 0xfffffffffffffff8) == 0) {
          if ((*(byte *)((long)puVar23 + 9) & 0xc) == 8) {
            *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
            uVar15 = FUN_00f7ffc8(puVar23[3]);
            *puVar23 = uVar15 | *puVar23 & 7;
            if (uVar15 != 0) goto LAB_00fc4790;
          }
LAB_00fc48ec:
          bVar6 = false;
          lVar12 = param_1[1];
          goto LAB_00fc4578;
        }
        if ((*puVar23 & 0xfffffffffffffff8) == 0) goto LAB_00fc48ec;
LAB_00fc4790:
        lVar12 = FUN_00f83910(param_3,puVar23);
        if ((*(byte *)(param_1[1] + 0xc) & 1) == 0) {
          bVar6 = false;
          lVar22 = 0;
          *param_7 = lVar12 + lVar26;
        }
        else {
          *param_7 = 0;
          bVar6 = false;
          lVar22 = lVar12 + lVar26;
        }
        goto LAB_00fc4594;
      }
    }
    else {
      piVar18 = (int *)puVar23[3];
      *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
      bVar7 = false;
      if (*piVar18 != 2) {
LAB_00fc4960:
        plVar21 = (long *)param_1[1];
        lVar22 = *plVar21;
        goto LAB_00fc4528;
      }
      if ((short)piVar18[4] == 0x1b) {
        puVar23 = *(ulong **)(piVar18 + 6);
        bVar7 = true;
        goto LAB_00fc4960;
      }
      uVar10 = (**(code **)(*(long *)param_1[1] + 0x18))((long *)param_1[1],uVar20,param_6,param_5);
      switch(*(undefined2 *)(lVar12 + 0x10)) {
      case 2:
      case 5:
      case 10:
      case 0x35:
      case 0x36:
      case 0x37:
        lVar12 = param_1[1];
        bVar7 = false;
        break;
      default:
        bVar7 = false;
        goto switchD_00fc4778_caseD_3;
      case 0x38:
        bVar7 = false;
        goto LAB_00fc4780;
      }
    }
    bVar6 = true;
  }
LAB_00fc4578:
  bVar4 = *(byte *)(lVar12 + 0xc);
  lVar12 = lVar26;
  if ((bVar4 & 1) != 0) {
    lVar12 = 0;
  }
  *param_7 = lVar12;
  lVar22 = lVar26;
  if ((bVar4 & 1) == 0) {
    lVar22 = 0;
  }
  if (puVar23 != (ulong *)0x0) {
LAB_00fc4594:
    puVar16 = (undefined *)(*puVar23 & 0xfffffffffffffff8);
    if (puVar16 == (undefined *)0x0) {
      if ((*(byte *)((long)puVar23 + 9) & 0xc) == 8) {
        *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
        uVar15 = FUN_00f7ffc8(puVar23[3]);
        *puVar23 = uVar15 | *puVar23 & 7;
        if (uVar15 != 0) {
          puVar16 = (undefined *)(uVar15 & 0xfffffffffffffff8);
          if (puVar16 != (undefined *)0x0) goto LAB_00fc45a0;
          if ((*(byte *)((long)puVar23 + 9) & 0xc) == 8) {
            *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
            puVar16 = (undefined *)FUN_00f7ffc8(puVar23[3]);
            *puVar23 = (ulong)puVar16 | *puVar23 & 7;
            if (PTR_DAT_013bca28 != puVar16) {
              puVar16 = (undefined *)((ulong)puVar16 & 0xfffffffffffffff8);
              if (puVar16 == (undefined *)0x0) {
                if ((*(byte *)((long)puVar23 + 9) & 0xc) != 8) goto LAB_00fc4674;
                *(byte *)(puVar23 + 1) = (byte)puVar23[1] | 4;
                puVar16 = (undefined *)FUN_00f7ffc8(puVar23[3]);
                *puVar23 = (ulong)puVar16 | *puVar23 & 7;
              }
LAB_00fc45b4:
              if (puVar16 != (undefined *)0x0) {
                lVar12 = *(long *)(puVar16 + 0x18);
                goto LAB_00fc4678;
              }
            }
          }
        }
      }
    }
    else {
LAB_00fc45a0:
      if (puVar16 != PTR_DAT_013bca28) goto LAB_00fc45b4;
    }
  }
LAB_00fc4674:
  lVar12 = 0;
LAB_00fc4678:
  cVar9 = (**(code **)(*param_1 + 0x50))
                    (param_1,uVar20,*(undefined8 *)(param_5 + 0x10),pcVar25,lVar12);
  if (cVar9 != '\0') {
    if (bVar6) {
      if (puVar23 == (ulong *)0x0) {
        puVar24 = (ulong *)0x0;
      }
      else {
        lVar12 = param_1[5];
        puVar24 = puVar23;
        if ((int)param_1[7] != 0) {
          uVar3 = (int)param_1[7] - 1;
          uVar15 = (ulong)(((uint)((ulong)puVar23 >> 4) & 0xfffffff ^ (uint)puVar23 >> 9) & uVar3);
          lVar5 = uVar15 * 0x10;
          if (puVar23 == *(ulong **)(lVar12 + lVar5)) {
LAB_00fc46dc:
            puVar24 = *(ulong **)(lVar12 + lVar5 + 8);
            if (puVar24 == (ulong *)0x0) {
              puVar24 = puVar23;
            }
          }
          else if (*(ulong **)(lVar12 + lVar5) != (ulong *)&DAT_fffffffffffffff8) {
            iVar11 = 1;
            do {
              uVar1 = (int)uVar15 + iVar11;
              iVar11 = iVar11 + 1;
              uVar15 = (ulong)(uVar1 & uVar3);
              lVar5 = uVar15 * 0x10;
              if (puVar23 == *(ulong **)(lVar12 + lVar5)) goto LAB_00fc46dc;
            } while (*(ulong **)(lVar12 + lVar5) != (ulong *)&DAT_fffffffffffffff8);
          }
        }
        if (bVar7) {
          FUN_00f9b600(puVar24);
        }
        else {
          *(byte *)((long)puVar24 + 9) = *(byte *)((long)puVar24 + 9) | 2;
        }
      }
      local_28 = puVar24;
    }
    else if (lVar12 == 0) {
      local_28 = (ulong *)0x0;
    }
    else {
      local_28 = *(ulong **)(lVar12 + 8);
      if (local_28 != (ulong *)0x0) {
        *(byte *)((long)local_28 + 9) = *(byte *)((long)local_28 + 9) | 2;
      }
    }
    local_20 = (undefined1)uVar10;
    uStack_1f = (undefined1)((uint)uVar10 >> 8);
    uStack_1e = (undefined2)((uint)uVar10 >> 0x10);
    local_48 = pcVar25;
    local_30 = ppcVar2;
    local_18 = lVar22;
    local_10 = puVar23;
    local_8 = lVar26;
    lVar12 = FUN_00fc3294(param_1 + 2);
    plVar21 = *(long **)(lVar12 + 0x10);
    if (plVar21 == *(long **)(lVar12 + 0x18)) {
      FUN_00fc4254(lVar12 + 8,&local_30);
    }
    else {
      lVar26 = 0;
      if (plVar21 != (long *)0x0) {
        *plVar21 = (long)local_30;
        plVar21[1] = (long)local_28;
        plVar21[2] = CONCAT44(uStack_1c,CONCAT22(uStack_1e,CONCAT11(uStack_1f,local_20)));
        plVar21[3] = local_18;
        plVar21[4] = (long)local_10;
        plVar21[5] = local_8;
        lVar26 = *(long *)(lVar12 + 0x10);
      }
      *(long *)(lVar12 + 0x10) = lVar26 + 0x30;
    }
  }
  return;
}

