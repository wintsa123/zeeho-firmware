// 功能：功能未能确认；函数体调用了 FUN_00b2e448、FUN_00b2e5a4。
// rea decompile_all
// name: FUN_009e572c
// address: 0x9e572c
// body: available
// range: 0x9e572c-0x9e58d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009e572c(undefined8 *param_1,undefined4 param_2,long param_3,long param_4,
                  undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  lVar8 = param_1[2];
  uVar1 = FUN_00b2e448(lVar8);
  if ((uVar1 == 0x94) && (*(char *)(param_4 + 8) == '\x10')) {
    uVar1 = 0x95;
  }
  uVar4 = FUN_00b2e5a4(lVar8,*param_1,param_3);
  uVar5 = uVar4 >> 0x20 & 0xff;
  iVar2 = (int)uVar5;
  if (*(char *)(param_3 + 8) == '\x10') {
    if ((0x68 < (iVar2 - 0xeU & 0xff)) || (*(long *)(lVar8 + ((long)iVar2 + 0xe) * 8) == 0))
    goto LAB_009e57f0;
  }
  else if ((iVar2 == 0) || (*(long *)(lVar8 + ((long)iVar2 + 0xe) * 8) == 0)) {
    return 1;
  }
  if (((0x112 < uVar1) || (*(char *)(lVar8 + uVar5 * 0x113 + (ulong)uVar1 + 0xa20) != '\x02')) ||
     (uVar4 = 1, *(char *)(param_3 + 8) != '\x10')) {
    return uVar4;
  }
LAB_009e57f0:
  uVar11 = *(undefined8 *)(param_3 + 0x20);
  if ((param_4 != 0) && (*(char *)(param_4 + 8) == '\x10')) {
    param_4 = **(long **)(param_4 + 0x10);
  }
  iVar2 = FUN_009e572c(param_1,param_2,**(undefined8 **)(param_3 + 0x10),param_4,param_5);
  iVar9 = (int)*(undefined8 *)(param_3 + 0x20);
  iVar10 = (int)uVar11;
  if (iVar9 < 1) {
    uVar1 = iVar2 * iVar10;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar6 = iVar6 + 1;
      lVar8 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar8 = **(long **)(param_3 + 0x10);
      }
      iVar3 = FUN_00b2e5a4(param_1[2],*param_1,lVar8);
      iVar7 = iVar7 + iVar3;
    } while (iVar9 != iVar6);
    uVar1 = iVar7 + iVar2 * iVar10;
  }
  return (ulong)uVar1;
}

