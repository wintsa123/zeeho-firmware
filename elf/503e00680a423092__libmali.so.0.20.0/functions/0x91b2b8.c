// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0091b2b8
// address: 0x91b2b8
// body: available
// range: 0x91b2b8-0x91b613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x91b2f0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091b2b8(undefined8 param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 0x31:
    auVar3 = FUN_00902fdc(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Do not know how to scalarize the result of this operator!\n",1);
  case 0x34:
    auVar3 = FUN_00919884(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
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
  case 0x71:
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
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
    auVar3 = FUN_00919348(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x51:
    auVar3 = FUN_00919548(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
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
    auVar3 = FUN_00919648(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x6f:
    auVar3 = FUN_00919438(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x73:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa6:
  case 0xa7:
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
    auVar3 = FUN_00919cf0(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x74:
    auVar3 = FUN_00902640(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x75:
    auVar3 = FUN_00902944(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x79:
    auVar3 = FUN_009027f0(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x7a:
    auVar3 = FUN_0091ad50(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x7b:
    auVar3 = FUN_00902e14(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x94:
    auVar3 = FUN_0091aadc(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x95:
    auVar3 = FUN_0091a494(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x96:
    auVar3 = FUN_0091ac48(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x97:
    auVar3 = FUN_0091ae3c(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xa2:
    auVar3 = FUN_00919f90(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xa3:
  case 0xa4:
  case 0xa5:
    auVar3 = FUN_0091a1d8(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xa8:
    auVar3 = FUN_00919abc(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xaa:
    auVar3 = FUN_00919f90(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xac:
    auVar3 = FUN_009198a8(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xb6:
    auVar3 = FUN_00919c28(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xca:
    auVar3 = FUN_00902af0(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
  }
  if (lVar1 != 0) {
    FUN_008f346c(param_1,param_2,param_3,lVar1,uVar2);
  }
  return;
}

