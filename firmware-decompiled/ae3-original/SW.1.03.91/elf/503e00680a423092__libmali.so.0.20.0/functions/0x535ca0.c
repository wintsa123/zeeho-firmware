// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00535ca0
// address: 0x535ca0
// body: available
// range: 0x535ca0-0x535e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00535ca0(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 uVar10;
  long lVar11;
  
  uVar5 = FUN_003d5f60(**(undefined4 **)(param_1 + 0x80));
  if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x12) == '\0') {
    iVar2 = 0x10;
    lVar6 = FUN_0050afe0(param_1,uVar5,9,0x10,0x10);
  }
  else {
    iVar2 = 8;
    lVar6 = FUN_0050afe0(param_1,uVar5,9,8,8);
  }
  if ((lVar6 != 0) && (lVar7 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x58), lVar7 != 0)) {
    puVar8 = (undefined4 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x60);
    *(undefined4 **)(lVar7 + 8) = puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 1;
      lVar11 = *(long *)(lVar7 + 8);
      lVar9 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x1c);
      *(long *)(lVar11 + 0x18) = lVar9;
      if (lVar9 != 0) {
        if (iVar2 == 8) {
          uVar10 = 0x20202;
        }
        else {
          uVar10 = 0x40202;
        }
        puVar8 = *(undefined4 **)(*(long *)(lVar7 + 8) + 0x18);
        iVar2 = FUN_0050b4a0(uVar10);
        uVar1 = (undefined1)iVar2;
        iVar3 = FUN_0050b460(uVar10);
        iVar4 = FUN_0050b480(uVar10);
        if (iVar4 == 1) {
          if (iVar2 == 3) {
            iVar2 = 4;
          }
          uVar10 = 4;
        }
        else {
          uVar10 = 2;
          if (iVar4 == 4) {
            uVar10 = 1;
          }
          if (iVar2 == 3) {
            iVar2 = 4;
          }
        }
        if (iVar3 == 1) {
          iVar2 = iVar2 * 2;
        }
        else if (iVar3 == 0) {
          iVar3 = 0;
        }
        else if (iVar3 == 2) {
          iVar2 = iVar2 << 2;
        }
        else {
          iVar2 = iVar2 << 3;
          iVar3 = 3;
        }
        *puVar8 = uVar10;
        *(undefined1 *)(puVar8 + 1) = uVar1;
        puVar8[2] = iVar3;
        puVar8[5] = 8;
        puVar8[4] = iVar2;
        puVar8[3] = 1;
        *(undefined1 *)(puVar8 + 6) = 0;
        *(long *)(lVar6 + 0x70) = lVar7;
        *(undefined4 *)(lVar6 + 0x30) = 1;
        return lVar6;
      }
    }
  }
  return 0;
}

