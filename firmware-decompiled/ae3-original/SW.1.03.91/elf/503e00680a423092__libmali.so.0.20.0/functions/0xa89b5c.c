// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x7c 处的操作。
// rea decompile_all
// name: FUN_00a89b5c
// address: 0xa89b5c
// body: available
// range: 0xa89b5c-0xa89ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a89b5c(long param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long local_8;
  
  if (*(long *)(param_1 + 0x28) == *(long *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  }
  lVar4 = *(long *)(param_1 + 0x50);
  uVar5 = *(long *)(param_1 + 0x58) - lVar4 >> 3;
  iVar2 = *(int *)(*(long *)(param_1 + 8) + 4);
  uVar9 = uVar5 & 0xffffffff;
  if ((int)uVar5 == 0) {
LAB_00a89ca8:
    *(undefined1 *)(param_1 + 0x70) = 0;
    return;
  }
  uVar5 = 0;
  do {
    iVar8 = (int)uVar5;
    lVar4 = *(long *)(lVar4 + uVar5 * 8);
    uVar1 = *(uint *)(lVar4 + 0x114);
    if (*(int *)(param_1 + 0x18) == 1) {
      uVar1 = *(uint *)(lVar4 + 0x110);
    }
    if (uVar1 < *(uint *)(param_1 + 0x7c)) {
      *(uint *)(param_1 + 0x7c) = uVar1;
    }
    if (((iVar2 != 0) || (uVar1 <= *(uint *)(param_1 + 0x74))) &&
       (cVar3 = FUN_00a86dbc(param_1,lVar4), cVar3 == '\0')) {
      plVar6 = *(long **)(param_1 + 0x30);
      if (DAT_013eb540 <= (uint)((long)plVar6 - *(long *)(param_1 + 0x28) >> 3)) goto LAB_00a89ca8;
      local_8 = lVar4;
      if (plVar6 == *(long **)(param_1 + 0x38)) {
        FUN_005e1f14(param_1 + 0x28,&local_8);
      }
      else {
        if (plVar6 == (long *)0x0) {
          lVar4 = 0;
        }
        else {
          *plVar6 = lVar4;
          lVar4 = *(long *)(param_1 + 0x30);
        }
        *(long *)(param_1 + 0x30) = lVar4 + 8;
      }
      iVar8 = iVar8 + -1;
      uVar9 = (ulong)((int)uVar9 - 1);
      *(uint *)(local_8 + 0xdc) = *(uint *)(local_8 + 0xdc) | *(uint *)(param_1 + 0x18);
      lVar4 = *(long *)(param_1 + 0x50);
      lVar7 = *(long *)(lVar4 + uVar5 * 8);
      *(uint *)(lVar7 + 0xdc) = *(uint *)(lVar7 + 0xdc) & (*(uint *)(param_1 + 0x40) ^ 0xffffffff);
      *(undefined8 *)(lVar4 + uVar5 * 8) = *(undefined8 *)(*(long *)(param_1 + 0x58) + -8);
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -8;
    }
    uVar5 = (ulong)(iVar8 + 1U);
    if ((uint)uVar9 == iVar8 + 1U) goto LAB_00a89ca8;
    lVar4 = *(long *)(param_1 + 0x50);
  } while( true );
}

