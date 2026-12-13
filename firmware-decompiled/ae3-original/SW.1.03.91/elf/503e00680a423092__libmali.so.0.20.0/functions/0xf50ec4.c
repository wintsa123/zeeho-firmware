// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00f50ec4
// address: 0xf50ec4
// body: available
// range: 0xf50ec4-0xf5133b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f5131c) */
/* WARNING: Removing unreachable block (ram,0x00f5132c) */
/* WARNING: Removing unreachable block (ram,0x00f5130c) */

undefined1 FUN_00f50ec4(long param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  allocator aaStack_50 [8];
  long local_48;
  long local_40;
  char *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  char **local_18;
  char **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (**(int **)(*(long *)(param_1 + 0x20) + 8) != 2) {
    local_30 = 0x2b;
    local_38 = "Expected label after .type directive, got: ";
    uVar10 = *(undefined8 *)(param_1 + 0x18);
    lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 8);
    uVar5 = FUN_00f4ff4c(lVar9);
    local_20 = *(undefined8 *)(lVar9 + 0x10);
    local_28 = *(char **)(lVar9 + 8);
    local_18 = &local_38;
    local_10 = &local_28;
    local_8 = 5;
    local_7 = 5;
    uVar3 = FUN_00f5035c(uVar10,uVar5,&local_18,0,0);
    return uVar3;
  }
  lVar9 = (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 8);
  local_20 = *(undefined8 *)(lVar8 + 0x10);
  local_28 = *(char **)(lVar8 + 8);
  local_8 = 5;
  local_7 = 1;
  local_18 = &local_28;
  lVar9 = FUN_00f70f50(*(undefined8 *)(lVar9 + 8),&local_18);
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  lVar8 = *(long *)(param_1 + 0x20);
  local_10 = &local_28;
  if (**(int **)(lVar8 + 8) == 0x19) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    lVar8 = *(long *)(param_1 + 0x20);
    if (**(int **)(lVar8 + 8) == 0x2d) {
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      lVar8 = *(long *)(param_1 + 0x20);
      piVar6 = *(int **)(lVar8 + 8);
      if (*piVar6 == 2) {
        if (*(long *)(piVar6 + 4) == 8) {
          iVar4 = memcmp(*(void **)(piVar6 + 2),"function",8);
          if (iVar4 == 0) {
            *(undefined4 *)(lVar9 + 0x20) = 0;
            goto LAB_00f51108;
          }
        }
        else if ((*(long *)(piVar6 + 4) == 6) &&
                (iVar4 = memcmp(*(void **)(piVar6 + 2),"global",6), iVar4 == 0)) {
          *(undefined4 *)(lVar9 + 0x20) = 2;
LAB_00f51108:
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          if (**(int **)(*(long *)(param_1 + 0x20) + 8) == 9) {
            uVar3 = 0;
            (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          }
          else {
            std::string::string((string *)&local_40,"Expected ",aaStack_50);
            plVar7 = (long *)std::string::append((string *)&local_40,"EOL",3);
            local_48 = *plVar7;
            *plVar7 = (long)&DAT_0140e830;
            plVar7 = (long *)std::string::append((string *)&local_48,", instead got: ",0xf);
            pcVar11 = (char *)*plVar7;
            *plVar7 = (long)&DAT_0140e830;
            local_30 = *(undefined8 *)(pcVar11 + -0x18);
            uVar10 = *(undefined8 *)(param_1 + 0x18);
            lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 8);
            local_38 = pcVar11;
            uVar5 = FUN_00f4ff4c(lVar9);
            local_20 = *(undefined8 *)(lVar9 + 0x10);
            local_28 = *(char **)(lVar9 + 8);
            local_18 = &local_38;
            local_8 = 5;
            local_7 = 5;
            uVar3 = FUN_00f5035c(uVar10,uVar5,&local_18,0,0);
            if ((allocator *)(pcVar11 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(pcVar11 + -8);
              do {
                iVar4 = *piVar6;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar2) {
                  *piVar6 = iVar4 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar4 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(pcVar11 + -0x18));
              }
            }
            if ((allocator *)(local_48 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(local_48 + -8);
              do {
                iVar4 = *piVar6;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar2) {
                  *piVar6 = iVar4 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar4 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
              }
            }
            if ((allocator *)(local_40 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(local_40 + -8);
              do {
                iVar4 = *piVar6;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar2) {
                  *piVar6 = iVar4 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar4 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
              }
            }
          }
          return uVar3;
        }
        local_30 = 0x1a;
        local_38 = "Unknown WASM symbol type: ";
        goto LAB_00f51004;
      }
    }
  }
  local_30 = 0x27;
  local_38 = "Expected label,@type declaration, got: ";
LAB_00f51004:
  uVar10 = *(undefined8 *)(param_1 + 0x18);
  lVar9 = *(long *)(lVar8 + 8);
  uVar5 = FUN_00f4ff4c(lVar9);
  local_20 = *(undefined8 *)(lVar9 + 0x10);
  local_28 = *(char **)(lVar9 + 8);
  local_18 = &local_38;
  local_8 = 5;
  local_7 = 5;
  uVar3 = FUN_00f5035c(uVar10,uVar5,&local_18,0,0);
  return uVar3;
}

