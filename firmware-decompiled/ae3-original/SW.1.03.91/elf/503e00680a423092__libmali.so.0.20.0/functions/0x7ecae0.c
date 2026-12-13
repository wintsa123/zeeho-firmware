// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_007ecae0
// address: 0x7ecae0
// body: available
// range: 0x7ecae0-0x7ecd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ecae0(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *local_38;
  long *local_30;
  undefined **local_28;
  undefined8 local_20;
  long local_18;
  long **local_10;
  long **local_8;
  
  iVar3 = (int)param_5;
  iVar2 = (int)param_3;
  if (param_2 == param_4) {
    if (iVar2 == iVar3) {
      return;
    }
    sVar1 = *(short *)(param_2 + 0x3a);
  }
  else {
    sVar1 = *(short *)(param_2 + 0x3a);
  }
  if (sVar1 == 1) {
    FUN_007ec8a4(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_007df020(param_1,param_2,param_3,param_4,param_5);
  plVar7 = *(long **)(param_2 + 0x30);
  local_20 = *(undefined8 *)(param_1 + 0x280);
  local_8 = &local_30;
  local_10 = &local_38;
  plVar6 = (long *)0x0;
  local_30 = (long *)0x0;
  *(undefined ****)(param_1 + 0x280) = &local_28;
  local_28 = &PTR_LAB_01384ba0;
  local_38 = plVar7;
  local_18 = param_1;
LAB_007ecb88:
  if (plVar6 == plVar7) {
LAB_007ecbe0:
    if ((*(long *)(param_1 + 0xa8) == param_2) && (iVar2 == *(int *)(param_1 + 0xb0))) {
      *(long *)(param_1 + 0xa8) = param_4;
      *(int *)(param_1 + 0xb0) = iVar3;
    }
    *(undefined8 *)(local_18 + 0x280) = local_20;
    return;
  }
  do {
    lVar8 = plVar7[2];
    bVar4 = false;
    do {
      if (iVar2 == (int)plVar7[1]) {
        plVar6 = plVar7;
        if (!bVar4) {
          FUN_007dad70(param_1,lVar8);
          plVar6 = local_38;
        }
        local_38 = (long *)plVar6[4];
        if (*plVar7 != 0) {
          *(long *)plVar7[3] = plVar7[4];
          if (plVar7[4] != 0) {
            *(long *)(plVar7[4] + 0x18) = plVar7[3];
          }
        }
        *plVar7 = param_4;
        *(int *)(plVar7 + 1) = iVar3;
        if (param_4 != 0) {
          lVar5 = *(long *)(param_4 + 0x30);
          plVar7[4] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x18) = plVar7 + 4;
          }
          plVar7[3] = param_4 + 0x30;
          *(long **)(param_4 + 0x30) = plVar7;
        }
        if ((*(byte *)(param_4 + 0x1a) >> 2 & 1) != (*(byte *)(param_2 + 0x1a) >> 2 & 1)) {
          FUN_007c8830(param_1,lVar8);
        }
        if (local_38 == local_30) goto LAB_007ecbc4;
        bVar4 = true;
        plVar6 = local_30;
      }
      else {
        local_38 = (long *)plVar7[4];
        plVar7 = plVar6;
        if (local_38 == plVar6) break;
      }
      plVar7 = local_38;
    } while (lVar8 == local_38[2]);
    if (!bVar4) goto LAB_007ecb88;
LAB_007ecbc4:
    FUN_007ec740(param_1,lVar8);
    plVar6 = local_30;
    plVar7 = local_38;
    if (local_30 == local_38) goto LAB_007ecbe0;
  } while( true );
}

