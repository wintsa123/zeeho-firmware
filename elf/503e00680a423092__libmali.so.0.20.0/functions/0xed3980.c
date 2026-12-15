// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00ed3980
// address: 0xed3980
// body: available
// range: 0xed3980-0xed3b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed3980(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_4;
  
  iVar2 = (int)*(undefined8 *)(*param_1 + 0x20);
  if ((byte)((char)param_1[2] - 0xbU) < 2) {
    if (iVar2 != 0) {
      iVar7 = 0;
      do {
        iVar1 = iVar7 + 1;
        uVar3 = FUN_00e8fa60(param_1,iVar7);
        uVar6 = *(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) <= uVar6) {
          FUN_00ffe354(param_2,param_2 + 2,0,4);
          uVar6 = *(uint *)(param_2 + 1);
        }
        *(undefined4 *)(*param_2 + (ulong)uVar6 * 4) = uVar3;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        iVar7 = iVar1;
      } while (iVar1 != iVar2);
    }
  }
  else if (iVar2 != 0) {
    iVar7 = 0;
    do {
      while (lVar5 = FUN_00e98888(param_1,iVar7), *(char *)(lVar5 + 0x10) == '\t') {
        uVar6 = *(uint *)(param_2 + 1);
        local_4 = 0xffffffff;
        if (uVar6 < *(uint *)((long)param_2 + 0xc)) goto LAB_00ed39f8;
LAB_00ed3a4c:
        iVar7 = iVar7 + 1;
        FUN_00ffe354(param_2,param_2 + 2,0,4);
        *(undefined4 *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 4) = local_4;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        if (iVar7 == iVar2) {
          return;
        }
      }
      puVar4 = *(undefined8 **)(lVar5 + 0x18);
      if (0x40 < *(uint *)(lVar5 + 0x20)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      uVar6 = *(uint *)(param_2 + 1);
      local_4 = SUB84(puVar4,0);
      if (*(uint *)((long)param_2 + 0xc) <= uVar6) goto LAB_00ed3a4c;
LAB_00ed39f8:
      iVar7 = iVar7 + 1;
      *(undefined4 *)(*param_2 + (ulong)uVar6 * 4) = local_4;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    } while (iVar7 != iVar2);
  }
  return;
}

