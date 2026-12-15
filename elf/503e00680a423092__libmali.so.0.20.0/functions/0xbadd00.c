// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00badd00
// address: 0xbadd00
// body: available
// range: 0xbadd00-0xbadfb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00badd00(long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_8;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  do {
    while (uVar1 == 0) {
      FUN_00badbec(param_1);
      uVar1 = *(uint *)(param_1 + 0x68);
      if (uVar1 == 0) {
        return;
      }
    }
    lVar7 = *(long *)(*(long *)(param_1 + 0x60) + (ulong)uVar1 * 8 + -8);
    *(uint *)(param_1 + 0x68) = uVar1 - 1;
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      plVar6 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar6 = *(long **)(lVar7 + -8);
    }
    plVar4 = plVar6 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * 3;
    for (; plVar6 != plVar4; plVar6 = plVar6 + 3) {
      if (0x17 < *(byte *)(*plVar6 + 0x10)) {
        FUN_00bad44c(param_1,*plVar6);
      }
    }
    if (*(char *)(lVar7 + 0x10) == 'N') {
      local_8 = *(long *)(lVar7 + 0x28);
      lVar7 = FUN_00bad040(param_1 + 0x18,&local_8);
      if (*(char *)(lVar7 + 2) == '\0') {
        *(undefined1 *)(lVar7 + 2) = 1;
        for (lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + 8); lVar7 != 0;
            lVar7 = *(long *)(lVar7 + 8)) {
          lVar2 = FUN_00f0b6b8(lVar7);
          if ((byte)(*(char *)(lVar2 + 0x10) - 0x19U) < 10) goto LAB_00bade28;
        }
        lVar7 = 0;
LAB_00bade28:
        do {
          if (lVar7 == 0) break;
          lVar2 = FUN_00f0b6b8(lVar7);
          local_8 = *(long *)(lVar2 + 0x28);
          lVar2 = FUN_00bad040(param_1 + 0x18,&local_8);
          if (*(char *)(lVar2 + 3) == '\0') {
            *(undefined1 *)(lVar2 + 3) = 1;
            plVar6 = *(long **)(param_1 + 0x630);
            if (plVar6 == *(long **)(param_1 + 0x638)) {
              uVar1 = *(uint *)(param_1 + 0x644);
              plVar4 = plVar6 + uVar1;
              if (plVar6 == plVar4) {
LAB_00badf84:
                if (*(uint *)(param_1 + 0x640) <= uVar1) goto LAB_00badea4;
                *(uint *)(param_1 + 0x644) = uVar1 + 1;
                *plVar4 = local_8;
                lVar2 = *(long *)(param_1 + 0x630);
                plVar3 = (long *)(lVar2 + (ulong)(*(int *)(param_1 + 0x644) - 1) * 8);
                goto LAB_00badeb0;
              }
              plVar3 = (long *)0x0;
              lVar2 = *plVar6;
              while (local_8 != lVar2) {
                if (lVar2 == -2) {
                  plVar3 = plVar6;
                }
                plVar6 = plVar6 + 1;
                if (plVar4 == plVar6) {
                  if (plVar3 == (long *)0x0) goto LAB_00badf84;
                  *plVar3 = local_8;
                  *(int *)(param_1 + 0x648) = *(int *)(param_1 + 0x648) + -1;
                  lVar2 = *(long *)(param_1 + 0x630);
                  lVar5 = *(long *)(param_1 + 0x638);
                  if (lVar2 != lVar5) goto LAB_00badebc;
                  goto LAB_00badf70;
                }
                lVar2 = *plVar6;
              }
            }
            else {
LAB_00badea4:
              plVar3 = (long *)FUN_00ffdf30(param_1 + 0x630);
              lVar2 = *(long *)(param_1 + 0x630);
LAB_00badeb0:
              lVar5 = *(long *)(param_1 + 0x638);
              if (lVar2 == lVar5) {
LAB_00badf70:
                plVar4 = (long *)(lVar2 + (ulong)*(uint *)(param_1 + 0x644) * 8);
                plVar6 = plVar3;
              }
              else {
LAB_00badebc:
                plVar4 = (long *)(lVar5 + (ulong)*(uint *)(param_1 + 0x640) * 8);
                plVar6 = plVar3;
              }
            }
            if (plVar4 != plVar6) {
              lVar2 = *plVar6;
              while ((lVar2 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar4))) {
                lVar2 = *plVar6;
              }
            }
          }
          do {
            lVar7 = *(long *)(lVar7 + 8);
            if (lVar7 == 0) goto LAB_00badda0;
            lVar2 = FUN_00f0b6b8(lVar7);
          } while (9 < (byte)(*(char *)(lVar2 + 0x10) - 0x19U));
        } while( true );
      }
    }
LAB_00badda0:
    uVar1 = *(uint *)(param_1 + 0x68);
  } while( true );
}

