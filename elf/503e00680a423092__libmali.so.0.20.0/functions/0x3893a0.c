// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_003893a0
// address: 0x3893a0
// body: available
// range: 0x3893a0-0x3894e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003893a0(long *param_1,long *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong local_8;
  
  bVar4 = param_3 != 7;
  uVar5 = 0;
  iVar1 = *(int *)(*param_2 + 0x1c);
  switch(iVar1) {
  case 1:
    uVar5 = 0x31400000;
    if (bVar4) {
      uVar5 = 0x21400000;
    }
    break;
  case 2:
    uVar5 = 0x33400000;
    if (bVar4) {
      uVar5 = 0x23400000;
    }
    break;
  case 3:
    uVar5 = 0x35400000;
    if (bVar4) {
      uVar5 = 0x25400000;
    }
    break;
  case 4:
    uVar5 = 0x37400000;
    if (bVar4) {
      uVar5 = 0x27400000;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1b);
  uVar3 = *(uint *)(*param_2 + 0x18);
  lVar6 = param_1[2];
  *(int *)(lVar6 + (ulong)uVar2 * 0xc) = param_3;
  *(int *)(lVar6 + (ulong)uVar2 * 0xc + 4) = iVar1 << (ulong)(uVar3 & 0x1f);
  uVar2 = *(uint *)(param_1 + 0x1b);
  *(uint *)(param_1 + 0x1b) = uVar2 + 1;
  local_8 = (ulong)(uVar5 | uVar2 & 0x1ff);
  if (*(uint *)((long)param_2 + 0xc) != 0xffffffff) {
    *(ulong *)(*(long *)(*param_1 + 8) + (ulong)*(uint *)((long)param_2 + 0xc) * 8) = local_8;
  }
  if ((*(uint *)(param_2 + 2) != 0xffffffff) &&
     (*(ulong *)(*(long *)(param_1[1] + 8) + (ulong)*(uint *)(param_2 + 2) * 8) = local_8,
     1 < *(uint *)(param_1 + 0x20))) {
    uVar5 = 1;
    do {
      uVar2 = uVar5 * *(int *)param_1[1];
      uVar5 = uVar5 + 1;
      *(ulong *)(*(long *)((int *)param_1[1] + 2) +
                ((ulong)uVar2 + (ulong)*(uint *)(param_2 + 2)) * 8) = local_8;
    } while (uVar5 < *(uint *)(param_1 + 0x20));
  }
  return;
}

