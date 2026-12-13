// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009bd914
// address: 0x9bd914
// body: available
// range: 0x9bd914-0x9be04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009bd914(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  byte bVar16;
  long *plVar17;
  byte bVar18;
  long *plVar19;
  undefined1 auStack_98 [16];
  undefined1 local_88;
  undefined1 local_87;
  uint5 local_80 [2];
  undefined1 local_70;
  undefined1 local_6f;
  long *local_68;
  uint local_60;
  uint local_5c;
  long local_58 [2];
  long local_48;
  long local_40;
  long *local_38;
  
  lVar3 = FUN_00e7d2d4(param_1[5]);
  while( true ) {
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x9bd974);
      (*pcVar2)();
    }
    plVar19 = (long *)(lVar3 + -0x18);
    if (param_1 == plVar19) break;
    if (((((*(char *)(lVar3 + -8) == 'O') && (lVar4 = *(long *)(lVar3 + -0x30), lVar4 != 0)) &&
         (*(char *)(lVar4 + 0x10) == '\0')) &&
        (((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar4 + 0x24) == 0x52)))) &&
       (plVar19 != (long *)0x0)) {
      lVar4 = plVar19[((ulong)*(uint *)(lVar3 + -4) & 0xfffffff) * -3];
      if (*(char *)(lVar4 + 0x10) == 'Y') {
        FUN_00e7d608(*(undefined8 *)(lVar4 + 0x28));
        lVar4 = FUN_00e7d0bc();
      }
      lVar5 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
      if (*(char *)(lVar5 + 0x10) == 'Y') {
        FUN_00e7d608(*(undefined8 *)(lVar5 + 0x28));
        lVar5 = FUN_00e7d0bc();
      }
      if (lVar4 == lVar5) {
        lVar4 = plVar19[((ulong)*(uint *)(lVar3 + -4) & 0xfffffff) * -3 + 3];
        if (*(uint *)(lVar4 + 0x20) < 0x41) {
          iVar8 = (int)*(undefined8 *)(lVar4 + 0x18);
        }
        else {
          iVar8 = (int)**(undefined8 **)(lVar4 + 0x18);
        }
        puVar6 = *(undefined8 **)
                  (param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3] + 0x18);
        if (0x40 < *(uint *)(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3]
                            + 0x20)) {
          puVar6 = (undefined8 *)*puVar6;
        }
        if (iVar8 == (int)puVar6) {
          FUN_00ecdcbc(param_1,plVar19);
          break;
        }
      }
    }
    lVar3 = *(long *)(lVar3 + 8);
  }
  puVar6 = (undefined8 *)*param_2;
  puVar1 = puVar6 + *(uint *)(param_2 + 1);
  if (puVar6 == puVar1) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    do {
      plVar19 = (long *)*puVar6;
      uVar14 = (ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff;
      lVar3 = plVar19[uVar14 * -3 + 3];
      uVar11 = *(uint *)(lVar3 + 0x20);
      if (uVar11 < 0x41) {
        iVar8 = (int)*(undefined8 *)(lVar3 + 0x18);
      }
      else {
        iVar8 = (int)**(undefined8 **)(lVar3 + 0x18);
      }
      puVar9 = *(undefined8 **)(plVar19[uVar14 * -3 + 6] + 0x18);
      if (0x40 < *(uint *)(plVar19[uVar14 * -3 + 6] + 0x20)) {
        puVar9 = (undefined8 *)*puVar9;
      }
      if ((iVar8 != (int)puVar9) && (param_1[5] == plVar19[5])) {
        uVar13 = plVar19[uVar14 * -3];
        bVar16 = *(byte *)(uVar13 + 0x10);
        if (bVar16 == 0x59) {
          FUN_00e7d608(*(undefined8 *)(uVar13 + 0x28));
          uVar13 = FUN_00e7d0bc();
          bVar16 = *(byte *)(uVar13 + 0x10);
          uVar14 = (ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff;
          uVar7 = plVar19[uVar14 * -3];
          lVar3 = plVar19[uVar14 * -3 + 3];
          bVar18 = *(byte *)(uVar7 + 0x10);
          uVar11 = *(uint *)(lVar3 + 0x20);
        }
        else {
          uVar7 = uVar13;
          bVar18 = bVar16;
        }
        uVar10 = 0;
        if (0x17 < bVar16) {
          if (bVar16 == 0x4f) {
            uVar10 = uVar13 & 0xfffffffffffffff8;
          }
          else {
            uVar10 = 0;
            if (bVar16 == 0x1d) {
              uVar10 = uVar13 & 0xfffffffffffffff8;
            }
          }
        }
        puVar9 = *(undefined8 **)(lVar3 + 0x18);
        if (0x40 < uVar11) {
          puVar9 = (undefined8 *)*puVar9;
        }
        plVar12 = *(long **)(uVar10 + ((ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff) * -0x18 +
                            ((ulong)puVar9 & 0xffffffff) * 0x18);
        if (bVar18 == 0x59) {
          FUN_00e7d608(*(undefined8 *)(uVar7 + 0x28));
          uVar7 = FUN_00e7d0bc();
          bVar18 = *(byte *)(uVar7 + 0x10);
          uVar14 = (ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff;
        }
        uVar13 = 0;
        if (0x17 < bVar18) {
          if (bVar18 == 0x4f) {
            uVar13 = uVar7 & 0xfffffffffffffff8;
          }
          else {
            uVar13 = 0;
            if (bVar18 == 0x1d) {
              uVar13 = uVar7 & 0xfffffffffffffff8;
            }
          }
        }
        puVar9 = *(undefined8 **)(plVar19[uVar14 * -3 + 6] + 0x18);
        if (0x40 < *(uint *)(plVar19[uVar14 * -3 + 6] + 0x20)) {
          puVar9 = (undefined8 *)*puVar9;
        }
        lVar3 = *(long *)(uVar13 + ((ulong)*(uint *)(uVar13 + 0x14) & 0xfffffff) * -0x18 +
                         ((ulong)puVar9 & 0xffffffff) * 0x18);
        if (*(char *)(lVar3 + 0x10) == '9') {
          uVar14 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
          plVar17 = *(long **)(lVar3 + uVar14 * -0x18);
          if (plVar17 == plVar12) {
            local_60 = 0;
            local_5c = 2;
            local_68 = local_58;
            if (1 < (uint)uVar14) {
              plVar12 = (long *)(lVar3 + uVar14 * -0x18 + 0x18);
              do {
                lVar4 = *plVar12;
                if (*(char *)(lVar4 + 0x10) != '\r') {
LAB_009bdc88:
                  FUN_009b8360(&local_68);
                  goto LAB_009bdab4;
                }
                if (*(uint *)(lVar4 + 0x20) < 0x41) {
                  uVar13 = *(ulong *)(lVar4 + 0x18);
                }
                else {
                  uVar13 = **(ulong **)(lVar4 + 0x18);
                }
                if (0x14 < uVar13) goto LAB_009bdc88;
                plVar12 = plVar12 + 3;
              } while (plVar12 !=
                       (long *)(lVar3 + uVar14 * -0x18 + 0x30 + (ulong)((uint)uVar14 - 2) * 0x18));
              uVar13 = 1;
              do {
                local_48 = *(long *)(lVar3 + uVar13 * 0x18 + uVar14 * -0x18);
                if (local_5c <= local_60) {
                  FUN_00ffe354(&local_68,local_58,0,8);
                }
                uVar11 = (int)uVar13 + 1;
                uVar13 = (ulong)uVar11;
                local_68[local_60] = local_48;
                uVar14 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
                local_60 = local_60 + 1;
              } while (uVar11 < (uint)uVar14);
            }
            lVar4 = param_1[4];
            if ((lVar4 == param_1[5] + 0x28) || (lVar4 == 0)) {
              lVar4 = 0;
            }
            else {
              lVar4 = lVar4 + -0x18;
            }
            FUN_009b61e0(&local_48,lVar4,0,0);
            local_80[0]._0_8_ = plVar19[6];
            FUN_00620e6c(local_80);
            FUN_008c080c(&local_48,local_80);
            if (local_80[0]._0_8_ != 0) {
              FUN_00ef1b74(local_80);
            }
            lVar4 = *plVar17;
            if (*param_1 == lVar4) {
              plVar12 = param_1;
            }
            else {
              local_70 = 1;
              local_6f = 1;
              plVar12 = (long *)FUN_003c55a0(&local_48,0x30,param_1,lVar4,local_80);
            }
            local_88 = 1;
            local_87 = 1;
            if (*(byte *)(plVar12 + 2) < 0x11) {
              if ((ulong)local_60 != 0) {
                if (*(byte *)(*local_68 + 0x10) < 0x11) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                    if (local_60 == uVar14) goto LAB_009bdef4;
                  } while (*(byte *)(local_68[uVar14] + 0x10) < 0x11);
                }
                goto LAB_009bdf10;
              }
LAB_009bdef4:
              local_80[0] = (uint5)(uint)local_80[0];
              plVar17 = (long *)FUN_00e9b3a8();
            }
            else {
LAB_009bdf10:
              local_70 = 1;
              local_6f = 1;
              plVar17 = (long *)FUN_003b8180(*(undefined8 *)(lVar3 + 0x38));
              plVar12 = local_38;
              if (local_40 != 0) {
                FUN_00e7cee0(local_40 + 0x28,plVar17);
                if (plVar17 == (long *)0x0) {
                  _DAT_00000008 = plVar12;
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1000,0x9be03c);
                  (*pcVar2)();
                }
                lVar3 = *plVar12;
                plVar17[4] = (long)plVar12;
                plVar17[3] = lVar3;
                *(long **)(lVar3 + 8) = plVar17 + 3;
                *plVar12 = (long)(plVar17 + 3);
              }
              FUN_00f115ec(plVar17,auStack_98,1);
              FUN_003b8320(&local_48,plVar17);
            }
            FUN_00f11628(plVar17,plVar19);
            if (*plVar17 != *plVar19) {
              local_70 = 1;
              local_6f = 1;
              plVar17 = (long *)FUN_003c55a0(&local_48,0x30,plVar17,*plVar19,local_80);
            }
            FUN_00f11284(plVar19,plVar17);
            FUN_00ecdbac(plVar19);
            if (local_48 != 0) {
              FUN_00ef1b74(&local_48);
            }
            FUN_009b8360(&local_68);
            uVar15 = 1;
          }
        }
      }
LAB_009bdab4:
      puVar6 = puVar6 + 1;
    } while (puVar1 != puVar6);
  }
  return uVar15;
}

