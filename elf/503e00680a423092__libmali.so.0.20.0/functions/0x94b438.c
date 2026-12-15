// 功能：功能未能确认；通过 *plVar5 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0094b438
// address: 0x94b438
// body: available
// range: 0x94b438-0x94b57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0094b438(long param_1,long param_2,uint param_3)

{
  ulong *puVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  long *plVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  int iVar9;
  
  puVar7 = *(ulong **)(param_2 + 0x70);
  puVar1 = puVar7 + (ulong)*(uint *)(param_2 + 0x78) * 2;
  if (puVar7 == puVar1) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    do {
      if (((*puVar7 >> 1 & 3) == 0) && (lVar8 = *(long *)(*puVar7 & 0xfffffffffffffff8), lVar8 != 0)
         ) {
        if (*(short *)(lVar8 + 0x18) == 0x2f) {
          iVar9 = iVar9 + 1;
        }
        if ((*(short *)(lVar8 + 0x18) < 0) && (uVar3 = *(ushort *)(lVar8 + 0x38), uVar3 != 0)) {
          lVar6 = 0;
          do {
            plVar5 = *(long **)(param_1 + 0x88);
            bVar2 = *(byte *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x20) + lVar6) + 0x28) +
                             (ulong)*(uint *)(*(long *)(lVar8 + 0x20) + lVar6 + 8) * 0x10);
            if ((bVar2 != 0) && ((long *)plVar5[(ulong)bVar2 + 0xe] != (long *)0x0)) {
              if (*(code **)(*plVar5 + 0x130) == (code *)&LAB_00620a30) {
                uVar4 = *(ushort *)(*(long *)plVar5[(ulong)bVar2 + 0xe] + 0x18);
              }
              else {
                plVar5 = (long *)(**(code **)(*plVar5 + 0x130))(plVar5,(ulong)bVar2);
                uVar4 = *(ushort *)(*plVar5 + 0x18);
              }
              if (param_3 == uVar4) {
                iVar9 = iVar9 + 1;
                break;
              }
            }
            lVar6 = lVar6 + 0x28;
          } while (lVar6 != (ulong)(uVar3 - 1) * 0x28 + 0x28);
        }
      }
      puVar7 = puVar7 + 2;
    } while (puVar1 != puVar7);
  }
  return iVar9;
}

