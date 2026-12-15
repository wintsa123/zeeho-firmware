// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0079491c
// address: 0x79491c
// body: available
// range: 0x79491c-0x794af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0079491c(long param_1,long param_2,ulong param_3,long param_4)

{
  size_t sVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  lVar10 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar10) {
    lVar7 = param_2;
    do {
      while( true ) {
        lVar8 = lVar7 + 1;
        lVar4 = lVar8 * 2;
        plVar9 = (long *)(param_1 + lVar8 * 0x10);
        lVar8 = *(long *)(param_1 + lVar8 * 0x10);
        puVar3 = *(uint **)(lVar8 + 0x48);
        uVar6 = (ulong)*puVar3;
        uVar5 = (ulong)**(uint **)(plVar9[-1] + 0x48);
        sVar1 = uVar5;
        if (uVar6 < uVar5) {
          sVar1 = uVar6;
        }
        if (sVar1 == 0) break;
        iVar2 = memcmp(*(void **)(puVar3 + 2),*(void **)(*(uint **)(plVar9[-1] + 0x48) + 2),sVar1);
        if (iVar2 == 0) break;
        if (-1 < iVar2) goto LAB_00794968;
LAB_007949c4:
        lVar4 = lVar4 + -1;
        plVar9 = (long *)(param_1 + lVar4 * 8);
        *(undefined8 *)(param_1 + lVar7 * 8) = *(undefined8 *)(param_1 + lVar4 * 8);
        lVar7 = lVar4;
        if (lVar10 <= lVar4) goto LAB_007949e0;
      }
      if (uVar6 < uVar5) goto LAB_007949c4;
LAB_00794968:
      *(long *)(param_1 + lVar7 * 8) = lVar8;
      lVar7 = lVar4;
    } while (lVar4 < lVar10);
LAB_007949e0:
    if ((param_3 & 1) == 0) goto LAB_007949e8;
  }
  else {
    plVar9 = (long *)(param_1 + param_2 * 8);
    lVar4 = param_2;
    if ((param_3 & 1) != 0) goto LAB_00794a04;
LAB_007949e8:
    if (lVar4 == (long)(param_3 - 2) / 2) {
      lVar10 = lVar4 + 1;
      lVar4 = lVar10 * 2 + -1;
      *plVar9 = *(long *)(param_1 + lVar10 * 0x10 + -8);
      plVar9 = (long *)(param_1 + lVar4 * 8);
    }
  }
  if (param_2 < lVar4) {
    do {
      lVar10 = (lVar4 + -1) / 2;
      lVar7 = *(long *)(param_1 + lVar10 * 8);
      plVar9 = (long *)(param_1 + lVar10 * 8);
      puVar3 = *(uint **)(lVar7 + 0x48);
      uVar5 = (ulong)**(uint **)(param_4 + 0x48);
      uVar6 = (ulong)*puVar3;
      sVar1 = uVar6;
      if (uVar5 < uVar6) {
        sVar1 = uVar5;
      }
      if (sVar1 == 0) {
LAB_00794a84:
        if (uVar5 <= uVar6) {
LAB_00794a8c:
          *(long *)(param_1 + lVar4 * 8) = param_4;
          return;
        }
      }
      else {
        iVar2 = memcmp(*(void **)(puVar3 + 2),*(void **)(*(uint **)(param_4 + 0x48) + 2),sVar1);
        if (iVar2 == 0) goto LAB_00794a84;
        if (-1 < iVar2) goto LAB_00794a8c;
      }
      *(long *)(param_1 + lVar4 * 8) = lVar7;
      if (lVar10 <= param_2) break;
      lVar4 = lVar10;
    } while( true );
  }
LAB_00794a04:
  *plVar9 = param_4;
  return;
}

