// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00bc8a2c
// address: 0xbc8a2c
// body: available
// range: 0xbc8a2c-0xbc8bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00bc8a2c(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  ulong uVar5;
  long *plVar6;
  long local_28;
  long local_20;
  long *local_18;
  long local_10 [2];
  
  if (((*param_1 != 0) && ((*(ushort *)(param_2 + 0x12) >> 7 & 7) < 2)) &&
     ((*(ushort *)(param_2 + 0x12) & 1) == 0)) {
    if (*(long *)(param_2 + 8) == 0) {
      local_10[0] = param_2;
      FUN_00bbd3d4(param_1 + 0xc);
      FUN_007579c0(param_1 + 0x46,local_10);
      return '\x01';
    }
    uVar5 = FUN_00dc1a84(*param_1);
    uVar1 = (uint)uVar5 & 7;
    if (uVar1 == 3) {
      if (uVar5 >> 0x3d == 1) {
        cVar4 = FUN_00bc89c0(param_1,param_2);
        return cVar4;
      }
    }
    else if (uVar1 - 1 < 2) {
      local_10[0] = 0;
      cVar4 = FUN_00bc8054(param_1,param_2,uVar5,*(undefined8 *)(param_2 + -0x18),local_10);
      if (cVar4 != '\0') {
        plVar6 = (long *)FUN_00bbd544(local_10,param_2,param_2,param_1);
        FUN_00cd2174(param_2,plVar6);
        FUN_00f11284(param_2,plVar6);
        local_28 = param_2;
        FUN_00bbd3d4(param_1 + 0xc,param_2);
        FUN_007579c0(param_1 + 0x46,&local_28);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x13bbbb8,0x10);
          if (bVar3) {
            cVar2 = ExclusiveMonitorsStatus();
            DAT_013bbbb8 = DAT_013bbbb8 + 1;
          }
        } while (cVar2 != '\0');
        if (DAT_013bbbbc == '\0') {
          FUN_01002ae4();
        }
        local_20 = param_2;
        local_18 = plVar6;
        FUN_00bc7c14(param_1[10],&local_20,&local_18);
        if (*param_1 == 0) {
          return cVar4;
        }
        cVar2 = *(char *)(*plVar6 + 8);
        if (cVar2 == '\x10') {
          cVar2 = *(char *)(**(long **)(*plVar6 + 0x10) + 8);
        }
        if (cVar2 == '\x0f') {
          FUN_00dc06cc(*param_1,plVar6);
          return cVar4;
        }
        return cVar4;
      }
    }
  }
  return '\0';
}

