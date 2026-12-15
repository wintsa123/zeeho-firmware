// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00bb1cc8
// address: 0xbb1cc8
// body: available
// range: 0xbb1cc8-0xbb1edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bb1cc8(long param_1,uint param_2,long param_3)

{
  long *plVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (*(char *)(param_1 + 0x10) == 'N') {
    bVar2 = *(byte *)(param_1 + 0x17) & 0x40;
    if (bVar2 == 0) {
      lVar4 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar4 = *(long *)(param_1 + -8);
    }
    lVar5 = (ulong)*(uint *)(param_1 + 0x38) * 0x18 + 8;
    lVar6 = lVar4 + lVar5;
    lVar7 = *(long *)(lVar6 + (ulong)param_2 * 8);
    if (param_2 != 0) {
      if (lVar7 == *(long *)(lVar4 + lVar5)) {
        lVar4 = 0;
LAB_00bb1e14:
        if (bVar2 == 0) {
          uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
          lVar6 = param_1 + uVar3 * -0x18;
          lVar4 = *(long *)(param_1 + lVar4 + uVar3 * -0x18);
        }
        else {
          lVar6 = *(long *)(param_1 + -8);
          lVar4 = *(long *)(lVar6 + lVar4);
        }
        plVar1 = (long *)(lVar6 + (ulong)param_2 * 0x18);
        if (*(long *)(lVar6 + (ulong)param_2 * 0x18) != 0) {
          uVar3 = plVar1[2];
          *(long *)(uVar3 & 0xfffffffffffffffc) = plVar1[1];
          lVar6 = plVar1[1];
          if (lVar6 != 0) {
            *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar3 & 0xfffffffffffffffc;
          }
        }
        *plVar1 = lVar4;
        if (lVar4 == 0) {
          return 0;
        }
        lVar6 = *(long *)(lVar4 + 8);
        plVar1[1] = lVar6;
        if (lVar6 != 0) {
          *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar1 + 1);
        }
        plVar1[2] = lVar4 + 8U | plVar1[2] & 3U;
        *(long **)(lVar4 + 8) = plVar1;
        return 0;
      }
      lVar4 = 1;
      while ((uint)lVar4 < param_2) {
        if (lVar7 == *(long *)(lVar6 + lVar4 * 8)) {
          lVar4 = lVar4 * 0x18;
          goto LAB_00bb1e14;
        }
        lVar4 = lVar4 + 1;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x17) & 0x40) == 0) {
    param_1 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    param_1 = *(long *)(param_1 + -8);
  }
  plVar1 = (long *)(param_1 + (ulong)param_2 * 0x18);
  if (*(long *)(param_1 + (ulong)param_2 * 0x18) != 0) {
    uVar3 = plVar1[2];
    *(long *)(uVar3 & 0xfffffffffffffffc) = plVar1[1];
    lVar4 = plVar1[1];
    if (lVar4 != 0) {
      *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | uVar3 & 0xfffffffffffffffc;
    }
  }
  *plVar1 = param_3;
  if (param_3 == 0) {
    return 1;
  }
  lVar4 = *(long *)(param_3 + 8);
  plVar1[1] = lVar4;
  if (lVar4 != 0) {
    *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | (ulong)(plVar1 + 1);
  }
  plVar1[2] = param_3 + 8U | plVar1[2] & 3U;
  *(long **)(param_3 + 8) = plVar1;
  return 1;
}

