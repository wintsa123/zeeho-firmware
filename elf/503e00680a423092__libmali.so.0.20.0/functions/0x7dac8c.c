// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007dac8c
// address: 0x7dac8c
// body: available
// range: 0x7dac8c-0x7dad6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007dac8c(long param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  lVar5 = param_1 + 8;
  if (*(long *)(param_1 + 0x10) != 0) {
    bVar1 = *param_2;
    uVar9 = *(ulong *)(param_2 + 8);
    lVar8 = *(long *)(param_1 + 0x10);
    lVar6 = param_1 + 8;
    do {
      while( true ) {
        lVar3 = lVar8;
        bVar2 = *(byte *)(lVar3 + 0x20);
        lVar5 = lVar3;
        if (bVar2 == bVar1) break;
        if (bVar2 < bVar1) goto LAB_007dacd4;
        if (bVar2 <= bVar1) goto LAB_007dacf0;
LAB_007dacc0:
        lVar8 = *(long *)(lVar3 + 0x10);
        lVar6 = lVar3;
        if (*(long *)(lVar3 + 0x10) == 0) goto LAB_007daccc;
      }
      if (uVar9 <= *(ulong *)(lVar3 + 0x28)) {
        if (uVar9 < *(ulong *)(lVar3 + 0x28)) goto LAB_007dacc0;
LAB_007dacf0:
        lVar8 = *(long *)(lVar3 + 0x10);
        goto LAB_007dacf8;
      }
LAB_007dacd4:
      lVar8 = *(long *)(lVar3 + 0x18);
      lVar5 = lVar6;
    } while (*(long *)(lVar3 + 0x18) != 0);
  }
LAB_007daccc:
  lVar6 = lVar5;
  goto LAB_007dacd0;
LAB_007dacf8:
  lVar4 = lVar5;
  lVar7 = *(long *)(lVar3 + 0x18);
  if (lVar8 != 0) {
    do {
      lVar5 = lVar8;
      bVar2 = *(byte *)(lVar5 + 0x20);
      if (bVar1 == bVar2) {
        if (*(ulong *)(lVar5 + 0x28) < uVar9) goto LAB_007dad68;
      }
      else if (bVar2 <= bVar1 && bVar1 != bVar2) goto LAB_007dad68;
      lVar4 = lVar5;
      lVar8 = *(long *)(lVar5 + 0x10);
      if (*(long *)(lVar5 + 0x10) == 0) break;
    } while( true );
  }
  goto LAB_007dad20;
LAB_007dad68:
  lVar8 = *(long *)(lVar5 + 0x18);
  lVar5 = lVar4;
  goto LAB_007dacf8;
LAB_007dad20:
  if (lVar7 != 0) {
    if (bVar1 == *(byte *)(lVar7 + 0x20)) {
      if (uVar9 < *(ulong *)(lVar7 + 0x28)) goto LAB_007dad3c;
LAB_007dad54:
      lVar7 = *(long *)(lVar7 + 0x18);
    }
    else {
      if (*(byte *)(lVar7 + 0x20) <= bVar1) goto LAB_007dad54;
LAB_007dad3c:
      lVar6 = lVar7;
      lVar7 = *(long *)(lVar7 + 0x10);
    }
    goto LAB_007dad20;
  }
LAB_007dacd0:
  auVar10._8_8_ = lVar6;
  auVar10._0_8_ = lVar5;
  return auVar10;
}

