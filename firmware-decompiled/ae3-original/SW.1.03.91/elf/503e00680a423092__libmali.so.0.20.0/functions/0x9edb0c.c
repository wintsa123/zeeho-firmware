// 功能：功能未能确认；函数体调用了 FUN_00ff1ef4。
// rea decompile_all
// name: FUN_009edb0c
// address: 0x9edb0c
// body: available
// range: 0x9edb0c-0x9edc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009edb0c(long *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar7 = (uint)param_3;
  uVar2 = (uint)((ulong)param_3 >> 0x18);
  if (*(int *)(*param_1 + 0x50) != 0) {
    lVar5 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    iVar1 = *(int *)(lVar5 + -4);
    if (iVar1 == 0) {
      uVar8 = FUN_00ff1ef4(param_1 + 1,*(uint *)(param_1 + 2) - 1);
      if (uVar8 != 0) {
        uVar4 = uVar8 & 0xffffffffffffffc0;
        lVar5 = (uVar8 & 0x3f) + 0x24;
        if ((((uVar7 ^ *(uint *)(uVar4 + lVar5 * 4)) & 0x7fffffff) == 0) &&
           ((uVar7 >> 0x18 ^ (uint)*(byte *)(uVar4 + lVar5 * 4 + 3)) >> 7 == 0)) {
          return param_2 == *(long *)(uVar4 + (uVar8 & 0x3f) * 0x10 + 8);
        }
      }
    }
    else {
      uVar8 = (ulong)(iVar1 - 1);
      lVar6 = *(long *)(lVar5 + -0x10);
      lVar5 = uVar8 + 0x24;
      if ((((uVar7 ^ *(uint *)(lVar6 + lVar5 * 4)) & 0x7fffffff) == 0) &&
         ((uVar2 & 0xff ^ (uint)*(byte *)(lVar6 + lVar5 * 4 + 3)) >> 7 == 0)) {
        return param_2 == *(long *)(lVar6 + uVar8 * 0x10 + 8);
      }
    }
    return false;
  }
  bVar3 = false;
  lVar5 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  iVar1 = *(int *)(lVar5 + -4);
  lVar5 = *(long *)(lVar5 + -0x10);
  if (iVar1 != 0) {
    uVar8 = (ulong)(iVar1 - 1);
    lVar6 = uVar8 + 0x10;
    if (((uVar7 ^ *(uint *)(lVar5 + lVar6 * 4)) & 0x7fffffff) != 0) {
      return false;
    }
    if ((uVar2 & 0xff ^ (uint)*(byte *)(lVar5 + lVar6 * 4 + 3)) >> 7 != 0) {
      return false;
    }
    bVar3 = param_2 == *(long *)(lVar5 + uVar8 * 0x10 + 8);
  }
  return bVar3;
}

