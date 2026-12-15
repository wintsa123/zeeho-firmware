// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00383560
// address: 0x383560
// body: available
// range: 0x383560-0x383657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00383560(long param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar2 = *(byte *)(param_1 + 0x14) | 0x40;
  if ((-uVar2 & uVar2) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0x1f - (int)LZCOUNT(-uVar2 & uVar2);
    if (uVar1 == 6) {
switchD_003835b4_default:
      return;
    }
  }
  do {
    lVar4 = *(long *)(param_1 + (ulong)uVar1 * 8 + 0x18);
    switch(uVar1) {
    case 0:
      plVar3 = *(long **)(lVar4 + 0xb0);
      uVar5 = 8;
      uVar6 = 4;
      if (plVar3 != (long *)0x0) goto LAB_003835c8;
      goto LAB_00383638;
    case 1:
      uVar5 = 4;
      uVar6 = 2;
      break;
    case 2:
    case 3:
    case 4:
      goto switchD_003835b4_caseD_2;
    case 5:
      uVar5 = 1;
      uVar6 = 1;
      break;
    default:
      goto switchD_003835b4_default;
    }
    plVar3 = *(long **)(lVar4 + 0xb0);
    if (plVar3 == (long *)0x0) {
LAB_00383638:
      uVar5 = 0;
      uVar6 = 0;
    }
    else {
LAB_003835c8:
      if (*plVar3 == 0) {
        uVar5 = 0;
      }
      else if ((*(uint *)(*plVar3 + 0x2c) & 0x200000) == 0) {
        uVar5 = 0;
      }
    }
    *(long **)(lVar4 + 0x80) = plVar3;
    *(undefined4 *)(lVar4 + 0x90) = uVar6;
    *(undefined4 *)(lVar4 + 0x94) = uVar5;
    uVar2 = *(byte *)(param_1 + 0x14) | 0x40;
switchD_003835b4_caseD_2:
    uVar1 = uVar2 & (uVar2 - (1 << (ulong)(uVar1 + 1 & 0x1f)) ^ 0xffffffff);
    if (uVar1 == 0) {
      return;
    }
    uVar1 = 0x1f - (int)LZCOUNT(uVar1);
    if (uVar1 == 6) {
      return;
    }
  } while( true );
}

