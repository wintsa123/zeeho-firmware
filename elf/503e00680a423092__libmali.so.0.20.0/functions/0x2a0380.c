// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_002a0380
// address: 0x2a0380
// body: available
// range: 0x2a0380-0x2a047f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0380(long param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined8 *__s1;
  long lVar8;
  
  lVar2 = param_1 + 0x60;
  lVar8 = *(long *)(param_1 + 0x20);
  __s1 = (undefined8 *)FUN_00360b40(lVar2);
  iVar7 = memcmp(__s1,(undefined8 *)(lVar8 + 0x8c),0x20);
  if (iVar7 != 0) {
    uVar4 = *(undefined8 *)(lVar8 + 0x94);
    *__s1 = *(undefined8 *)(lVar8 + 0x8c);
    __s1[1] = uVar4;
    uVar4 = *(undefined8 *)(lVar8 + 0xa4);
    __s1[2] = *(undefined8 *)(lVar8 + 0x9c);
    __s1[3] = uVar4;
  }
  cVar6 = thunk_FUN_003636e0(lVar2,*(uint *)(lVar8 + 0x70) >> 3 & 1);
  FUN_00360b60(lVar2,cVar6 != '\0' || iVar7 != 0);
  uVar5 = *(uint *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(lVar8 + 0x84);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(lVar8 + 0x88);
  uVar1 = (*(uint *)(lVar8 + 0x70) >> 2 & 1) << 2;
  *(uint *)(param_1 + 0x44) = uVar5 & 0xfffffffb | uVar1;
  uVar3 = *(uint *)(lVar8 + 0x70) & 1;
  *(uint *)(param_1 + 0x44) = uVar5 & 0xfffffffa | uVar1 | uVar3;
  *(uint *)(param_1 + 0x44) =
       uVar5 & 0xfffffff8 | uVar1 | uVar3 | (*(uint *)(lVar8 + 0x70) >> 1 & 1) * 2;
  uVar4 = *(undefined8 *)(lVar8 + 0x7c);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(lVar8 + 0x74);
  *(undefined8 *)(param_1 + 0x50) = uVar4;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  return;
}

