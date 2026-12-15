// 功能：功能未能确认；函数体调用了 FUN_006861a4、FUN_00683214。
// rea decompile_all
// name: FUN_00686330
// address: 0x686330
// body: available
// range: 0x686330-0x6864cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00686330(long *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  int *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  if (uVar2 != 0) {
    iVar7 = 1;
    piVar8 = (int *)0x0;
    lVar5 = CONCAT44(*param_2 * 0x25,param_2[1] * 0x25);
    uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar4 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    do {
      uVar4 = uVar2 - 1 & uVar4;
      lVar5 = (ulong)uVar4 * 0xc;
      piVar1 = (int *)(*param_1 + lVar5);
      iVar3 = *(int *)(*param_1 + lVar5);
      if ((*param_2 == iVar3) && (piVar1[1] == param_2[1])) {
        return;
      }
      if (iVar3 == -1) {
        if (piVar1[1] == -1) goto code_r0x00686404;
      }
      else if (((iVar3 == -2) && (piVar1[1] == -2)) && (piVar8 == (int *)0x0)) {
        piVar8 = piVar1;
      }
      uVar4 = iVar7 + uVar4;
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_00686488:
  uVar2 = uVar2 * 2;
LAB_0068648c:
  FUN_006861a4(param_1,uVar2);
  FUN_00683214(param_1,param_2,&local_8);
  iVar7 = (int)param_1[1] + 1;
  piVar8 = local_8;
LAB_0068643c:
  *(int *)(param_1 + 1) = iVar7;
  if ((*piVar8 != -1) || (piVar8[1] != -1)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar8 = *param_2;
  piVar8[1] = param_2[1];
  piVar8[2] = 0;
  return;
code_r0x00686404:
  iVar7 = (int)param_1[1] + 1;
  if (piVar8 == (int *)0x0) {
    piVar8 = piVar1;
  }
  if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_00686488;
  if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_0068643c;
  goto LAB_0068648c;
}

