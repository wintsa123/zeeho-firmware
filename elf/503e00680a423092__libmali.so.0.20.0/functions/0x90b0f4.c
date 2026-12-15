// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0090b0f4
// address: 0x90b0f4
// body: available
// range: 0x90b0f4-0x90b4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x90b16c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0090b0f4(undefined8 param_1,long param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  char local_20 [8];
  long local_18;
  char local_10 [8];
  long local_8;
  
  lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28) + 0x28);
  lVar4 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28 + 8) * 0x10;
  cVar1 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(lVar6 + lVar4),
                       *(undefined8 *)(lVar6 + lVar4 + 8),0);
  if (cVar1 != '\0') {
    return 0;
  }
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 0x71:
    auVar7 = FUN_0090b084(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Do not know how to split this operator\'s operand!\n",1);
  case 0x73:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0xa6:
  case 0xa7:
  case 0xab:
  case 0xbe:
    auVar7 = FUN_00907f18(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x76:
    auVar7 = FUN_00908448(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x77:
    auVar7 = FUN_0090a15c(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x79:
    auVar7 = FUN_00908280(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x95:
    auVar7 = FUN_00907934(param_1,param_2,param_3);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x97:
    auVar7 = FUN_0090ab80(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x9f:
    auVar7 = FUN_0090a440(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xa0:
  case 0xa1:
    local_18 = *(long *)(*(char **)(param_2 + 0x28) + 8);
    local_20[0] = **(char **)(param_2 + 0x28);
    lVar4 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
    lVar6 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
    cVar1 = *(char *)(lVar6 + lVar4);
    local_8 = *(long *)(lVar6 + lVar4 + 8);
    local_10[0] = cVar1;
    if (local_20[0] == cVar1) {
      if ((cVar1 == '\0') && (local_18 != local_8)) goto LAB_0090b3dc;
    }
    else {
      if (local_20[0] == '\0') {
LAB_0090b3dc:
        uVar2 = FUN_00b44b5c(local_20);
      }
      else {
        uVar2 = FUN_005c814c(local_20);
      }
      if (cVar1 == '\0') {
        uVar3 = FUN_00b44b5c();
      }
      else {
        uVar3 = FUN_005c814c(local_10);
      }
      if (uVar2 < uVar3) {
        auVar7 = FUN_0090a440(param_1,param_2);
        lVar4 = auVar7._0_8_;
        uVar5 = auVar7._8_8_ & 0xffffffff;
        break;
      }
    }
    auVar7 = FUN_00907f18(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xa3:
  case 0xa4:
  case 0xa5:
    auVar7 = FUN_009089ec(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xa8:
    auVar7 = FUN_0090ae4c(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xac:
    auVar7 = FUN_0090812c(param_1,param_2);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xcb:
    auVar7 = FUN_00909ca8(param_1,param_2,param_3);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xfc:
    auVar7 = FUN_00909130(param_1,param_2,param_3);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xfd:
    auVar7 = FUN_00908aa8(param_1,param_2,param_3);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xfe:
    auVar7 = FUN_00909724(param_1,param_2,param_3);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x106:
  case 0x107:
  case 0x108:
  case 0x109:
  case 0x10a:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x10e:
  case 0x10f:
  case 0x110:
  case 0x111:
  case 0x112:
    auVar7 = FUN_00907d2c(param_1,param_2,param_3);
    lVar4 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
  }
  if (lVar4 == 0) {
    return 0;
  }
  if (param_2 == lVar4) {
    return 1;
  }
  FUN_008f5d78(param_1,param_2,0,lVar4,uVar5);
  return 0;
}

