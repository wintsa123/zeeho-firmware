// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002e4200
// address: 0x2e4200
// body: available
// range: 0x2e4200-0x2e42ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e4200(long param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  iVar6 = 0x10;
  uVar5 = (((param_3 << 5 | 0x1f) + param_2 * -0x20) * 0x1c) / 0x1e46 + 0xd;
  if (uVar5 < 0x10) {
    uVar5 = 0x10;
  }
  if (0x7f < uVar5) {
    uVar5 = 0x7f;
  }
  if (param_3 < param_2) {
    return 0;
  }
  param_2 = param_2 + 1;
  uVar8 = 0xffffffff;
  do {
    while( true ) {
      iVar4 = (int)uVar8;
      uVar1 = param_2 - 1;
      uVar3 = *(uint *)(param_4 + (ulong)uVar1 * 4);
      if (uVar3 == 0) break;
      iVar4 = uVar1 * 0x20;
      *(undefined4 *)(param_4 + (ulong)uVar1 * 4) = 0;
      lVar10 = LZCOUNT(uVar3);
      do {
        while( true ) {
          uVar1 = uVar3 & 1;
          iVar7 = (int)uVar8;
          uVar3 = uVar3 >> 1;
          if (uVar1 != 0) break;
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 1;
          if (uVar3 == 0) goto LAB_002e42c8;
        }
        if ((iVar7 < (int)uVar5) && (0xf < iVar6)) {
          uVar8 = (ulong)(iVar7 + 1U);
          uVar9 = -(ulong)(iVar7 + 1U >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
          *(int *)(param_1 + uVar9) = iVar4;
        }
        else {
          uVar9 = (long)iVar7 * 8;
        }
        *(int *)(param_1 + uVar9 + 4) = iVar4;
        iVar6 = 0;
        iVar4 = iVar4 + 1;
      } while (uVar3 != 0);
LAB_002e42c8:
      iVar4 = (int)uVar8;
      bVar2 = param_3 < param_2;
      iVar6 = iVar6 + (int)lVar10;
      param_2 = param_2 + 1;
      if (bVar2) goto LAB_002e42d8;
    }
    bVar2 = param_2 <= param_3;
    iVar6 = iVar6 + 0x20;
    param_2 = param_2 + 1;
  } while (bVar2);
LAB_002e42d8:
  return iVar4 + 1;
}

