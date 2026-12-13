// 功能：功能未能确认；根据 *puVar2 分派处理分支。
// rea decompile_all
// name: FUN_00845c98
// address: 0x845c98
// body: available
// range: 0x845c98-0x845e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00845c98(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  code *pcVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  
  if ((int)param_3 < (int)(*(long *)(param_2 + 0x38) - *(long *)(param_2 + 0x30) >> 5)) {
    plVar8 = (long *)(*(long *)(param_2 + 0x30) +
                      (-(param_3 >> 0x1f & 1) & 0xffffffe000000000 | (param_3 & 0xffffffff) << 5) +
                     8);
  }
  else {
    plVar8 = (long *)(param_2 + 0x10);
  }
  iVar3 = (int)(plVar8[1] - *plVar8 >> 3);
  if (iVar3 == 0) {
    return -1;
  }
  lVar6 = 0;
  iVar7 = -1;
  pcVar4 = *(code **)(*param_1 + 0x5c8);
  puVar2 = *(undefined1 **)*plVar8;
  if (pcVar4 != (code *)&LAB_00844e28) goto LAB_00845d68;
  do {
    plVar5 = *(long **)(param_2 + 0x60);
    if (plVar5 == (long *)0x0) {
switchD_00845db0_caseD_3d:
      iVar1 = 0;
    }
    else {
      switch(*puVar2) {
      case 0x3c:
      case 0x3e:
      case 0x56:
      case 0x6d:
      case 0x6f:
        iVar1 = 2;
        break;
      default:
        goto switchD_00845db0_caseD_3d;
      case 0x45:
      case 0x46:
        iVar1 = 3;
        if ((char)plVar5[2] != '\x0e') {
          iVar1 = -1;
        }
        break;
      case 0x67:
      case 0x72:
        iVar1 = -1;
        if (*(char *)(*plVar5 + 8) == '\v') {
          iVar1 = 1;
        }
        break;
      case 0x69:
      case 0x6e:
        iVar1 = 3;
        if ((char)plVar5[2] != '\r') {
          iVar1 = -1;
        }
        break;
      case 0x73:
        iVar1 = 3;
        if (3 < *(byte *)(plVar5 + 2)) {
          iVar1 = -1;
        }
      }
    }
    if (iVar7 < iVar1) {
      iVar7 = iVar1;
    }
    while( true ) {
      lVar6 = lVar6 + 8;
      if (lVar6 == ((ulong)(iVar3 - 1) + 1) * 8) {
        return iVar7;
      }
      pcVar4 = *(code **)(*param_1 + 0x5c8);
      puVar2 = *(undefined1 **)(*plVar8 + lVar6);
      if (pcVar4 == (code *)&LAB_00844e28) break;
LAB_00845d68:
      iVar1 = (*pcVar4)(param_1,param_2);
      if (iVar7 < iVar1) {
        iVar7 = iVar1;
      }
    }
  } while( true );
}

