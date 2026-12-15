// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b70fe0
// address: 0xb70fe0
// body: available
// range: 0xb70fe0-0xb7117f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b70fe0(long *param_1,long param_2)

{
  short *psVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  ulong *puVar7;
  ushort *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  
  lVar11 = *(long *)(param_2 + 0x38);
  if (*(long *)(param_2 + 0x58) != *(long *)(param_2 + 0x60)) {
    FUN_00b70a28(param_1,lVar11);
    puVar12 = *(undefined8 **)(param_2 + 0x60);
    for (puVar10 = *(undefined8 **)(param_2 + 0x58); puVar10 != puVar12; puVar10 = puVar10 + 1) {
      FUN_00b70300(param_1,*puVar10);
    }
    return;
  }
  puVar7 = (ulong *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8);
  if (puVar7 == (ulong *)(param_2 + 0x18)) {
    return;
  }
  if (puVar7 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xb71178);
    (*pcVar5)();
  }
  uVar9 = *puVar7;
  if (((uint)uVar9 >> 2 & 1) == 0) {
    uVar3 = *(ushort *)((long)puVar7 + 0x36);
    if ((uVar3 >> 2 & 1) != 0) {
      while( true ) {
        puVar7 = (ulong *)(uVar9 & 0xfffffffffffffff8);
        uVar3 = *(ushort *)((long)puVar7 + 0x36);
        if ((uVar3 >> 2 & 1) == 0) break;
        uVar9 = *puVar7;
      }
    }
    if ((uVar3 & 0xc) != 0) goto LAB_00b71080;
  }
  else if (((*(ushort *)((long)puVar7 + 0x36) & 0xc) != 0) &&
          ((*(ushort *)((long)puVar7 + 0x36) & 4) == 0)) {
LAB_00b71080:
    cVar6 = FUN_00a59d64(puVar7,8,1);
    if (cVar6 == '\0') {
      return;
    }
    goto LAB_00b71094;
  }
  if ((*(ulong *)(puVar7[3] + 8) >> 3 & 1) == 0) {
    return;
  }
LAB_00b71094:
  if ((*(char *)(*(long *)(lVar11 + 0x38) + 0x70) != '\0') &&
     (puVar8 = (ushort *)FUN_00a81654(*(undefined8 *)(lVar11 + 0x28)), puVar8 != (ushort *)0x0)) {
    uVar3 = *puVar8;
    while (uVar3 != 0) {
      lVar11 = *param_1;
      if (lVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xb71180);
        (*pcVar5)();
      }
      uVar2 = *(uint *)(*(long *)(lVar11 + 8) + (ulong)uVar3 * 0x18 + 0x10);
      lVar4 = (ulong)(uVar2 >> 4) * 2;
      psVar1 = (short *)(*(long *)(lVar11 + 0x38) + lVar4);
      uVar3 = *(short *)(*(long *)(lVar11 + 0x38) + lVar4) + uVar3 * ((ushort)uVar2 & 0xf);
      do {
        psVar1 = psVar1 + 1;
        if (psVar1 == (short *)0x0) break;
        *(ulong *)(param_1[1] + (ulong)(uVar3 >> 6) * 8) =
             *(ulong *)(param_1[1] + (ulong)(uVar3 >> 6) * 8) | 1L << (uVar3 & 0x3f);
        uVar3 = *psVar1 + uVar3;
      } while (*psVar1 != 0);
      puVar8 = puVar8 + 1;
      if (puVar8 == (ushort *)0x0) {
        return;
      }
      uVar3 = *puVar8;
    }
  }
  return;
}

