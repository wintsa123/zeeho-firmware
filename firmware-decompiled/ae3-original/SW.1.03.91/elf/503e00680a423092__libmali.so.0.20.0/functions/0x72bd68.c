// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0072bd68
// address: 0x72bd68
// body: available
// range: 0x72bd68-0x72c0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0072bd68(undefined8 param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  long local_80;
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar10 = 0;
  lVar9 = *(long *)(param_2 + 0x50);
  if (param_2 + 0x48 != lVar9) {
    do {
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x72c0d0);
        (*pcVar3)();
      }
      uVar6 = 0;
      for (plVar12 = *(long **)(lVar9 + 0x18); plVar12 != (long *)(lVar9 + 0x10);
          plVar12 = (long *)plVar12[1]) {
        if (plVar12 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x72be2c);
          (*pcVar3)();
        }
        if ((byte)((char)plVar12[-1] - 0x3bU) < 2) {
          plVar8 = plVar12 + -3;
          if ((*(byte *)((long)plVar12 + -1) >> 6 & 1) == 0) {
            plVar7 = (long *)plVar8[((ulong)*(uint *)((long)plVar12 + -4) & 0xfffffff) * -3];
            lVar11 = *plVar7;
            cVar2 = *(char *)(lVar11 + 8);
          }
          else {
            plVar7 = *(long **)plVar12[-4];
            lVar11 = *plVar7;
            cVar2 = *(char *)(lVar11 + 8);
          }
          lVar4 = lVar11;
          if (cVar2 == '\x10') {
            lVar4 = **(long **)(lVar11 + 0x10);
          }
          if (*(uint *)(lVar4 + 8) >> 8 != 1) {
            local_30 = FUN_00f0e9b0(plVar8);
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            local_10 = 0;
            local_48 = 0;
            local_40 = plVar12[2];
            local_60[0] = plVar12[3];
            local_38 = plVar12;
            if (local_60[0] == 0) {
              local_48 = 0;
            }
            else {
              FUN_00ef4498(local_60,local_60[0],2);
              if (local_48 != 0) {
                FUN_00ef1b74(&local_48);
              }
              local_48 = local_60[0];
              if (local_60[0] != 0) {
                FUN_00ef4ba0(local_60,local_60[0],&local_48);
              }
            }
            lVar11 = thunk_FUN_00f09308(**(undefined8 **)(lVar11 + 0x10),1);
            local_68 = 1;
            local_67 = 1;
            if (lVar11 == *plVar7) {
LAB_0072c0b8:
              if ((*(byte *)((long)plVar12 + -1) >> 6 & 1) != 0) goto LAB_0072c0c0;
LAB_0072bf2c:
              plVar8 = plVar8 + ((ulong)*(uint *)((long)plVar12 + -4) & 0xfffffff) * -3;
            }
            else {
              if (0x10 < *(byte *)(plVar7 + 2)) {
                local_50 = 1;
                local_4f = 1;
                plVar7 = (long *)FUN_00ed54bc(0x31,plVar7,lVar11,local_60,0);
                plVar1 = local_38;
                if (local_40 != 0) {
                  FUN_00e7cee0(local_40 + 0x28,plVar7);
                  if (plVar7 == (long *)0x0) {
                    _DAT_00000008 = plVar1;
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0x72c0e0);
                    (*pcVar3)();
                  }
                  lVar11 = *plVar1;
                  plVar7[4] = (long)plVar1;
                  plVar7[3] = lVar11;
                  *(long **)(lVar11 + 8) = plVar7 + 3;
                  *plVar1 = (long)(plVar7 + 3);
                }
                FUN_00f115ec(plVar7,auStack_78,1);
                if (local_48 != 0) {
                  local_80 = local_48;
                  plVar1 = plVar7 + 6;
                  FUN_00ef4498(&local_80,local_48,2);
                  if (plVar1 == &local_80) {
                    if (local_80 != 0) {
                      FUN_00ef1b74(&local_80);
                    }
                  }
                  else {
                    if (plVar7[6] != 0) {
                      FUN_00ef1b74(plVar1);
                    }
                    plVar7[6] = local_80;
                    if (local_80 != 0) {
                      FUN_00ef4ba0(&local_80,local_80,plVar1);
                    }
                  }
                }
                goto LAB_0072c0b8;
              }
              plVar7 = (long *)FUN_00e9acd4(0x31,plVar7,lVar11,0);
              if ((*(byte *)((long)plVar12 + -1) >> 6 & 1) == 0) goto LAB_0072bf2c;
LAB_0072c0c0:
              plVar8 = (long *)plVar12[-4];
            }
            if (*plVar8 != 0) {
              uVar5 = plVar8[2];
              *(long *)(uVar5 & 0xfffffffffffffffc) = plVar8[1];
              lVar11 = plVar8[1];
              if (lVar11 != 0) {
                *(ulong *)(lVar11 + 0x10) =
                     *(ulong *)(lVar11 + 0x10) & 3 | uVar5 & 0xfffffffffffffffc;
              }
            }
            *plVar8 = (long)plVar7;
            if (plVar7 != (long *)0x0) {
              lVar11 = plVar7[1];
              plVar8[1] = lVar11;
              if (lVar11 != 0) {
                *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar8 + 1);
              }
              plVar8[2] = (ulong)(plVar7 + 1) | plVar8[2] & 3U;
              plVar7[1] = (long)plVar8;
            }
            if (local_48 != 0) {
              FUN_00ef1b74(&local_48);
            }
            uVar6 = 1;
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 8);
      uVar10 = uVar6 | uVar10;
    } while (param_2 + 0x48 != lVar9);
  }
  return uVar10;
}

