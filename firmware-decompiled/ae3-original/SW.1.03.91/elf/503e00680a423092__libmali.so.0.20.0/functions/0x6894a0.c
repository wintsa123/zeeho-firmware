// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_006894a0
// address: 0x6894a0
// body: available
// range: 0x6894a0-0x6895cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006894a0(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  uint local_4;
  
  local_4 = param_2 & 0x7fffffff;
  bVar2 = *(byte *)(param_1 + 0x150);
  if ((bVar2 & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x158);
    if (*(int *)(param_1 + 0x160) == 0) {
      lVar4 = lVar6;
    }
    else {
      uVar7 = *(int *)(param_1 + 0x160) - 1;
      uVar5 = (ulong)(local_4 * 0x25 & uVar7);
      lVar4 = lVar6 + uVar5 * 8;
      uVar1 = *(uint *)(lVar6 + uVar5 * 8);
      if (local_4 != uVar1) {
        if (uVar1 != 0xffffffff) goto LAB_0068957c;
LAB_0068955c:
        lVar4 = lVar6 + (ulong)*(uint *)(param_1 + 0x160) * 8;
      }
    }
  }
  else {
    lVar6 = param_1 + 0x158;
    uVar5 = (ulong)(local_4 * 0x25 & 0x1f);
    lVar4 = lVar6 + uVar5 * 8;
    uVar1 = *(uint *)(lVar6 + uVar5 * 8);
    if (local_4 != uVar1) {
      uVar7 = 0x1f;
      if (uVar1 != 0xffffffff) {
LAB_0068957c:
        iVar3 = 1;
        do {
          uVar1 = (int)uVar5 + iVar3;
          iVar3 = iVar3 + 1;
          uVar5 = (ulong)(uVar1 & uVar7);
          lVar4 = lVar6 + uVar5 * 8;
          uVar1 = *(uint *)(lVar6 + uVar5 * 8);
          if (local_4 == uVar1) goto LAB_006894e0;
        } while (uVar1 != 0xffffffff);
        if ((bVar2 & 1) == 0) {
          lVar6 = *(long *)(param_1 + 0x158);
          goto LAB_0068955c;
        }
      }
      lVar4 = param_1 + 600;
    }
LAB_006894e0:
    lVar6 = param_1 + 600;
    if ((bVar2 & 1) != 0) goto LAB_006894f4;
    lVar6 = *(long *)(param_1 + 0x158);
  }
  lVar6 = lVar6 + (ulong)*(uint *)(param_1 + 0x160) * 8;
LAB_006894f4:
  if (lVar4 == lVar6) {
    lVar6 = FUN_00689310(param_1 + 0x150,&local_4);
    *(undefined4 *)(lVar6 + 4) = 1;
  }
  else {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  return;
}

