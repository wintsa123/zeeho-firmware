// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00bbd3d4
// address: 0xbbd3d4
// body: available
// range: 0xbbd3d4-0xbbd543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbd3d4(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  iVar6 = 0;
  lVar5 = *param_1;
  if ((int)param_1[2] != 0) {
    uVar2 = (int)param_1[2] - 1;
    uVar4 = (ulong)(uVar2 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar9 = (undefined8 *)(lVar5 + uVar4 * 0x10);
    uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
    if (uVar8 == param_2) {
      iVar6 = *(int *)(puVar9 + 1);
LAB_00bbd40c:
      *puVar9 = 0xfffffffffffffff0;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    }
    else if (uVar8 != 0xfffffffffffffff8) {
      iVar6 = 1;
      uVar10 = uVar4;
      do {
        uVar1 = (int)uVar10 + iVar6;
        iVar6 = iVar6 + 1;
        uVar10 = (ulong)(uVar1 & uVar2);
        uVar11 = *(ulong *)(lVar5 + uVar10 * 0x10);
        if (uVar11 == param_2) {
          iVar6 = *(int *)(lVar5 + uVar10 * 0x10 + 8);
          if (uVar8 != 0xfffffffffffffff8) goto LAB_00bbd4cc;
          goto LAB_00bbd42c;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      iVar6 = 0;
LAB_00bbd4cc:
      iVar7 = 1;
      do {
        uVar1 = (int)uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        puVar9 = (undefined8 *)(lVar5 + uVar4 * 0x10);
        uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
        if (uVar8 == param_2) goto LAB_00bbd40c;
      } while (uVar8 != 0xfffffffffffffff8);
    }
  }
LAB_00bbd42c:
  if (*(char *)(param_2 + 0x10) == 'N') {
    lVar5 = param_1[0xd];
    if ((int)param_1[0xf] != 0) {
      uVar2 = (int)param_1[0xf] - 1;
      uVar4 = (ulong)(iVar6 * 0x25 & uVar2);
      lVar3 = uVar4 * 0x10;
      if (iVar6 != *(int *)(lVar5 + lVar3)) {
        if (*(int *)(lVar5 + lVar3) == -1) {
          return;
        }
        iVar7 = 1;
        while( true ) {
          uVar1 = (int)uVar4 + iVar7;
          iVar7 = iVar7 + 1;
          uVar4 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar4 * 0x10;
          if (iVar6 == *(int *)(lVar5 + lVar3)) break;
          if (*(int *)(lVar5 + lVar3) == -1) {
            return;
          }
        }
      }
      *(undefined4 *)(lVar5 + lVar3) = 0xfffffffe;
      *(int *)(param_1 + 0xe) = (int)param_1[0xe] + -1;
      *(int *)((long)param_1 + 0x74) = *(int *)((long)param_1 + 0x74) + 1;
      return;
    }
  }
  return;
}

