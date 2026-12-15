// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00f52a34
// address: 0xf52a34
// body: available
// range: 0xf52a34-0xf52d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f52d18) */

undefined4 * FUN_00f52a34(undefined4 *param_1,long param_2,char param_3)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  long lVar4;
  allocator *paVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  byte *pbVar9;
  long lVar10;
  allocator aaStack_18 [16];
  long local_8;
  
  pbVar3 = *(byte **)(param_2 + 0x70);
  bVar7 = *pbVar3;
  if (bVar7 == 0x2e) {
    pbVar9 = pbVar3 + 1;
    *(byte **)(param_2 + 0x70) = pbVar9;
    pbVar3 = pbVar9;
    while( true ) {
      bVar7 = *pbVar3;
      if ((9 < (byte)(bVar7 - 0x30)) && (5 < (byte)((bVar7 & 0xdf) + 0xbf))) break;
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_2 + 0x70) = pbVar3;
    }
    if (pbVar9 == pbVar3) goto joined_r0x00f52be4;
  }
  else {
joined_r0x00f52be4:
    if (param_3 != '\0') {
      lVar10 = *(long *)(param_2 + 0x50);
      std::string::string((string *)&local_8,
                          "invalid hexadecimal floating-point constant: expected at least one significand digit"
                          ,aaStack_18);
      *(long *)(param_2 + 0x40) = lVar10;
      std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
      lVar4 = *(long *)(param_2 + 0x70);
      *(long *)(param_1 + 2) = lVar10;
      *param_1 = 1;
      *(long *)(param_1 + 4) = lVar4 - lVar10;
      *(undefined8 *)(param_1 + 6) = 0;
      param_1[8] = 0x40;
      paVar5 = (allocator *)(local_8 + -0x18);
      if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        return param_1;
      }
      piVar8 = (int *)(local_8 + -8);
      do {
        iVar6 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_00f52b94;
    }
  }
  if ((bVar7 & 0xdf) == 0x50) {
    pbVar9 = pbVar3 + 1;
    *(byte **)(param_2 + 0x70) = pbVar9;
    bVar7 = pbVar3[1];
    if ((bVar7 - 0x2b & 0xfd) == 0) {
      pbVar9 = pbVar3 + 2;
      *(byte **)(param_2 + 0x70) = pbVar9;
      bVar7 = pbVar3[2];
    }
    pbVar3 = pbVar9;
    if ((byte)(bVar7 - 0x30) < 10) {
      do {
        pbVar3 = pbVar3 + 1;
        *(byte **)(param_2 + 0x70) = pbVar3;
      } while ((byte)(*pbVar3 - 0x30) < 10);
      if (pbVar3 != pbVar9) {
        lVar4 = *(long *)(param_2 + 0x50);
        *param_1 = 6;
        *(long *)(param_1 + 2) = lVar4;
        *(long *)(param_1 + 4) = (long)pbVar3 - lVar4;
        param_1[8] = 0x40;
        *(undefined8 *)(param_1 + 6) = 0;
        return param_1;
      }
    }
    lVar10 = *(long *)(param_2 + 0x50);
    std::string::string((string *)&local_8,
                        "invalid hexadecimal floating-point constant: expected at least one exponent digit"
                        ,aaStack_18);
    *(long *)(param_2 + 0x40) = lVar10;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
    lVar4 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar10;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar4 - lVar10;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0x40;
    paVar5 = (allocator *)(local_8 + -0x18);
    if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    piVar8 = (int *)(local_8 + -8);
    do {
      iVar6 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    lVar10 = *(long *)(param_2 + 0x50);
    std::string::string((string *)&local_8,
                        "invalid hexadecimal floating-point constant: expected exponent part \'p\'",
                        aaStack_18);
    *(long *)(param_2 + 0x40) = lVar10;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
    lVar4 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar10;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar4 - lVar10;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0x40;
    paVar5 = (allocator *)(local_8 + -0x18);
    if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    piVar8 = (int *)(local_8 + -8);
    do {
      iVar6 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
LAB_00f52b94:
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy(paVar5);
  }
  return param_1;
}

