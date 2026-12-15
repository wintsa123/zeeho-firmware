// 功能：功能未能确认；可见对 switchD_00947c30::caseD_f8 的调用。
// rea decompile_all
// name: FUN_0090c368
// address: 0x90c368
// body: available
// range: 0x90c368-0x90c683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x90c3cc to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090c368(undefined8 param_1,long param_2,ulong param_3)

{
  char cVar1;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  param_3 = param_3 & 0xffffffff;
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  local_10 = 0;
  cVar1 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10 + 8),1);
  if (cVar1 == '\0') {
    switch(*(undefined2 *)(param_2 + 0x18)) {
    case 0x31:
      FUN_009489e4(param_1,param_2,&local_20,&local_10);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Do not know how to split the result of this operator!\n",1);
    case 0x34:
      switchD_00947c30::caseD_f8(param_1,param_2,param_3,&local_20,&local_10);
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0xb7:
    case 0xc3:
    case 0xc4:
    case 199:
    case 200:
      FUN_009030ec(param_1,param_2,&local_20,&local_10);
      break;
    case 0x51:
      FUN_009033f4(param_1,param_2,&local_20,&local_10);
      break;
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
      FUN_0090b8b8(param_1,param_2,&local_20,&local_10);
      break;
    case 0x6f:
      FUN_0090325c(param_1,param_2,&local_20,&local_10);
      break;
    case 0x71:
      FUN_00904a94(param_1,param_2,&local_20,&local_10);
      break;
    case 0x73:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x9f:
    case 0xa0:
    case 0xa1:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xab:
    case 0xb0:
    case 0xb1:
    case 0xb2:
    case 0xb4:
    case 0xb5:
    case 0xb8:
    case 0xb9:
    case 0xba:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
      FUN_00907170(param_1,param_2,&local_20,&local_10);
      break;
    case 0x74:
      FUN_00903ba0(param_1,param_2,&local_20,&local_10);
      break;
    case 0x75:
      FUN_009052d0(param_1,param_2,&local_20,&local_10);
      break;
    case 0x77:
      FUN_00903e60(param_1,param_2,&local_20,&local_10);
      break;
    case 0x78:
      FUN_009043b8(param_1,param_2,&local_20,&local_10);
      break;
    case 0x79:
      FUN_00904168(param_1,param_2,&local_20,&local_10);
      break;
    case 0x7a:
      FUN_0090bd84(param_1,param_2,&local_20,&local_10);
      break;
    case 0x7b:
      FUN_00905c50(param_1,param_2,&local_20,&local_10);
      break;
    case 0x94:
    case 0x95:
      FUN_00947ea8(param_1,param_2,&local_20,&local_10);
      break;
    case 0x96:
      FUN_009486d4(param_1,param_2,&local_20,&local_10);
      break;
    case 0x97:
      FUN_00906dfc(param_1,param_2,&local_20,&local_10);
      break;
    case 0x9c:
    case 0x9d:
    case 0x9e:
      FUN_00907468(param_1,param_2,&local_20,&local_10);
      break;
    case 0xa2:
    case 0xaa:
      FUN_00904d30(param_1,param_2,&local_20,&local_10);
      break;
    case 0xa3:
    case 0xa4:
    case 0xa5:
      FUN_00904efc(param_1,param_2,&local_20,&local_10);
      break;
    case 0xac:
      FUN_00903578(param_1,param_2,&local_20,&local_10);
      break;
    case 0xb6:
      FUN_00904954(param_1,param_2,&local_20,&local_10);
      break;
    case 0xca:
      FUN_00905d5c(param_1,param_2,&local_20,&local_10);
      break;
    case 0xfb:
      FUN_009061cc(param_1,param_2,&local_20,&local_10);
      break;
    case 0xfd:
      FUN_00906864(param_1,param_2,&local_20,&local_10);
    }
    if (local_20 != 0) {
      FUN_008f7db0(param_1,param_2,param_3,local_20,CONCAT44(uStack_14,local_18),local_10,
                   CONCAT44(uStack_4,local_8));
    }
  }
  return;
}

