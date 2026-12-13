// 功能：功能未能确认；可见返回表达式 iVar2 == 0。
// rea decompile_all
// name: FUN_00be5be8
// address: 0xbe5be8
// body: available
// range: 0xbe5be8-0xbe5e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00be5be8(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  
  if (*(char *)(param_1 + 0x10) != 'N') {
    iVar2 = FUN_00bd4868(param_3 + 0x38,*(undefined8 *)(param_1 + 0x28));
    return iVar2 == 0;
  }
  uVar13 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  if (uVar13 != 0) {
    lVar12 = 0;
    lVar10 = 0;
    uVar11 = 0;
    do {
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        if (*param_2 == *(long *)(param_1 + lVar10 + uVar1 * -0x18)) {
          lVar3 = param_1 + uVar1 * -0x18;
          goto LAB_00be5cc4;
        }
      }
      else {
        lVar3 = *(long *)(param_1 + -8);
        if (*param_2 == *(long *)(lVar3 + lVar10)) {
LAB_00be5cc4:
          plVar7 = *(long **)(param_3 + 0x38);
          lVar3 = *(long *)(lVar3 + lVar12 + (ulong)*(uint *)(param_1 + 0x38) * 0x18 + 8);
          if (plVar7 == *(long **)(param_3 + 0x40)) {
            plVar8 = plVar7 + *(uint *)(param_3 + 0x4c);
            plVar5 = plVar7;
            if (plVar7 == plVar8) {
              plVar8 = plVar7;
            }
            else {
              lVar6 = *plVar7;
              while (lVar3 != lVar6) {
                plVar5 = plVar5 + 1;
                if (plVar8 == plVar5) {
                  plVar5 = plVar8;
                  goto LAB_00be5db0;
                }
                lVar6 = *plVar5;
              }
            }
LAB_00be5db0:
            if (plVar5 != plVar8) {
              plVar9 = plVar7;
              plVar4 = plVar5;
              if (*plVar5 + 2U < 2) goto LAB_00be5e08;
LAB_00be5dc8:
              plVar4 = plVar5;
              if (plVar7 == plVar9) goto LAB_00be5e30;
LAB_00be5dd0:
              plVar5 = plVar4;
              plVar8 = plVar9 + *(uint *)(param_3 + 0x48);
            }
          }
          else {
            plVar4 = (long *)FUN_00ffdd34(param_3 + 0x38,lVar3);
            plVar7 = *(long **)(param_3 + 0x38);
            if (lVar3 == *plVar4) {
              plVar9 = *(long **)(param_3 + 0x40);
              if (plVar7 == plVar9) {
                plVar5 = plVar4;
                plVar8 = plVar7 + *(uint *)(param_3 + 0x4c);
                goto LAB_00be5db0;
              }
              plVar5 = plVar9 + *(uint *)(param_3 + 0x48);
              plVar8 = plVar5;
              if (plVar4 == plVar5) goto LAB_00be5d24;
              if (1 < lVar3 + 2U) goto LAB_00be5dd0;
LAB_00be5e08:
              do {
                plVar5 = plVar4 + 1;
                if (plVar8 == plVar5) goto LAB_00be5dc8;
                plVar4 = plVar5;
              } while (*plVar5 + 2U < 2);
              if (plVar7 != plVar9) goto LAB_00be5dd0;
LAB_00be5e30:
              plVar8 = plVar7 + *(uint *)(param_3 + 0x4c);
            }
            else {
              if (plVar7 == *(long **)(param_3 + 0x40)) {
                plVar5 = plVar7 + *(uint *)(param_3 + 0x4c);
                plVar8 = plVar7 + *(uint *)(param_3 + 0x4c);
                goto LAB_00be5db0;
              }
              plVar5 = *(long **)(param_3 + 0x40) + *(uint *)(param_3 + 0x48);
              plVar8 = plVar5;
            }
          }
LAB_00be5d24:
          if (plVar8 != plVar5) {
            return false;
          }
        }
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x18;
      lVar12 = lVar12 + 8;
    } while (uVar13 != uVar11);
  }
  return true;
}

