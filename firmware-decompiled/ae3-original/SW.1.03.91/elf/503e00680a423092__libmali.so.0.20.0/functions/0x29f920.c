// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029f920
// address: 0x29f920
// body: available
// range: 0x29f920-0x29faf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0029f920(long param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 auStack_4 [4];
  
  if (param_3 == 0x8072) {
LAB_0029fa34:
    cVar5 = FUN_002f51e0(param_1,param_2,param_3,auStack_4);
    cVar7 = '\0';
    if (cVar5 != '\0') {
      FUN_002b5ce0(param_4,0,auStack_4,1);
      return cVar5;
    }
  }
  else {
    if (param_3 < 0x8073) {
      if (param_3 - 0x2800 < 4) goto LAB_0029fa34;
    }
    else if ((0x884b < param_3) && ((param_3 < 0x884e || (param_3 == 0x8a48)))) goto LAB_0029fa34;
    if (param_4 == (undefined4 *)0x0) {
      cVar7 = '\0';
      FUN_002b8d80(param_1,2,0x3d);
    }
    else {
      lVar1 = *(long *)(param_1 + 0x28) + 0x29f0;
      puVar6 = (undefined8 *)FUN_002849c0(param_1 + 0x10a68,lVar1,param_2);
      if ((puVar6 == (undefined8 *)0x0) &&
         (puVar6 = (undefined8 *)FUN_0029eb20(param_1,param_2,param_1 + 0x10a68,lVar1),
         puVar6 == (undefined8 *)0x0)) {
        return '\0';
      }
      if (param_3 == 0x813a) {
        cVar7 = '\x01';
        *param_4 = *(undefined4 *)(puVar6 + 0xb);
      }
      else if (param_3 == 0x813b) {
        cVar7 = '\x01';
        *param_4 = *(undefined4 *)((long)puVar6 + 0x5c);
      }
      else if (param_3 == 0x1004) {
        cVar7 = '\x01';
        FUN_002cfea0(puVar6 + 9,param_4);
      }
      else {
        cVar7 = '\0';
        FUN_002b8d80(param_1,1,0xb);
      }
      piVar2 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)(puVar6);
      }
    }
  }
  return cVar7;
}

