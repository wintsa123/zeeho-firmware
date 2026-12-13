// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0025d760
// address: 0x25d760
// body: available
// range: 0x25d760-0x25d897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d760(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *(long *)(param_1 + 0x20);
  lVar8 = *(long *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(lVar7 + 0x80);
  if (*(long *)(lVar7 + 0x78) == 0) {
    puVar6 = *(undefined8 **)(param_1 + 0x38);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    if (*(long *)(param_1 + 0x5d8) == 0) goto LAB_0025d7b4;
  }
  else {
    lVar5 = FUN_0039f460(*(long *)(lVar7 + 0x78),*(undefined8 *)(param_1 + 0x38));
    *(long *)(param_1 + 0x38) = lVar5;
    if (*(long *)(param_1 + 0x5d8) == 0) goto LAB_0025d7b4;
    if ((lVar5 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(lVar7 + 0xe8))) {
      if ((*(long *)(lVar7 + 0xd8) != 0) ||
         (*(ulong *)(lVar7 + 0xe0) < (ulong)*(uint *)(param_1 + 0x5e8))) {
        FUN_0025f120(param_1);
        goto LAB_0025d7b4;
      }
    }
  }
  FUN_0025f0e0(param_1);
LAB_0025d7b4:
  FUN_002e2840(lVar8,param_1);
  if ((*(int *)(lVar8 + 0x10) != 0) &&
     (FUN_002e5b60(lVar8,param_1), *(char *)(param_1 + 0x5e4) != '\0')) {
    FUN_0025afa0(lVar8,param_1);
  }
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(lVar7 + 0x68);
  *(undefined4 *)(param_1 + 0x584) = *(undefined4 *)(lVar7 + 0x84);
  *(bool *)(param_1 + 0x5e5) = *(long *)(lVar7 + 0xa8) != 0;
  *(undefined4 *)(param_1 + 0x5ec) = *(undefined4 *)(lVar7 + 0xf0);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  return;
}

