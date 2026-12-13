// 功能：功能未能确认；可见对 std::generic_category 的调用。
// rea decompile_all
// name: FUN_01013c30
// address: 0x1013c30
// body: available
// range: 0x1013c30-0x1013ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01013c30(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar4 = *(uint *)(param_1 + 0x1e);
  lVar7 = param_1[0x1d];
  lVar8 = lVar7;
  uVar6 = uVar4;
  do {
    lVar5 = lVar7 + (ulong)uVar4 * 0x18;
    if (lVar8 == lVar5) {
      return;
    }
    while ((*(int *)(lVar8 + 0xc) != *(int *)(param_1 + 8) ||
           (*(int *)(lVar8 + 8) + 0x400U < *(uint *)((long)param_1 + 0x3c)))) {
      if (*(char *)(lVar8 + 0x14) != '\0') {
        local_7 = 1;
        local_18[0] = "Could not find expected : for simple key";
        local_8 = 3;
        if ((ulong)param_1[6] <= (ulong)param_1[5]) {
          param_1[5] = param_1[6] - 1;
        }
        puVar9 = (undefined4 *)param_1[0x2b];
        if (puVar9 != (undefined4 *)0x0) {
          uVar3 = std::generic_category();
          *(undefined8 *)(puVar9 + 2) = uVar3;
          *puVar9 = 0x16;
        }
        if (*(char *)((long)param_1 + 0x4a) == '\0') {
          FUN_01002488(*param_1,param_1[5],0,local_18,0,0,0,0,*(undefined1 *)((long)param_1 + 0x4b))
          ;
        }
        uVar6 = *(uint *)(param_1 + 0x1e);
        lVar7 = param_1[0x1d];
        *(undefined1 *)((long)param_1 + 0x4a) = 1;
        lVar5 = lVar7 + (ulong)uVar6 * 0x18;
      }
      lVar5 = (lVar5 - (lVar8 + 0x18) >> 3) * -0x5555555555555555;
      if (0 < lVar5) {
        puVar2 = (undefined8 *)(lVar8 + 0x18);
        do {
          puVar1 = puVar2 + 3;
          puVar2[-3] = *puVar2;
          puVar2[-2] = puVar2[1];
          *(undefined8 *)((long)puVar2 + -0xb) = *(undefined8 *)((long)puVar2 + 0xd);
          puVar2 = puVar1;
        } while (puVar1 != (undefined8 *)(lVar8 + (lVar5 + 1) * 0x18));
        uVar6 = *(uint *)(param_1 + 0x1e);
        lVar7 = param_1[0x1d];
      }
      uVar4 = uVar6 - 1;
      *(uint *)(param_1 + 0x1e) = uVar4;
      lVar5 = lVar7 + (ulong)uVar4 * 0x18;
      uVar6 = uVar4;
      if (lVar8 == lVar5) {
        return;
      }
    }
    lVar8 = lVar8 + 0x18;
  } while( true );
}

