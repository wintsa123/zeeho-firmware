// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xcb0 处的操作。
// rea decompile_all
// name: FUN_002f0d60
// address: 0x2f0d60
// body: available
// range: 0x2f0d60-0x2f0f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002f0d60(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long local_8;
  
  piVar9 = *(int **)(param_1 + 0xcc8);
  cVar4 = FUN_0027f820(param_1,piVar9);
  if (cVar4 == '\0') {
    return '\0';
  }
  if (((*(char *)(param_1 + 0xcb0) != '\0') || (*(char *)(param_1 + 0x13a0) != '\0')) ||
     ((char)piVar9[0x88] != '\0')) {
    uVar7 = FUN_00360940(param_1 + 0x13b40);
    uVar5 = FUN_002f8020(*(undefined4 *)(param_1 + 0xcac),param_1,uVar7);
    FUN_00360960(param_1 + 0x13b40,uVar5);
    *(undefined1 *)(param_1 + 0xcb0) = 0;
    if ((*(char *)(param_1 + 0x13a0) != '\0') || ((char)piVar9[0x88] != '\0')) {
      iVar6 = FUN_00280a00(piVar9);
      if (iVar6 != 0x8cd5) {
        FUN_002b8d80(param_1,7,0x5f);
        return '\0';
      }
      lVar8 = **(long **)(piVar9 + 0x9e);
      lVar1 = lVar8 + 8;
      if (lVar1 == 0) {
        *(undefined8 *)(param_1 + 0x38) = 0;
        FUN_002b8d80(param_1,6,2);
        return '\0';
      }
      uVar5 = FUN_00330ee0();
      iVar6 = FUN_00281b20(piVar9,uVar5);
      if (iVar6 != 0) {
        FUN_002b8dc0(param_1,iVar6);
        return '\0';
      }
      lVar2 = param_1 + 0x667d0;
      *(long *)(param_1 + 0x38) = lVar8 + 0x10;
      uVar13 = 0;
      uVar11 = 0;
      FUN_00360f80(lVar2,lVar1);
      piVar10 = piVar9 + 4;
      iVar6 = 1;
      do {
        local_8 = FUN_002f9ac0(*(undefined8 *)(piVar9 + uVar13 * 0x14 + 0x10),
                               *(undefined8 *)(piVar9 + uVar13 * 0x14 + 0x12));
        uVar12 = (uint)uVar13;
        if (*piVar10 != 0) {
          uVar11 = uVar11 | 1 << (ulong)(uVar12 & 0x1f);
        }
        if ((uVar12 == 0) || (local_8 != 0)) {
          FUN_003610e0(lVar2,iVar6);
          uVar3 = piVar9[0x89];
          if (uVar3 < 2) {
            uVar3 = 0;
          }
          FUN_00361060(lVar2,uVar13,&local_8,0,uVar3);
        }
        uVar13 = (ulong)(uVar12 + 1);
        piVar10 = piVar10 + 0x14;
        iVar6 = iVar6 + 1;
      } while (uVar12 + 1 != 4);
      FUN_003610c0(lVar2,uVar11);
      FUN_003611a0(lVar2,piVar9[0x8e]);
      *(undefined1 *)(param_1 + 0x13a0) = 0;
      FUN_002f12a0(piVar9);
      FUN_002f7720(param_1);
    }
  }
  if (*piVar9 == 0) {
    *(undefined1 *)(param_1 + 0x13a1) = 1;
  }
  return cVar4;
}

