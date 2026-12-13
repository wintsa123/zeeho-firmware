// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00340900
// address: 0x340900
// body: available
// range: 0x340900-0x340ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00340900(long param_1,ulong param_2,uint param_3,long param_4,ulong *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int *local_38;
  int local_2c;
  
  local_38 = &DAT_01148180;
  iVar2 = 1 << (ulong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  local_2c = 4;
  do {
    iVar1 = *local_38;
    uVar3 = iVar1 - 4;
    if (uVar3 < 5) {
      iVar10 = 0;
      uVar9 = 0;
      uVar8 = *(int *)(&DAT_01148130 + (ulong)uVar3 * 4) *
              *(int *)(&DAT_01148150 + (ulong)uVar3 * 4) * iVar2;
      lVar7 = param_1;
      do {
        uVar9 = uVar9 + 1;
        iVar5 = FUN_00342fa0(lVar7);
        iVar10 = iVar10 + iVar5 * *(int *)(&DAT_01148130 + (ulong)uVar3 * 4) *
                                  *(int *)(&DAT_01148150 + (ulong)uVar3 * 4) * iVar2;
        lVar7 = lVar7 + 0x40;
      } while (uVar9 < param_2);
      if (param_4 != 0) goto LAB_003409f4;
    }
    else {
      uVar9 = 0;
      lVar7 = param_1;
      do {
        uVar9 = uVar9 + 1;
        FUN_00342fa0(lVar7);
        lVar7 = lVar7 + 0x40;
      } while (uVar9 < param_2);
      uVar8 = 0;
      iVar10 = 0;
      if (param_4 == 0) {
        uVar9 = 0;
LAB_00340a84:
        if (param_5 != (ulong *)0x0) {
          *param_5 = uVar9;
        }
        return iVar1;
      }
LAB_003409f4:
      iVar5 = (int)(1L << ((ulong)(0x20 - (int)LZCOUNT((uint)param_4 - 1)) & 0x3f));
      if ((uint)param_4 < 2) {
        iVar5 = 1;
      }
      iVar6 = 0;
      if (uVar3 < 5) {
        iVar6 = iVar5 * *(int *)(&DAT_01148130 + (ulong)uVar3 * 4) *
                        *(int *)(&DAT_01148150 + (ulong)uVar3 * 4) * iVar2;
      }
      iVar10 = iVar10 + iVar6;
    }
    uVar3 = iVar10 + 0x3ffU & 0xfffffc00;
    uVar9 = (ulong)uVar3;
    if ((uVar8 < 0x401) && ((uVar3 < 0x1001 || ((uVar9 < 0x2001 && (local_2c == 0))))))
    goto LAB_00340a84;
    local_38 = local_38 + -1;
    bVar4 = local_2c == 0;
    local_2c = local_2c + -1;
    if (bVar4) goto LAB_00340a84;
  } while( true );
}

