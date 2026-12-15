// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007946a0
// address: 0x7946a0
// body: available
// range: 0x7946a0-0x7947fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007946a0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  size_t __n;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  if ((param_1 != param_2) && (piVar9 = param_1 + 4, param_2 != piVar9)) {
    piVar10 = param_1 + 8;
    do {
      while( true ) {
        iVar2 = *piVar9;
        iVar3 = piVar9[3];
        uVar1 = iVar3 + iVar2;
        if (uVar1 < (uint)(param_1[3] + *param_1)) break;
        iVar4 = piVar9[1];
        iVar5 = piVar9[2];
        piVar8 = piVar9;
        if (uVar1 < (uint)(piVar9[-1] + piVar9[-4])) {
          do {
            piVar6 = piVar8;
            piVar8 = piVar6 + -4;
            *(undefined8 *)piVar6 = *(undefined8 *)piVar8;
            *(undefined8 *)(piVar6 + 2) = *(undefined8 *)(piVar6 + -2);
          } while (uVar1 < (uint)(piVar6[-5] + piVar6[-8]));
          *(ulong *)(piVar6 + -2) = CONCAT44(iVar3,iVar5);
          *(ulong *)piVar8 = CONCAT44(iVar4,iVar2);
        }
        else {
          *(ulong *)(piVar9 + 2) = CONCAT44(iVar3,iVar5);
          *(ulong *)piVar9 = CONCAT44(iVar4,iVar2);
        }
        bVar7 = param_2 == piVar10;
        piVar9 = piVar9 + 4;
        piVar10 = piVar10 + 4;
        if (bVar7) {
          return;
        }
      }
      __n = (long)piVar9 - (long)param_1;
      iVar4 = piVar9[1];
      iVar5 = piVar9[2];
      if (0xf < (long)__n) {
        memmove((void *)((long)piVar9 + (0x10 - __n)),(void *)((long)piVar9 - __n),__n);
      }
      bVar7 = param_2 != piVar10;
      piVar9 = piVar9 + 4;
      piVar10 = piVar10 + 4;
      *(ulong *)(param_1 + 2) = CONCAT44(iVar3,iVar5);
      *(ulong *)param_1 = CONCAT44(iVar4,iVar2);
    } while (bVar7);
  }
  return;
}

