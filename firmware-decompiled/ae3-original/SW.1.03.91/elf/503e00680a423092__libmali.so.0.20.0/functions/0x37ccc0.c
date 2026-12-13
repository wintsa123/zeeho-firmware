// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0037ccc0
// address: 0x37ccc0
// body: available
// range: 0x37ccc0-0x37ce53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0037ccc0(uint *param_1,undefined8 param_2,long param_3,char param_4,int *param_5,
                 int *param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  lVar7 = *(long *)(param_1 + 2);
  if (*param_1 != 0) {
    uVar5 = 0;
    iVar8 = 0;
    iVar6 = 0;
    if (param_4 == '\0') {
      do {
        lVar4 = *(long *)(lVar7 + uVar5 * 8);
        if ((*(int *)(lVar4 + 0x3c) == 10) && (*(char *)(lVar4 + 0x30) == '\0')) {
          lVar3 = FUN_0037ccc0(lVar4 + 0x18,param_2,param_3,0,param_5,param_6);
          if (lVar3 != 0) {
LAB_0037cd44:
            if (param_5 != (int *)0x0) {
              *param_5 = *param_5 + iVar6;
            }
            if (param_6 != (int *)0x0) {
              *param_6 = *param_6 + iVar8;
            }
            return lVar4;
          }
        }
        else {
          iVar2 = FUN_0053e6a0(param_2,*(undefined8 *)(lVar4 + 0x50),param_3);
          if ((iVar2 == 0) && (*(char *)(*(long *)(lVar4 + 0x50) + param_3) == '\0'))
          goto LAB_0037cd44;
        }
        if ((*(char *)(lVar4 + 0x84) == '\0') && (*(char *)(lVar4 + 0x85) == '\0')) {
          iVar2 = *(int *)(lVar4 + 0x74);
        }
        else {
          iVar2 = *(int *)(lVar4 + 0x74);
          iVar6 = iVar6 + iVar2;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
        iVar8 = iVar8 + iVar2;
      } while (uVar1 < *param_1);
    }
    else {
      do {
        lVar4 = *(long *)(lVar7 + uVar5 * 8);
        iVar2 = FUN_0053e6a0(param_2,*(undefined8 *)(lVar4 + 0x50),param_3);
        if ((iVar2 == 0) && (*(char *)(*(long *)(lVar4 + 0x50) + param_3) == '\0'))
        goto LAB_0037cd44;
        if ((*(char *)(lVar4 + 0x84) == '\0') && (*(char *)(lVar4 + 0x85) == '\0')) {
          iVar2 = *(int *)(lVar4 + 0x74);
        }
        else {
          iVar2 = *(int *)(lVar4 + 0x74);
          iVar6 = iVar6 + iVar2;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
        iVar8 = iVar8 + iVar2;
      } while (uVar1 < *param_1);
    }
  }
  return 0;
}

