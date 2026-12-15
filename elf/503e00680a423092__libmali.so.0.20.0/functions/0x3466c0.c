// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_003466c0
// address: 0x3466c0
// body: available
// range: 0x3466c0-0x346893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003466c0(long *param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  short sVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00344760(param_1,param_3);
  if ((short)param_1[4] != 0) {
    if (((param_2 == *param_1) && (param_3 == param_1[1])) && (param_4 == (int)param_1[2])) {
      return 0;
    }
    lVar7 = param_1[0xe];
    uVar1 = ~(uint)*(ushort *)(lVar7 + 8) & 0xffff;
    while (uVar1 != 0) {
      uVar6 = (ulong)((int)LZCOUNT(uVar1) - 0x10);
      lVar4 = lVar7 + uVar6 * 0x20;
      uVar1 = uVar1 ^ 1 << (ulong)(0x1fU - (int)LZCOUNT(uVar1) & 0x1f);
      if (((param_2 == *(long *)(lVar4 + 0x10)) &&
          (param_4 == *(int *)(lVar7 + uVar6 * 0x20 + 0x28))) &&
         (lVar8 = *(long *)(lVar4 + 0x18), lVar4 = FUN_00330ec0(param_3), lVar8 == lVar4)) {
        *param_1 = param_2;
        param_1[1] = param_3;
        *(int *)(param_1 + 2) = param_4;
        return 0;
      }
    }
  }
  iVar3 = FUN_00346000(param_1,param_1 + 0xe,param_2,param_3,param_4);
  if (iVar3 == 0) {
    lVar7 = param_1[3];
    uVar2 = (short)param_1[4] + 1;
    *param_1 = param_2;
    param_1[1] = param_3;
    *(int *)(param_1 + 2) = param_4;
    *(ushort *)(param_1 + 4) = uVar2;
    if (lVar7 == 0) goto LAB_003467a8;
    do {
      *(short *)(lVar7 + 0x24) = *(short *)(lVar7 + 0x24) + 1;
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
  }
  uVar2 = *(ushort *)(param_1 + 4);
LAB_003467a8:
  if (uVar2 < *(ushort *)(param_1 + 5)) {
    return iVar3;
  }
  FUN_003462e0(param_1,param_1 + 0xe);
  sVar5 = (short)param_1[4];
  lVar7 = param_1[3];
  *(short *)(param_1 + 4) = sVar5;
  if (lVar7 != 0) {
    do {
      *(undefined2 *)(lVar7 + 0x24) = *(undefined2 *)(lVar7 + 0x24);
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
    sVar5 = (short)param_1[4];
  }
  *(short *)(param_1 + 5) = sVar5 + 100;
  return iVar3;
}

