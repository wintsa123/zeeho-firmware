// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d8a660
// address: 0xd8a660
// body: available
// range: 0xd8a660-0xd8a8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d8a660(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  plVar8 = *(long **)(param_2 + 8);
  do {
    if (plVar8 == (long *)0x0) {
      return 0;
    }
    plVar6 = (long *)FUN_00f0b6b8(plVar8);
    bVar3 = *(byte *)(plVar6 + 2);
    if (bVar3 != 0x37) {
      if (bVar3 == 0x38) {
        lVar9 = plVar6[-3];
        if (((lVar9 == 0) || (param_2 != lVar9)) && (lVar9 != param_3)) {
          return 1;
        }
      }
      else {
        if (bVar3 < 0x18) {
          if (bVar3 == 5) {
            if (*(short *)((long)plVar6 + 0x12) == 0x21) goto LAB_00d8a7d4;
            if (*(short *)((long)plVar6 + 0x12) == 0x30) goto LAB_00d8a800;
          }
          else {
LAB_00d8a780:
            if (bVar3 == 0x4c) {
              if (*(char *)(plVar6[-3] + 0x10) != '\x0f') {
                return 1;
              }
              goto LAB_00d8a720;
            }
          }
          if (0xc < (byte)(bVar3 - 4)) {
            return 1;
          }
          cVar5 = FUN_00e8ed1c(plVar6);
        }
        else {
          if (bVar3 == 0x39) {
LAB_00d8a7d4:
            if (*(char *)(*plVar6 + 8) != '\x0f') {
              return 1;
            }
            lVar9 = 0;
          }
          else {
            if (bVar3 != 0x48) {
              if (bVar3 == 0x4f) {
                uVar1 = *(uint *)((long)plVar6 + 0x14);
              }
              else {
                if (bVar3 != 0x1d) goto LAB_00d8a780;
                uVar1 = *(uint *)((long)plVar6 + 0x14);
              }
              if (plVar6 + ((ulong)uVar1 & 0xfffffff) * -3 <= plVar8) {
                if (bVar3 == 0x1d) {
                  if (plVar8 < plVar6 + -9) {
                    lVar9 = -0x48;
                    goto LAB_00d8a6fc;
                  }
                }
                else {
                  lVar9 = -0x18;
                  if (plVar8 < plVar6 + -3) {
LAB_00d8a6fc:
                    if (*(char *)((long)plVar6 + 0x17) < '\0') {
                      lVar7 = FUN_00f0bbd4(plVar6);
                      if (*(char *)((long)plVar6 + 0x17) < '\0') {
                        auVar10 = FUN_00f0bbd4(plVar6);
                        if ((int)((auVar10._0_8_ + auVar10._8_8_) - lVar7 >> 4) != 0) {
                          if (-1 < *(char *)((long)plVar6 + 0x17)) goto LAB_00d8a84c;
                          lVar7 = FUN_00f0bbd4(plVar6);
                          iVar2 = *(int *)(lVar7 + 8);
                          if (-1 < *(char *)((long)plVar6 + 0x17)) {
                    /* WARNING: Does not return */
                            pcVar4 = (code *)SoftwareBreakpoint(1000,0xd8a8d0);
                            (*pcVar4)();
                          }
                          auVar10 = FUN_00f0bbd4(plVar6);
                          lVar9 = lVar9 + (ulong)(uint)(*(int *)(auVar10._0_8_ + auVar10._8_8_ + -4)
                                                       - iVar2) * -0x18;
                        }
                      }
                      else if ((int)(-lVar7 >> 4) != 0) {
LAB_00d8a84c:
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0xd8a858);
                        (*pcVar4)();
                      }
                    }
                    if ((long *)((long)plVar6 + lVar9) <= plVar8) {
                      return 1;
                    }
                    lVar9 = FUN_00dbaf68(plVar6,*(undefined8 *)(param_1 + 0x10));
                    if (lVar9 == 0) {
                      return 1;
                    }
                  }
                }
              }
              goto LAB_00d8a720;
            }
LAB_00d8a800:
            if (*(char *)(*plVar6 + 8) != '\x0f') {
              return 1;
            }
            lVar9 = param_3;
          }
          cVar5 = FUN_00d8a660(param_1,plVar6,lVar9);
        }
        if (cVar5 != '\0') {
          return 1;
        }
      }
    }
LAB_00d8a720:
    plVar8 = (long *)plVar8[1];
  } while( true );
}

