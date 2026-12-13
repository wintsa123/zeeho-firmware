// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_002ba540
// address: 0x2ba540
// body: available
// range: 0x2ba540-0x2ba5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba540(long param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fVar6;
  
  switch(param_2) {
  case 1:
    puVar5 = &DAT_01094bd0;
    break;
  default:
    goto switchD_002ba560_caseD_2;
  case 4:
    fVar6 = *(float *)(param_1 + 0xc90);
    puVar5 = &DAT_01094be0;
    goto LAB_002ba57c;
  case 8:
    puVar5 = &DAT_01094bb0;
    break;
  case 0x10:
    puVar5 = &DAT_01094b70;
  }
  fVar6 = *(float *)(param_1 + 0xc90);
LAB_002ba57c:
  lVar3 = 0;
  uVar4 = 0;
  do {
    puVar1 = puVar5 + lVar3;
    uVar2 = (uint)lVar3;
    lVar3 = lVar3 + 1;
    uVar2 = 1 << (ulong)(uVar2 & 0x1f) | uVar4;
    if ((uint)(int)(fVar6 * 64.0) < *puVar1) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2;
  } while ((int)lVar3 < param_2);
  if ((*(uint *)(param_1 + 0xc30) >> 0x1d & 1) != 0) {
    uVar2 = ~uVar2 & 0xffff;
  }
  *(uint *)(param_1 + 0xc94) = uVar2;
switchD_002ba560_caseD_2:
  return;
}

