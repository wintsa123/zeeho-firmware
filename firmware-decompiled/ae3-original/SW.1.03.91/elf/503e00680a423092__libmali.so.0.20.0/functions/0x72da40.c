// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0072da40
// address: 0x72da40
// body: available
// range: 0x72da40-0x72dbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072da40(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 *local_8;
  
  lVar2 = FUN_00efd80c(param_2,DAT_013e4a50,DAT_013e4a58);
  if ((lVar2 == 0) || (lVar2 = *(long *)(lVar2 + 8), lVar2 == 0)) {
    return;
  }
  lVar3 = FUN_00f0b6b8(lVar2);
  if (*(char *)(lVar3 + 0x10) == 'O') goto LAB_0072dab8;
  do {
    lVar2 = *(long *)(lVar2 + 8);
    while( true ) {
      if (lVar2 == 0) {
        return;
      }
      lVar3 = FUN_00f0b6b8(lVar2);
      if (*(char *)(lVar3 + 0x10) != 'O') break;
LAB_0072dab8:
      lVar9 = *(long *)(*(long *)(lVar3 + 0x28) + 0x38);
      uVar1 = DAT_013e4a60 & 0x1f;
      FUN_00ec4f80(lVar9);
      puVar4 = (undefined8 *)FUN_00ed90f4();
      lVar3 = FUN_00efcee8(lVar9,"function_metadata",0x11);
      if ((lVar3 == 0) ||
         (lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10), lVar3 == 0)
         ) {
        uVar10 = **(undefined8 **)(lVar9 + 0x28);
        puVar5 = operator_new(0x18);
        *puVar5 = 0x20;
        puVar5[1] = 1;
        *(undefined2 *)(puVar5 + 2) = 0;
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined8 *)(puVar5 + 8) = uVar10;
        *(undefined8 *)(puVar5 + 0x10) = 0;
        puVar6 = (undefined8 *)FUN_00ed90f4(uVar10);
        uVar7 = FUN_0102a4f4(*puVar6,0x80);
        *(undefined8 *)(puVar5 + 0x10) = uVar7;
        FUN_00edb2d0(uVar10,puVar5);
        local_8 = puVar5;
        uVar7 = FUN_00ef5c94(uVar10,&local_8,1,0,1);
        FUN_00efcc8c(lVar9,"function_metadata",0x11,uVar7);
        lVar3 = *(long *)(puVar5 + 0x10);
      }
      puVar8 = *(uint **)(lVar3 + 0x78);
      if (puVar8 == (uint *)0x0) {
        puVar8 = (uint *)FUN_0102a4f4(*puVar4,0x50);
        *(uint **)(lVar3 + 0x78) = puVar8;
      }
      *puVar8 = *puVar8 | 1 << (ulong)uVar1;
      lVar2 = *(long *)(lVar2 + 8);
    }
  } while( true );
}

