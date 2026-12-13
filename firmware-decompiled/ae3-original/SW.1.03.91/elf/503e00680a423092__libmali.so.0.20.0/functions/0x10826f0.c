// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_010826f0
// address: 0x10826f0
// body: available
// range: 0x10826f0-0x108289f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010826f0(long param_1,long *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  int *piVar6;
  undefined4 uVar7;
  
  pcVar4 = *(char **)(param_1 + 0x18);
  cVar2 = *pcVar4;
  plVar5 = param_2;
  do {
    if ((cVar2 == 'V') || (cVar2 == 'r')) {
      *(char **)(param_1 + 0x18) = pcVar4 + 1;
      if (cVar2 != 'r') {
        if (cVar2 != 'V') goto LAB_01082754;
        uVar7 = 0x1d;
        if (param_3 == 0) {
          uVar7 = 0x1a;
        }
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
        goto LAB_01082768;
      }
      uVar7 = 0x1c;
      if (param_3 == 0) {
        uVar7 = 0x19;
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
      lVar3 = FUN_010825e8(param_1,uVar7,0,0);
      *plVar5 = lVar3;
    }
    else {
      if (cVar2 != 'K') {
        if ((param_3 == 0) && (cVar2 == 'F')) {
          while (param_2 != plVar5) {
            piVar6 = (int *)*param_2;
            iVar1 = *piVar6;
            if (iVar1 == 0x1a) {
              *piVar6 = 0x1d;
            }
            else if (iVar1 == 0x1b) {
              *piVar6 = 0x1e;
            }
            else if (iVar1 == 0x19) {
              *piVar6 = 0x1c;
            }
            param_2 = (long *)(piVar6 + 2);
          }
        }
        return plVar5;
      }
      *(char **)(param_1 + 0x18) = pcVar4 + 1;
LAB_01082754:
      uVar7 = 0x1e;
      if (param_3 == 0) {
        uVar7 = 0x1b;
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 6;
LAB_01082768:
      lVar3 = FUN_010825e8(param_1,uVar7,0,0);
      *plVar5 = lVar3;
    }
    if (lVar3 == 0) {
      return (long *)0x0;
    }
    pcVar4 = *(char **)(param_1 + 0x18);
    plVar5 = (long *)(lVar3 + 8);
    cVar2 = *pcVar4;
  } while( true );
}

