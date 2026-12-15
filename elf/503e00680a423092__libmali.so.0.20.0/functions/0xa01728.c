// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a01728
// address: 0xa01728
// body: available
// range: 0xa01728-0xa01933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa01930 to 0x9fb508 FUN_009fb508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a01728(long param_1,undefined8 param_2,ulong param_3)

{
  short sVar1;
  ushort uVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  code *pcVar6;
  long lVar7;
  short *psVar8;
  long lVar9;
  ulong uVar10;
  short *psVar11;
  uint uVar12;
  
  FUN_00a0e7c8(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x70),
               *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),param_1 + 0xb0);
  lVar7 = *(long *)(param_1 + 0x80);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xa01844);
    (*pcVar6)();
  }
  lVar9 = lVar7 + 8;
  lVar3 = (param_3 & 0xffffffff) * 4;
  uVar2 = *(ushort *)(*(long *)(lVar7 + 0x30) + lVar3);
  uVar10 = (ulong)uVar2;
  uVar12 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + lVar3 + 2);
  if (uVar2 == 0) {
LAB_00a0187c:
    uVar2 = *(ushort *)(*(long *)(lVar9 + 0x28) + lVar3);
    uVar10 = (ulong)uVar2;
    uVar12 = (uint)*(ushort *)(*(long *)(lVar9 + 0x28) + lVar3 + 2);
    if (uVar2 == 0) {
LAB_00a01848:
      if (DAT_013e99b8 == '\0') {
        return;
      }
      FUN_009fb508(param_2);
      return;
    }
    do {
      psVar11 = (short *)(*(long *)(lVar9 + 0x30) +
                         (ulong)*(uint *)(*(long *)(lVar7 + 8) + uVar10 * 0x18 + 8) * 2);
      do {
        if (psVar11 == (short *)0x0) break;
        if (*(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + uVar10 * 8) != 0) {
          FUN_00a111ec(*(undefined8 *)(param_1 + 0xa8),param_2,uVar10,0xffffffff,0);
        }
        sVar1 = *psVar11;
        uVar10 = (ulong)(ushort)(sVar1 + (short)uVar10);
        psVar11 = psVar11 + 1;
      } while (sVar1 != 0);
      if (uVar12 == 0) goto LAB_00a01848;
      lVar7 = *(long *)(param_1 + 0x80);
      uVar10 = (ulong)uVar12;
      uVar12 = 0;
      if (lVar7 == 0) goto LAB_00a01834;
      lVar9 = lVar7 + 8;
    } while( true );
  }
  bVar4 = false;
  while( true ) {
    bVar5 = 1;
    psVar11 = (short *)(*(long *)(lVar9 + 0x30) +
                       (ulong)*(uint *)(*(long *)(lVar7 + 8) + uVar10 * 0x18 + 8) * 2);
    while (psVar11 != (short *)0x0) {
      lVar7 = *(long *)(param_1 + 0x78);
      if (*(long *)(*(long *)(lVar7 + 0xf8) + uVar10 * 8) != 0) {
        FUN_00a0d42c(*(undefined8 *)(param_1 + 0xa8),param_2,uVar10);
        lVar7 = *(long *)(param_1 + 0x78);
      }
      psVar8 = psVar11 + 1;
      if ((1L << ((uint)uVar10 & 0x3f) & *(ulong *)(*(long *)(lVar7 + 0x118) + (uVar10 >> 6) * 8))
          == 0) {
        bVar5 = 0;
      }
      if (*psVar11 == 0) {
        psVar8 = (short *)0x0;
      }
      uVar10 = (ulong)(ushort)(*psVar11 + (short)uVar10);
      psVar11 = psVar8;
    }
    bVar4 = (bool)(bVar5 | bVar4);
    if (uVar12 == 0) {
      if (bVar4) goto LAB_00a01848;
      lVar7 = *(long *)(param_1 + 0x80);
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xa01914);
        (*pcVar6)();
      }
      lVar9 = lVar7 + 8;
      goto LAB_00a0187c;
    }
    lVar7 = *(long *)(param_1 + 0x80);
    uVar10 = (ulong)uVar12;
    uVar12 = 0;
    if (lVar7 == 0) break;
    lVar9 = lVar7 + 8;
  }
LAB_00a01834:
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1000,0xa0183c);
  (*pcVar6)();
}

