// 功能：功能未能确认；检查条件 param_3 < 4。
// rea decompile_all
// name: FUN_0028bd20
// address: 0x28bd20
// body: available
// range: 0x28bd20-0x28beab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0028bd20(long param_1,int *param_2,uint param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  
  if (param_3 < 4) {
LAB_0028be3c:
    FUN_002b8d80(param_1,2,0x78);
    return false;
  }
  piVar6 = param_2 + 1;
  iVar3 = *param_2;
  if (0 < iVar3) {
    param_2 = param_2 + 3;
    piVar2 = (int *)((long)piVar6 + (ulong)param_3);
    if (param_2 < piVar2) {
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        iVar4 = FUN_0053e6a0(&DAT_0108fb08,piVar6,4);
        if (iVar4 != 0) goto LAB_0028be3c;
        uVar8 = (ulong)(uint)piVar6[1];
        piVar6 = (int *)((long)param_2 + uVar8 + 4);
        if (piVar2 < (int *)((long)param_2 + uVar8 + 4)) goto LAB_0028be3c;
        lVar5 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),uVar8);
        if (lVar5 == 0) {
          FUN_002b8d80(param_1,6,1,uVar8);
          return false;
        }
        FUN_0053e980(lVar5,uVar8,param_2);
        puVar1 = (undefined4 *)((long)param_2 + uVar8);
        param_2 = (int *)((long)param_2 + uVar8 + 0xc);
        iVar4 = FUN_0053c800(param_4,lVar5,*puVar1,1);
        if (iVar4 != 0) {
          FUN_002b8dc0(param_1);
          FUN_003a4640(lVar5);
          return false;
        }
        FUN_003a4640(lVar5);
      } while ((iVar7 != iVar3) && (param_2 < piVar2));
      goto LAB_0028be70;
    }
  }
  iVar7 = 0;
LAB_0028be70:
  return iVar7 == iVar3;
}

