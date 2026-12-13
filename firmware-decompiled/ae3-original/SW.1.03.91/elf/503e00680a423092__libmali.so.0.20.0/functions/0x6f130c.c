// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_006f130c
// address: 0x6f130c
// body: available
// range: 0x6f130c-0x6f159f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f130c(undefined8 *param_1,ulong *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  piVar4 = (int *)*param_1;
  uVar8 = param_3;
  if ((((piVar4 != (int *)0x0) && (*piVar4 == 4)) && (piVar4 != (int *)&DAT_00000008)) &&
     (uVar8 = param_3 >> 0x20, piVar4[6] != 2)) {
    uVar8 = param_3;
  }
  uVar2 = *(uint *)((long)param_1 + 0xc);
  switch(uVar2) {
  case 0:
    *param_2 = uVar8 & 0xff;
    return;
  case 1:
    *param_2 = uVar8 & 0xffff;
    return;
  case 2:
    *param_2 = uVar8 & 0xffffffff;
    return;
  case 3:
    goto switchD_006f13d0_caseD_3;
  default:
    if (0x7f < uVar2) {
      uVar1 = uVar2 - 0x9d;
      if (0x1c < uVar2 - 0x9d) {
        uVar1 = uVar2 - 0x80;
      }
      lVar3 = (ulong)(uVar2 - 0x80) * 0x18;
      uVar7 = (ulong)*(uint *)(&DAT_01383c38 + lVar3);
      switch(uVar1) {
      case 0:
      case 4:
      case 8:
      case 9:
        uVar8 = uVar8 >> 4;
        break;
      case 1:
        uVar8 = (uVar8 >> 0x1c) + 3 & 0xf;
        break;
      case 2:
        uVar8 = uVar8 & 0xfffffff;
        break;
      case 3:
        uVar8 = uVar8 >> 0x1c;
        break;
      case 5:
      case 0xb:
        break;
      case 6:
        uVar8 = uVar8 >> 4 & 0xffffffffffffff;
        break;
      case 7:
        uVar8 = uVar8 >> 0x3c;
        break;
      case 10:
      case 0xc:
        uVar8 = uVar8 >> 0x13;
        break;
      default:
        uVar8 = uVar8 & 0xf;
      }
      if (*(int *)(&DAT_01383c3c + lVar3) == 0) {
        uVar5 = 0xffffffffffffffff;
        uVar8 = 0;
      }
      else {
        uVar6 = 0xffffffffffffffff >> ((ulong)(0x40 - *(int *)(&DAT_01383c3c + lVar3)) & 0x3f);
        uVar5 = ~uVar6;
        uVar8 = (uVar8 & uVar6) << (uVar7 & 0x3f);
      }
      *param_2 = ((1L << (uVar7 & 0x3f)) - 1U | uVar5 << (uVar7 & 0x3f)) & *param_2 | uVar8;
      return;
    }
    lVar3 = thunk_FUN_010210a8();
    if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(char **)(lVar3 + 0x18)) < 0x21) {
      lVar3 = FUN_0101f278(lVar3,"Warning: un-handled fiuxup kind: ",0x21);
    }
    else {
      builtin_strncpy(*(char **)(lVar3 + 0x18),"Warning: un-handled fiuxup kind: ",0x21);
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 0x21;
    }
    lVar3 = FUN_0101f034(lVar3,uVar2);
    if (*(char **)(lVar3 + 0x10) == *(char **)(lVar3 + 0x18)) {
      FUN_0101f278(lVar3,"\n",1);
    }
    else {
      **(char **)(lVar3 + 0x18) = '\n';
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
    }
switchD_006f13d0_caseD_3:
    *param_2 = uVar8;
    return;
  }
}

