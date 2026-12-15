// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00e56ea0。
// rea decompile_all
// name: FUN_00e571a4
// address: 0xe571a4
// body: available
// range: 0xe571a4-0xe572df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e571a4(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong local_8;
  
  lVar11 = *(long *)(param_2 + 8);
  if (lVar11 != 0) {
    do {
      while (uVar6 = FUN_00f0b6b8(lVar11), 0x17 < *(byte *)(uVar6 + 0x10)) {
        uVar3 = *(uint *)(param_1 + 0x88);
        lVar9 = *(long *)(param_1 + 0x78);
        local_8 = uVar6;
        if (uVar3 != 0) {
          uVar4 = uVar3 - 1;
          uVar2 = uVar4 & ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9);
          uVar8 = (ulong)uVar2;
          uVar10 = *(ulong *)(lVar9 + uVar8 * 8);
          if (uVar6 != uVar10) {
            if (uVar10 == 0xfffffffffffffff8) goto LAB_00e57224;
            iVar1 = 2;
            uVar8 = (ulong)(uVar2 + 1 & uVar4);
            uVar10 = *(ulong *)(lVar9 + uVar8 * 8);
            while (uVar6 != uVar10) {
              if (uVar10 == 0xfffffffffffffff8) goto LAB_00e57224;
              uVar2 = (int)uVar8 + iVar1;
              iVar1 = iVar1 + 1;
              uVar8 = (ulong)(uVar2 & uVar4);
              uVar10 = *(ulong *)(lVar9 + uVar8 * 8);
            }
          }
          if (lVar9 + uVar8 * 8 != lVar9 + (ulong)uVar3 * 8) break;
        }
LAB_00e57224:
        if ((*(long *)(uVar6 + 0x28) == 0) || (cVar5 = FUN_00e56ea0(param_1), cVar5 == '\0')) break;
        puVar7 = *(ulong **)(param_1 + 0x98);
        if (puVar7 == *(ulong **)(param_1 + 0xa0)) {
          FUN_00e570c8(param_1 + 0x90,&local_8);
          break;
        }
        lVar9 = 0;
        if (puVar7 != (ulong *)0x0) {
          *puVar7 = local_8;
          lVar9 = *(long *)(param_1 + 0x98);
        }
        *(long *)(param_1 + 0x98) = lVar9 + 8;
        lVar11 = *(long *)(lVar11 + 8);
        if (lVar11 == 0) {
          return;
        }
      }
      lVar11 = *(long *)(lVar11 + 8);
    } while (lVar11 != 0);
  }
  return;
}

