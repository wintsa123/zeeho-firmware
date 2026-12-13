// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d8b6b8
// address: 0xd8b6b8
// body: available
// range: 0xd8b6b8-0xd8ba93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d8b6b8(long param_1,long param_2,long *param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_18 [24];
  
  plVar10 = *(long **)(param_2 + 8);
  if (plVar10 != (long *)0x0) {
    do {
      plVar6 = (long *)FUN_00f0b6b8(plVar10);
      bVar3 = *(byte *)(plVar6 + 2);
      if (bVar3 == 0x37) {
        if (param_3 == (long *)0x0) goto LAB_00d8b7ec;
        plVar7 = (long *)*param_3;
        lVar11 = *(long *)(plVar6[5] + 0x38);
        if (plVar7 == (long *)param_3[1]) {
          uVar1 = *(uint *)((long)param_3 + 0x14);
          plVar6 = plVar7 + uVar1;
          if (plVar7 == plVar6) {
LAB_00d8b8e8:
            if (*(uint *)(param_3 + 2) <= uVar1) goto LAB_00d8b7b4;
            *(uint *)((long)param_3 + 0x14) = uVar1 + 1;
            *plVar6 = lVar11;
            lVar11 = *param_3;
            plVar8 = (long *)(lVar11 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
            goto LAB_00d8b7c0;
          }
          plVar8 = (long *)0x0;
          lVar9 = *plVar7;
          while (lVar11 != lVar9) {
            if (lVar9 == -2) {
              plVar8 = plVar7;
            }
            plVar7 = plVar7 + 1;
            if (plVar6 == plVar7) {
              if (plVar8 == (long *)0x0) goto LAB_00d8b8e8;
              *plVar8 = lVar11;
              lVar11 = *param_3;
              *(int *)(param_3 + 3) = (int)param_3[3] + -1;
              goto LAB_00d8b7c0;
            }
            lVar9 = *plVar7;
          }
        }
        else {
LAB_00d8b7b4:
          plVar8 = (long *)FUN_00ffdf30(param_3);
          lVar11 = *param_3;
LAB_00d8b7c0:
          plVar7 = plVar8;
          if (param_3[1] == lVar11) {
            plVar6 = (long *)(lVar11 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
          }
          else {
            plVar6 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
          }
        }
        if (plVar6 != plVar7) {
          lVar11 = *plVar7;
          while ((lVar11 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar6))) {
            lVar11 = *plVar7;
          }
        }
      }
      else if (bVar3 == 0x38) {
        lVar11 = plVar6[-3];
        if ((lVar11 == 0) || (param_2 != lVar11)) {
          if (lVar11 != param_5) {
            return 1;
          }
          goto LAB_00d8b7ec;
        }
LAB_00d8b8cc:
        if (param_4 != 0) {
          FUN_00d8b544(auStack_18,param_4,*(undefined8 *)(plVar6[5] + 0x38));
        }
      }
      else {
        if (bVar3 < 0x18) {
          if (bVar3 == 5) {
            if (*(short *)((long)plVar6 + 0x12) == 0x21) goto LAB_00d8b94c;
            if (*(short *)((long)plVar6 + 0x12) == 0x30) goto LAB_00d8b998;
          }
          else {
LAB_00d8b920:
            if (bVar3 == 0x4c) {
              if (*(char *)(plVar6[-3] + 0x10) != '\x0f') {
                return 1;
              }
              goto LAB_00d8b7ec;
            }
          }
          if (0xc < (byte)(bVar3 - 4)) {
            return 1;
          }
          cVar5 = FUN_00e8ed1c(plVar6);
        }
        else {
          if (bVar3 == 0x39) {
LAB_00d8b94c:
            if (*(char *)(*plVar6 + 8) != '\x0f') {
              return 1;
            }
            lVar11 = 0;
          }
          else {
            if (bVar3 != 0x48) {
              if ((bVar3 != 0x4f) && (bVar3 != 0x1d)) goto LAB_00d8b920;
              if (plVar6 + ((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -3 <= plVar10) {
                if (bVar3 == 0x1d) {
                  if (plVar10 < plVar6 + -9) {
                    lVar11 = -0x48;
                    goto LAB_00d8b764;
                  }
                }
                else {
                  lVar11 = -0x18;
                  if (plVar10 < plVar6 + -3) {
LAB_00d8b764:
                    if (*(char *)((long)plVar6 + 0x17) < '\0') {
                      lVar9 = FUN_00f0bbd4(plVar6);
                      if (*(char *)((long)plVar6 + 0x17) < '\0') {
                        auVar12 = FUN_00f0bbd4(plVar6);
                        if ((int)((auVar12._0_8_ + auVar12._8_8_) - lVar9 >> 4) != 0) {
                          if (-1 < *(char *)((long)plVar6 + 0x17)) goto LAB_00d8ba34;
                          lVar9 = FUN_00f0bbd4(plVar6);
                          iVar2 = *(int *)(lVar9 + 8);
                          if (-1 < *(char *)((long)plVar6 + 0x17)) {
                    /* WARNING: Does not return */
                            pcVar4 = (code *)SoftwareBreakpoint(1000,0xd8ba84);
                            (*pcVar4)();
                          }
                          auVar12 = FUN_00f0bbd4(plVar6);
                          lVar11 = lVar11 + (ulong)(uint)(*(int *)(auVar12._0_8_ + auVar12._8_8_ +
                                                                  -4) - iVar2) * -0x18;
                        }
                      }
                      else if ((int)(-lVar9 >> 4) != 0) {
LAB_00d8ba34:
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0xd8ba40);
                        (*pcVar4)();
                      }
                    }
                    if ((long *)((long)plVar6 + lVar11) <= plVar10) {
                      return 1;
                    }
                    lVar11 = FUN_00dbaf68(plVar6,*(undefined8 *)(param_1 + 0x10));
                    if (lVar11 == 0) {
                      return 1;
                    }
                    goto LAB_00d8b8cc;
                  }
                }
              }
              goto LAB_00d8b7ec;
            }
LAB_00d8b998:
            if (*(char *)(*plVar6 + 8) != '\x0f') {
              return 1;
            }
            lVar11 = param_5;
          }
          cVar5 = FUN_00d8b6b8(param_1,plVar6,param_3,param_4,lVar11);
        }
        if (cVar5 != '\0') {
          return 1;
        }
      }
LAB_00d8b7ec:
      plVar10 = (long *)plVar10[1];
    } while (plVar10 != (long *)0x0);
  }
  return 0;
}

