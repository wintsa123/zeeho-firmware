// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00ade114
// address: 0xade114
// body: available
// range: 0xade114-0xade25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00ade114(long *param_1,undefined8 param_2,ulong param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  uVar7 = param_3 & 0xffffffff;
  uVar8 = 0;
  pcVar5 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
  if (pcVar5 != (code *)&LAB_005bb30c) {
    uVar8 = (*pcVar5)();
  }
  if ((int)param_3 < 0) {
    lVar6 = *(long *)(param_1[3] + (param_3 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar6 = *(long *)(param_1[0x1f] + uVar7 * 8);
  }
  if (lVar6 != 0) {
    if ((*(byte *)(lVar6 + 3) & 1) != 0) goto LAB_00ade18c;
    while ((lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0 && ((*(byte *)(lVar6 + 3) & 1) != 0))) {
LAB_00ade18c:
      iVar3 = FUN_00a5a418(*(undefined8 *)(lVar6 + 8),uVar7,0,uVar8);
      if (iVar3 == -1) {
        uVar4 = FUN_00add90c(param_2,*(ulong *)(param_1[3] + (param_3 & 0x7fffffff) * 0x10) &
                                     0xfffffffffffffff8,*(undefined8 *)(lVar6 + 8),param_4,0);
        FUN_00a80e4c(param_1,uVar7,uVar4);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bb3f8,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_013bb3f8 = DAT_013bb3f8 + 1;
          }
        } while (cVar1 != '\0');
        if (DAT_013bb3fc == '\0') {
          FUN_01002ae4();
          return uVar4;
        }
        return uVar4;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xade18c);
  (*pcVar5)();
}

