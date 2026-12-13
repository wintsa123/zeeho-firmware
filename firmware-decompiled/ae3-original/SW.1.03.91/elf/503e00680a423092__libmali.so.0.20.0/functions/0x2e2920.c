// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002e2920
// address: 0x2e2920
// body: available
// range: 0x2e2920-0x2e2b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e2920(long param_1,undefined8 *param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x79c0);
  if (param_2 == (undefined8 *)0x0) {
    if (*(long *)(lVar7 + 0x28) == 0) {
      *(undefined8 *)(lVar7 + 0x28) = 0;
      *(undefined8 *)(lVar7 + 0x40) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x58) == 0) {
      *(undefined8 *)(lVar7 + 0x58) = 0;
      *(undefined8 *)(lVar7 + 0x70) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x88) == 0) {
      *(undefined8 *)(lVar7 + 0x88) = 0;
      *(undefined8 *)(lVar7 + 0xa0) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0xb8) == 0) {
      *(undefined8 *)(lVar7 + 0xb8) = 0;
      *(undefined8 *)(lVar7 + 0xd0) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0xe8) == 0) {
      *(undefined8 *)(lVar7 + 0xe8) = 0;
      *(undefined8 *)(lVar7 + 0x100) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x118) == 0) {
      *(undefined8 *)(lVar7 + 0x118) = 0;
      *(undefined8 *)(lVar7 + 0x130) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x148) == 0) {
      *(undefined8 *)(lVar7 + 0x148) = 0;
      *(undefined8 *)(lVar7 + 0x160) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x178) == 0) {
      *(undefined8 *)(lVar7 + 0x178) = 0;
      *(undefined8 *)(lVar7 + 400) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x1a8) == 0) {
      *(undefined8 *)(lVar7 + 0x1a8) = 0;
      *(undefined8 *)(lVar7 + 0x1c0) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x1d8) == 0) {
      *(undefined8 *)(lVar7 + 0x1d8) = 0;
      *(undefined8 *)(lVar7 + 0x1f0) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x208) == 0) {
      *(undefined8 *)(lVar7 + 0x208) = 0;
      *(undefined8 *)(lVar7 + 0x220) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x238) == 0) {
      *(undefined8 *)(lVar7 + 0x238) = 0;
      *(undefined8 *)(lVar7 + 0x250) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x268) == 0) {
      *(undefined8 *)(lVar7 + 0x268) = 0;
      *(undefined8 *)(lVar7 + 0x280) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x298) == 0) {
      *(undefined8 *)(lVar7 + 0x298) = 0;
      *(undefined8 *)(lVar7 + 0x2b0) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x2c8) == 0) {
      *(undefined8 *)(lVar7 + 0x2c8) = 0;
      *(undefined8 *)(lVar7 + 0x2e0) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
    if (*(long *)(lVar7 + 0x2f8) == 0) {
      *(undefined8 *)(lVar7 + 0x2f8) = 0;
      *(undefined8 *)(lVar7 + 0x310) = 0;
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
  }
  else {
    piVar1 = (int *)(param_2 + 1);
    plVar6 = (long *)(lVar7 + 0x28);
    do {
      while ((undefined8 *)*plVar6 == param_2) {
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*param_2)(param_2);
        }
        *plVar6 = 0;
        plVar2 = plVar6 + 6;
        plVar6[3] = 0;
        *(undefined1 *)(lVar7 + 0x5b8) = 0;
        plVar6 = plVar2;
        if (plVar2 == (long *)(lVar7 + 0x328)) {
          return;
        }
      }
      plVar6 = plVar6 + 6;
    } while (plVar6 != (long *)(lVar7 + 0x328));
  }
  return;
}

