// 功能：功能未能确认；函数体调用了 FUN_007702e8。
// rea decompile_all
// name: FUN_007702e8
// address: 0x7702e8
// body: available
// range: 0x7702e8-0x770513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_007702e8(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  if (param_1 == param_2) {
    return '\x01';
  }
  if (param_1 == (long *)0x0 || param_2 == (long *)0x0) {
    return '\0';
  }
  cVar6 = '\0';
  if (((((0x17 < *(byte *)(param_1 + 2)) && (bVar3 = *(byte *)(param_2 + 2), 0x17 < bVar3)) &&
       (uVar7 = (uint)*(byte *)(param_1 + 2), uVar7 != 0x4e)) &&
      ((bVar3 != 0x4e && (*param_1 == *param_2)))) && (uVar7 - 0x18 == bVar3 - 0x18)) {
    uVar4 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    uVar8 = (uint)uVar4;
    if ((uVar8 == (*(uint *)((long)param_2 + 0x14) & 0xfffffff)) &&
       ((1 < (uVar7 - 0x4c & 0xff) ||
        ((*(ushort *)((long)param_1 + 0x12) & 0x7fff) ==
         (*(ushort *)((long)param_2 + 0x12) & 0x7fff))))) {
      if (uVar8 == 0) {
        return '\x01';
      }
      bVar3 = *(byte *)((long)param_2 + 0x17) & 0x40;
      lVar11 = uVar4 * -0x18;
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        if (bVar3 == 0) {
          lVar9 = 0;
          do {
            lVar10 = lVar9 + lVar11;
            lVar12 = lVar9 + lVar11;
            lVar9 = lVar9 + 0x18;
            cVar6 = FUN_007702e8(*(undefined8 *)((long)param_1 + lVar12),
                                 *(undefined8 *)((long)param_2 + lVar10));
            if (cVar6 == '\0') {
              return '\0';
            }
          } while (lVar9 != ((ulong)(uVar8 - 1) + 1) * 0x18);
        }
        else {
          lVar12 = param_2[-1];
          lVar9 = 0;
          do {
            puVar1 = (undefined8 *)(lVar12 + lVar9);
            lVar10 = lVar9 + lVar11;
            lVar9 = lVar9 + 0x18;
            cVar6 = FUN_007702e8(*(undefined8 *)((long)param_1 + lVar10),*puVar1);
            if (cVar6 == '\0') {
              return '\0';
            }
          } while (lVar9 != ((ulong)(uVar8 - 1) + 1) * 0x18);
        }
      }
      else {
        lVar12 = param_1[-1];
        lVar9 = (ulong)(uVar8 - 1) + 1;
        if (bVar3 == 0) {
          lVar10 = 0;
          do {
            lVar5 = lVar10 + lVar11;
            puVar1 = (undefined8 *)(lVar12 + lVar10);
            lVar10 = lVar10 + 0x18;
            cVar6 = FUN_007702e8(*puVar1,*(undefined8 *)((long)param_2 + lVar5));
            if (cVar6 == '\0') {
              return '\0';
            }
          } while (lVar10 != lVar9 * 0x18);
        }
        else {
          lVar10 = param_2[-1];
          lVar11 = 0;
          do {
            puVar1 = (undefined8 *)(lVar10 + lVar11);
            puVar2 = (undefined8 *)(lVar12 + lVar11);
            lVar11 = lVar11 + 0x18;
            cVar6 = FUN_007702e8(*puVar2,*puVar1);
            if (cVar6 == '\0') {
              return '\0';
            }
          } while (lVar11 != lVar9 * 0x18);
        }
      }
    }
  }
  return cVar6;
}

