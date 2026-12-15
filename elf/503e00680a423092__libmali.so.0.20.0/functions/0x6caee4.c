// 功能：功能未能确认；函数体调用了 FUN_006ca778、FUN_006ca488。
// rea decompile_all
// name: FUN_006caee4
// address: 0x6caee4
// body: available
// range: 0x6caee4-0x6cb067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006caee4(ulong param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int local_4;
  
  local_4 = param_2;
  lVar4 = FUN_006ca778(&local_4);
  uVar3 = (uint)(param_1 >> ((ulong)*(byte *)(lVar4 + 0x71) & 0x3f)) &
          (uint)(0xffffffffffffffff >> ((ulong)(0x40 - *(byte *)(lVar4 + 0x72)) & 0x3f));
  if ((1 < param_2 - 0x27U) && (param_2 != 0x2d)) {
    if (param_2 - 0x2eU < 8) {
      uVar6 = FUN_006ca488(uVar3);
      if (param_2 != (int)uVar6) {
        return (uint)(param_2 == (int)((ulong)uVar6 >> 0x20));
      }
      uVar3 = 1;
    }
    else {
      if (*(int *)(lVar4 + 0x58) == 0) {
        return (uint)(uVar3 == *(byte *)(lVar4 + 0x73));
      }
      if (uVar3 != *(byte *)(lVar4 + 0x73)) {
        lVar5 = 0;
        iVar10 = **(int **)(lVar4 + 0x50);
        if (DAT_013e20a8 == (undefined4 *)0x0) goto LAB_006cafd0;
        do {
          puVar1 = DAT_013e20a8;
          puVar8 = &DAT_013e20a0;
          do {
            while (puVar7 = puVar1, (int)puVar7[8] < iVar10) {
              puVar1 = *(undefined4 **)(puVar7 + 6);
              if (*(undefined4 **)(puVar7 + 6) == (undefined4 *)0x0) goto LAB_006caf9c;
            }
            puVar1 = *(undefined4 **)(puVar7 + 4);
            puVar8 = puVar7;
          } while (*(undefined4 **)(puVar7 + 4) != (undefined4 *)0x0);
LAB_006caf9c:
          if (puVar8 != &DAT_013e20a0) {
            puVar1 = &DAT_013e20a0;
            if ((int)puVar8[8] <= iVar10) {
              puVar1 = puVar8;
            }
            puVar8 = puVar1;
          }
          puVar9 = puVar8 + 10;
          bVar2 = *(byte *)((long)puVar8 + 0x73);
          while( true ) {
            if (uVar3 == bVar2) {
              return *puVar9;
            }
            lVar5 = lVar5 + 1;
            iVar10 = (*(int **)(lVar4 + 0x50))[lVar5];
            if (DAT_013e20a8 != (undefined4 *)0x0) break;
LAB_006cafd0:
            puVar9 = &DAT_013e20c8;
            bVar2 = DAT_013e2110._3_1_;
          }
        } while( true );
      }
      uVar3 = *(uint *)(lVar4 + 0x28);
    }
  }
  return uVar3;
}

