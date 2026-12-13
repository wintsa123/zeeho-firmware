// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cd2620
// address: 0xcd2620
// body: available
// range: 0xcd2620-0xcd280b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd2620(long param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long local_8;
  
  plVar1 = (long *)(param_3 + 0x28);
  plVar6 = *(long **)(param_3 + 0x30);
  if (plVar1 == plVar6) {
    plVar6 = plVar1;
  }
  else {
    do {
      if (plVar6 == (long *)0x0) {
        FUN_00efbb54(0,0,0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcd274c);
        (*pcVar3)();
      }
      plVar7 = plVar6 + -3;
      FUN_00efbb54(plVar7,0,0);
      if ((*(byte *)((long)plVar6 + -1) >> 4 & 1) == 0) {
        if ((char)plVar6[-1] != 'O') goto LAB_00cd267c;
LAB_00cd2760:
        lVar4 = plVar6[-6];
        if (((((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\0')) ||
             ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0)) ||
            (uVar2 = *(uint *)(lVar4 + 0x24), uVar2 < 0x22)) || ((0x23 < uVar2 && (uVar2 != 0x25))))
        goto LAB_00cd267c;
        plVar6 = (long *)FUN_00ecdbac(plVar7);
      }
      else {
        FUN_00cd2594(plVar7);
        if ((char)plVar6[-1] == 'O') goto LAB_00cd2760;
LAB_00cd267c:
        local_8 = *(long *)(param_2 + 0x30);
        if (local_8 == 0) {
          if (plVar6 + 3 != &local_8) goto LAB_00cd26a0;
        }
        else {
          FUN_00ef4498(&local_8,local_8,2);
          if (plVar6 + 3 == &local_8) {
            if (local_8 != 0) {
              FUN_00ef1b74(&local_8);
            }
          }
          else {
LAB_00cd26a0:
            plVar7 = plVar6 + 3;
            if (*plVar7 != 0) {
              FUN_00ef1b74(plVar7);
            }
            *plVar7 = local_8;
            if (local_8 != 0) {
              FUN_00ef4ba0(&local_8,local_8,plVar7);
            }
          }
        }
        plVar6 = (long *)plVar6[1];
      }
    } while (plVar1 != plVar6);
    plVar6 = *(long **)(param_3 + 0x30);
  }
  lVar4 = FUN_00e7d0bc(param_3);
  plVar7 = (long *)(lVar4 + 0x18);
  if ((plVar7 != plVar6) && ((long *)(param_2 + 0x18) != plVar7)) {
    if (plVar1 != (long *)(param_1 + 0x28)) {
      FUN_00e7cf9c((long *)(param_1 + 0x28),plVar1,plVar6,plVar7);
    }
    if (plVar7 != plVar6) {
      lVar5 = *(long *)(lVar4 + 0x18);
      *(long **)(*plVar6 + 8) = plVar7;
      *(long *)(lVar4 + 0x18) = *plVar6;
      lVar4 = *(long *)(param_2 + 0x18);
      *(long **)(lVar5 + 8) = (long *)(param_2 + 0x18);
      *plVar6 = lVar4;
      *(long **)(lVar4 + 8) = plVar6;
      *(long *)(param_2 + 0x18) = lVar5;
      return;
    }
  }
  return;
}

