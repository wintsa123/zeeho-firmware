// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00ba0c34
// address: 0xba0c34
// body: available
// range: 0xba0c34-0xba0ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba0c34(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  ushort uVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = param_4;
  *param_1 = &PTR_FUN_01386250;
  param_1[3] = param_2;
  param_1[4] = param_3;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((param_2 == 0) || (lVar14 = *(long *)(param_2 + 0x60), lVar14 == 0)) {
    uVar8 = 4;
    uVar6 = 1;
  }
  else {
    uVar13 = 0;
    uVar11 = 1;
    uVar8 = (ulong)*(ushort *)(lVar14 + 2);
    uVar6 = (ulong)*(ushort *)(lVar14 + 4);
    if (*(ushort *)(lVar14 + 2) == 0xffff) goto LAB_00ba0d44;
    do {
      do {
        uVar12 = 0;
        piVar9 = (int *)(*(long *)(param_2 + 0x48) + uVar8 * 0x10);
        piVar3 = (int *)(*(long *)(param_2 + 0x48) + uVar6 * 0x10);
        uVar10 = 0;
        if (piVar9 != piVar3) {
          do {
            piVar1 = piVar9 + 4;
            uVar2 = uVar10 + *piVar9;
            if (uVar12 < uVar2) {
              uVar12 = uVar2;
            }
            uVar10 = piVar9[2] + uVar10;
            if (piVar9[2] < 0) {
              uVar10 = uVar2;
            }
            piVar9 = piVar1;
          } while (piVar1 != piVar3);
          if (uVar11 < uVar12) {
            do {
              uVar11 = uVar11 * 2;
            } while (uVar11 < uVar12);
            *(uint *)(param_1 + 1) = uVar11;
            lVar14 = *(long *)(param_2 + 0x60);
          }
        }
        uVar13 = uVar13 + 1;
        lVar4 = lVar14 + (ulong)uVar13 * 10;
        uVar5 = *(ushort *)(lVar4 + 2);
        uVar8 = (ulong)uVar5;
        uVar6 = (ulong)*(ushort *)(lVar4 + 4);
      } while (uVar5 != 0xffff);
LAB_00ba0d44:
    } while ((int)uVar6 != 0xffff);
    uVar6 = (ulong)uVar11;
    uVar8 = uVar6 << 2;
  }
  param_1[7] = uVar6;
  pvVar7 = operator_new__(uVar8);
  param_1[6] = pvVar7;
  memset(pvVar7,0,param_1[7] << 2);
  param_1[8] = 0;
  pvVar7 = (void *)param_1[9];
  if (pvVar7 == (void *)0x0) {
    param_1[10] = uVar6;
    pvVar7 = operator_new__(uVar8);
    param_1[9] = pvVar7;
  }
  memset(pvVar7,0,param_1[10] << 2);
  param_1[0xb] = 0;
  if (*(int *)(param_1 + 1) != 0) {
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)param_1[3];
  }
  return;
}

