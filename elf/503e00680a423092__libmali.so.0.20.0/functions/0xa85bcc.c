// 功能：功能未能确认；可见对 SBORROW4、SBORROW8 的调用。
// rea decompile_all
// name: FUN_00a85bcc
// address: 0xa85bcc
// body: available
// range: 0xa85bcc-0xa85d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a85bcc(long *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  byte *pbVar8;
  code *pcVar9;
  long *plVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  
  pbVar11 = (byte *)param_1[1];
  pbVar8 = (byte *)param_1[-2];
  lVar13 = *param_1;
  lVar12 = param_1[2];
  bVar3 = *pbVar11;
  bVar4 = *pbVar8 <= bVar3;
  if (bVar3 == *pbVar8) goto LAB_00a85c44;
LAB_00a85c0c:
  bVar4 = !bVar4;
LAB_00a85c10:
  do {
    plVar10 = param_1;
    if (!bVar4) {
LAB_00a85cc4:
      *param_1 = lVar13;
      param_1[1] = (long)pbVar11;
      param_1[2] = lVar12;
      return;
    }
    while( true ) {
      param_1 = plVar10 + -3;
      *plVar10 = *param_1;
      plVar10[1] = plVar10[-2];
      plVar10[2] = plVar10[-1];
      pbVar8 = (byte *)plVar10[-5];
      bVar3 = *pbVar11;
      bVar4 = *pbVar8 <= bVar3;
      if (bVar3 != *pbVar8) goto LAB_00a85c0c;
LAB_00a85c44:
      if (bVar3 != 0) break;
      bVar4 = true;
      if ((((*(uint *)(pbVar11 + 4) < *(uint *)(pbVar8 + 4)) ||
           (bVar4 = false, *(uint *)(pbVar8 + 4) < *(uint *)(pbVar11 + 4))) ||
          (bVar4 = true, lVar12 < param_1[-1])) || (bVar4 = false, param_1[-1] < lVar12))
      goto LAB_00a85c10;
      plVar10 = param_1;
      if (*(uint *)(param_1[-3] + 0xd8) <= *(uint *)(lVar13 + 0xd8)) goto LAB_00a85cc4;
    }
    pcVar9 = *(code **)(**(long **)(*(long *)(*(long *)(*(long *)(pbVar11 + 8) + 0x20) + 0x38) +
                                   0x10) + 0x30);
    if (pcVar9 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xa85c74);
      (*pcVar9)();
    }
    lVar7 = (*pcVar9)();
    iVar1 = *(int *)(pbVar11 + 0x10);
    bVar6 = *(int *)(lVar7 + 8) == 1;
    iVar2 = *(int *)(param_1[-2] + 0x10);
    bVar5 = SBORROW4(iVar1,iVar2);
    bVar4 = iVar1 - iVar2 < 0;
    if (iVar1 == iVar2) {
      lVar7 = param_1[-1];
      bVar5 = SBORROW8(lVar7,lVar12);
      bVar4 = lVar7 - lVar12 < 0;
      if (lVar7 == lVar12) {
        bVar4 = *(uint *)(param_1[-3] + 0xd8) <= *(uint *)(lVar13 + 0xd8);
        goto LAB_00a85c0c;
      }
      if (bVar6) goto LAB_00a85d24;
LAB_00a85d0c:
      bVar4 = bVar4 == bVar5;
      goto LAB_00a85c10;
    }
    if (bVar6) goto LAB_00a85d0c;
LAB_00a85d24:
    bVar4 = bVar4 != bVar5;
  } while( true );
}

