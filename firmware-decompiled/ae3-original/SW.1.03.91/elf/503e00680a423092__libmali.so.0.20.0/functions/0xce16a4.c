// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00ce16a4
// address: 0xce16a4
// body: available
// range: 0xce16a4-0xce2043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00ce16a4(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  int iVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 local_40 [16];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar23 = **(long **)(param_1 + 0x20);
  uVar21 = *(undefined8 *)(lVar23 + 0x38);
  if (param_2 == (undefined8 *)0x0) {
    return (void *)0x0;
  }
  local_28 = (undefined8 *)0x0;
  local_20 = (undefined8 *)0x0;
  lVar25 = *(long *)(lVar23 + 8);
  local_30 = (undefined8 *)0x0;
  if (lVar25 == 0) {
    lVar25 = 0;
  }
  else {
    do {
      lVar6 = FUN_00f0b6b8(lVar25);
      if ((byte)(*(char *)(lVar6 + 0x10) - 0x19U) < 10) break;
      lVar25 = *(long *)(lVar25 + 8);
    } while (lVar25 != 0);
  }
  while (lVar25 != 0) {
    lVar6 = FUN_00f0b6b8(lVar25);
    puVar26 = *(undefined8 **)(lVar6 + 0x28);
    local_18 = puVar26;
    lVar6 = FUN_00e7d0bc(puVar26);
    if (*(char *)(lVar6 + 0x10) == '\x1c') {
      pvVar8 = (void *)0x0;
      goto LAB_00ce1fa0;
    }
    if (param_2 != puVar26) {
      if (local_28 == local_20) {
        FUN_0077236c(&local_30,&local_18);
      }
      else {
        if (local_28 != (undefined8 *)0x0) {
          *local_28 = puVar26;
        }
        local_28 = local_28 + 1;
      }
    }
    do {
      lVar25 = *(long *)(lVar25 + 8);
      if (lVar25 == 0) goto LAB_00ce1790;
      lVar6 = FUN_00f0b6b8(lVar25);
    } while (9 < (byte)(*(char *)(lVar6 + 0x10) - 0x19U));
  }
LAB_00ce1790:
  uVar7 = FUN_00e7ced4(lVar23);
  local_40 = FUN_00f0c9c8(lVar23);
  local_8 = 5;
  local_7 = 3;
  local_10 = ".backedge";
  local_18 = (undefined8 *)local_40;
  pvVar8 = operator_new(0x40);
  FUN_00e7e364(pvVar8,uVar7,&local_18,uVar21,0);
  lVar25 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar25,lVar23,pvVar8);
  lVar6 = FUN_00e7d184(lVar23);
  local_18 = *(undefined8 **)(lVar6 + 0x30);
  if (local_18 == (undefined8 *)0x0) {
    if ((undefined8 **)(lVar25 + 0x30) == &local_18) goto LAB_00ce1888;
  }
  else {
    FUN_00ef4498(&local_18,local_18,2);
    if ((undefined8 **)(lVar25 + 0x30) == &local_18) {
      if (local_18 != (undefined8 *)0x0) {
        FUN_00ef1b74(&local_18);
      }
      goto LAB_00ce1888;
    }
  }
  plVar13 = (long *)(lVar25 + 0x30);
  if (*plVar13 != 0) {
    FUN_00ef1b74(plVar13);
  }
  *(undefined8 **)(lVar25 + 0x30) = local_18;
  if (local_18 != (undefined8 *)0x0) {
    FUN_00ef4ba0(&local_18,local_18,plVar13);
  }
LAB_00ce1888:
  plVar13 = (long *)((long)pvVar8 + 0x18);
  plVar12 = *(long **)((long)pvVar8 + 0x20);
  plVar9 = *(long **)(local_28[-1] + 0x20);
  if ((((plVar13 != plVar9) && (plVar9 != plVar12)) && (plVar13 != plVar12)) && (plVar9 != plVar12))
  {
    lVar14 = *plVar12;
    *(long **)(*(long *)((long)pvVar8 + 0x18) + 8) = plVar12;
    *plVar12 = *(long *)((long)pvVar8 + 0x18);
    lVar6 = *plVar9;
    *(long **)(lVar14 + 8) = plVar9;
    *(long *)((long)pvVar8 + 0x18) = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar9 = lVar14;
  }
  lVar6 = *(long *)(lVar23 + 0x30);
joined_r0x00ce18fc:
  do {
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xce1c88);
      (*pcVar1)();
    }
    if (*(char *)(lVar6 + -8) != 'N') {
      uVar21 = FUN_00e7ced4(pvVar8);
      uVar4 = FUN_00ed9da0(uVar21,"llvm.loop",9);
      iVar11 = (int)((long)local_28 - (long)local_30 >> 3);
      if (iVar11 != 0) {
        lVar25 = 0;
        lVar14 = 0;
        lVar6 = FUN_00e7d0bc(*local_30);
        do {
          if ((*(long *)(lVar6 + 0x30) != 0) || (*(short *)(lVar6 + 0x12) < 0)) {
            lVar14 = FUN_00efc268(lVar6,uVar4);
          }
          do {
            iVar27 = 0;
            FUN_00efbf54(lVar6,uVar4,0);
            iVar5 = FUN_00ecef9c(lVar6);
            if (iVar5 != 0) {
              do {
                lVar22 = FUN_00ecf01c(lVar6,iVar27);
                if (lVar23 == lVar22) {
                  FUN_00ecf0e8(lVar6,iVar27,pvVar8);
                }
                iVar27 = iVar27 + 1;
              } while (iVar27 != iVar5);
            }
            lVar25 = lVar25 + 8;
            if (lVar25 == ((ulong)(iVar11 - 1) + 1) * 8) goto LAB_00ce1f68;
            lVar6 = FUN_00e7d0bc(*(undefined8 *)((long)local_30 + lVar25));
          } while (lVar14 != 0);
        } while( true );
      }
      lVar14 = 0;
LAB_00ce1f68:
      uVar21 = FUN_00e7d0bc(pvVar8);
      FUN_00efbf54(uVar21,uVar4,lVar14);
      FUN_00db5094(param_1,pvVar8,param_4);
      FUN_00cafdd0(param_3,pvVar8);
LAB_00ce1fa0:
      if (local_30 == (undefined8 *)0x0) {
        return pvVar8;
      }
      operator_delete(local_30);
      return pvVar8;
    }
    lVar28 = lVar6 + -0x18;
    uVar21 = *(undefined8 *)(lVar6 + -0x18);
    lVar22 = (long)local_28 - (long)local_30;
    auVar29 = FUN_00f0c9c8(lVar28);
    local_8 = 5;
    local_7 = 3;
    local_10 = ".be";
    local_18 = (undefined8 *)local_40;
    local_40 = auVar29;
    lVar14 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar14,uVar21,0x36,0,0,lVar25);
    *(int *)(lVar14 + 0x38) = (int)(lVar22 >> 3);
    FUN_00f115ec(lVar14,&local_18,1);
    FUN_00f0b9ec(lVar14,*(undefined4 *)(lVar14 + 0x38),1);
    uVar3 = *(uint *)(lVar6 + -4) & 0xfffffff;
    if (uVar3 == 0) {
      lVar22 = 0x7fffffff8;
      lVar17 = 0x17ffffffe8;
      bVar2 = true;
      lVar24 = 0;
LAB_00ce1d7c:
      if ((*(byte *)(lVar6 + -1) >> 6 & 1) == 0) {
        uVar15 = (ulong)*(uint *)(lVar6 + -4) & 0xfffffff;
        plVar13 = (long *)(lVar28 + uVar15 * -0x18);
        lVar17 = *(long *)(lVar28 + lVar17 + uVar15 * -0x18);
      }
      else {
        plVar13 = *(long **)(lVar6 + -0x20);
        lVar17 = *(long *)((long)plVar13 + lVar17);
      }
      if (*plVar13 != 0) {
        uVar15 = plVar13[2];
        *(long *)(uVar15 & 0xfffffffffffffffc) = plVar13[1];
        lVar18 = plVar13[1];
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
        }
      }
      *plVar13 = lVar17;
      if (lVar17 != 0) {
        lVar18 = *(long *)(lVar17 + 8);
        plVar13[1] = lVar18;
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar13 + 1);
        }
        plVar13[2] = lVar17 + 8U | plVar13[2] & 3U;
        *(long **)(lVar17 + 8) = plVar13;
      }
      if ((*(byte *)(lVar6 + -1) >> 6 & 1) == 0) {
        lVar18 = (ulong)*(uint *)(lVar6 + 0x20) * 0x18 + 8;
        lVar17 = lVar28 + ((ulong)*(uint *)(lVar6 + -4) & 0xfffffff) * -0x18;
        *(undefined8 *)(lVar17 + lVar18) = *(undefined8 *)(lVar17 + lVar18 + lVar22);
      }
      else {
        lVar17 = (ulong)*(uint *)(lVar6 + 0x20) * 0x18 + 8;
        *(undefined8 *)(*(long *)(lVar6 + -0x20) + lVar17) =
             *(undefined8 *)(*(long *)(lVar6 + -0x20) + lVar17 + lVar22);
      }
    }
    else {
      lVar22 = 0;
      uVar15 = 0;
      lVar24 = 0;
      bVar2 = true;
      lVar17 = ((ulong)(uVar3 - 1) + 1) * 8;
      uVar16 = 0xffffffff;
      do {
        while (uVar20 = uVar15 & 0xffffffff, (*(byte *)(lVar6 + -1) >> 6 & 1) == 0) {
          lVar18 = lVar28 + ((ulong)*(uint *)(lVar6 + -4) & 0xfffffff) * -0x18;
          puVar26 = *(undefined8 **)(lVar18 + lVar22 + (ulong)*(uint *)(lVar6 + 0x20) * 0x18 + 8);
          lVar18 = *(long *)(lVar18 + lVar22 * 3);
          if (param_2 == puVar26) goto LAB_00ce1b3c;
LAB_00ce1a04:
          uVar3 = *(uint *)(lVar14 + 0x14) & 0xfffffff;
          if (uVar3 == *(uint *)(lVar14 + 0x38)) {
            FUN_00ed10c4(lVar14);
            uVar3 = *(uint *)(lVar14 + 0x14) & 0xfffffff;
          }
          uVar3 = uVar3 + 1 & 0xfffffff;
          *(uint *)(lVar14 + 0x14) = *(uint *)(lVar14 + 0x14) & 0xf0000000 | uVar3;
          if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
            lVar10 = lVar14 + (ulong)uVar3 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar14 + -8);
          }
          lVar19 = (ulong)(uVar3 - 1) * 0x18;
          plVar13 = (long *)(lVar10 + lVar19);
          if (*(long *)(lVar10 + lVar19) != 0) {
            uVar20 = plVar13[2];
            *(long *)(uVar20 & 0xfffffffffffffffc) = plVar13[1];
            lVar10 = plVar13[1];
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) =
                   *(ulong *)(lVar10 + 0x10) & 3 | uVar20 & 0xfffffffffffffffc;
            }
          }
          *plVar13 = lVar18;
          if (lVar18 != 0) {
            lVar10 = *(long *)(lVar18 + 8);
            plVar13[1] = lVar10;
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | (ulong)(plVar13 + 1);
            }
            plVar13[2] = lVar18 + 8U | plVar13[2] & 3U;
            *(long **)(lVar18 + 8) = plVar13;
          }
          uVar20 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
          if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
            lVar10 = lVar14 + uVar20 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar14 + -8);
          }
          *(undefined8 **)
           (lVar10 + (ulong)*(uint *)(lVar14 + 0x38) * 0x18 + 8 + (ulong)((int)uVar20 - 1) * 8) =
               puVar26;
          if (bVar2) {
            if (lVar24 == 0) {
              lVar24 = lVar18;
            }
            else {
              bVar2 = lVar24 == lVar18;
            }
          }
          lVar22 = lVar22 + 8;
          uVar15 = uVar15 + 1;
          if (lVar22 == lVar17) goto LAB_00ce1b50;
        }
        puVar26 = *(undefined8 **)
                   (*(long *)(lVar6 + -0x20) + lVar22 + (ulong)*(uint *)(lVar6 + 0x20) * 0x18 + 8);
        lVar18 = *(long *)(*(long *)(lVar6 + -0x20) + lVar22 * 3);
        if (param_2 != puVar26) goto LAB_00ce1a04;
LAB_00ce1b3c:
        lVar22 = lVar22 + 8;
        uVar15 = uVar15 + 1;
        uVar16 = uVar20;
      } while (lVar22 != lVar17);
LAB_00ce1b50:
      if ((int)uVar16 != 0) {
        lVar22 = uVar16 << 3;
        lVar17 = uVar16 * 0x18;
        goto LAB_00ce1d7c;
      }
    }
    uVar3 = *(uint *)(lVar6 + -4) & 0xfffffff;
    iVar11 = uVar3 - 1;
    if (iVar11 != 0) {
      do {
        FUN_00ed0ec4(lVar28,iVar11,0);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      uVar3 = *(uint *)(lVar6 + -4) & 0xfffffff;
    }
    if (*(uint *)(lVar6 + 0x20) == uVar3) {
      FUN_00ed10c4(lVar28);
      uVar3 = *(uint *)(lVar6 + -4) & 0xfffffff;
    }
    uVar3 = uVar3 + 1 & 0xfffffff;
    *(uint *)(lVar6 + -4) = *(uint *)(lVar6 + -4) & 0xf0000000 | uVar3;
    if ((*(byte *)(lVar6 + -1) >> 6 & 1) == 0) {
      lVar22 = lVar28 + (ulong)uVar3 * -0x18;
    }
    else {
      lVar22 = *(long *)(lVar6 + -0x20);
    }
    lVar17 = (ulong)(uVar3 - 1) * 0x18;
    plVar13 = (long *)(lVar22 + lVar17);
    if (*(long *)(lVar22 + lVar17) != 0) {
      uVar15 = plVar13[2];
      *(long *)(uVar15 & 0xfffffffffffffffc) = plVar13[1];
      lVar22 = plVar13[1];
      if (lVar22 != 0) {
        *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
      }
    }
    *plVar13 = lVar14;
    lVar22 = *(long *)(lVar14 + 8);
    plVar13[1] = lVar22;
    if (lVar22 != 0) {
      *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)(plVar13 + 1);
    }
    plVar13[2] = lVar14 + 8U | plVar13[2] & 3U;
    *(long **)(lVar14 + 8) = plVar13;
    uVar15 = (ulong)*(uint *)(lVar6 + -4) & 0xfffffff;
    uVar16 = (ulong)((int)uVar15 - 1);
    if ((*(byte *)(lVar6 + -1) >> 6 & 1) != 0) {
      *(void **)(*(long *)(lVar6 + -0x20) + (ulong)*(uint *)(lVar6 + 0x20) * 0x18 + 8 + uVar16 * 8)
           = pvVar8;
      if (!bVar2) goto LAB_00ce1c78;
LAB_00ce1d10:
      FUN_00f11284(lVar14,lVar24);
      FUN_00e7cf38((long)pvVar8 + 0x28,lVar14);
      plVar13 = *(long **)(lVar14 + 0x20);
      lVar22 = *(long *)(lVar14 + 0x18);
      *plVar13 = lVar22;
      *(long **)(lVar22 + 8) = plVar13;
      *(undefined8 *)(lVar14 + 0x18) = 0;
      *(undefined8 *)(lVar14 + 0x20) = 0;
      FUN_00f100ec(lVar14);
      lVar6 = *(long *)(lVar6 + 8);
      goto joined_r0x00ce18fc;
    }
    *(void **)(lVar28 + uVar15 * -0x18 + (ulong)*(uint *)(lVar6 + 0x20) * 0x18 + 8 + uVar16 * 8) =
         pvVar8;
    if (bVar2) goto LAB_00ce1d10;
LAB_00ce1c78:
    lVar6 = *(long *)(lVar6 + 8);
  } while( true );
}

