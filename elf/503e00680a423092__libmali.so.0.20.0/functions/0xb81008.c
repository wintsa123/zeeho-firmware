// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b81008
// address: 0xb81008
// body: available
// range: 0xb81008-0xb811cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b81194) */

char * FUN_00b81008(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  undefined1 *local_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined4 local_78;
  undefined1 **local_70;
  undefined1 auStack_68 [104];
  
  FUN_0101d1a0(auStack_68,param_1,0,0x46);
  FUN_0101d1f0(auStack_68);
  cVar3 = FUN_0101d284(auStack_68,0);
  if (cVar3 == '\0') {
    FUN_0101d334(auStack_68);
    pcVar4 = (char *)FUN_0101ba80(auStack_68);
    return pcVar4;
  }
  cVar3 = FUN_0101ba38(auStack_68);
  if (cVar3 == '\0') {
    local_98 = (undefined **)0x0;
    local_90 = 0;
    FUN_0101c354(auStack_68,&local_98);
    FUN_0101d180(auStack_68);
    return "Machine Outliner";
  }
  local_78 = 1;
  local_80 = 0;
  local_98 = &PTR_FUN_01396850;
  local_70 = &local_b0;
  local_b0 = &DAT_0140e830;
  local_88 = 0;
  local_90 = 0;
  FUN_0101d180(auStack_68);
  FUN_00e742c0(param_2,&local_98,0,0,0);
  if (local_80 != local_90) {
    FUN_0101f120(&local_98);
  }
  local_a8 = *local_70;
  local_a0 = *(undefined8 *)(*local_70 + -0x18);
  FUN_0101c354(auStack_68,&local_a8);
  FUN_0101eb04(&local_98);
  if ((allocator *)(local_b0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_b0 + -8);
    do {
      iVar1 = *piVar5;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b0 + -0x18));
    }
  }
  FUN_0101d330(auStack_68);
  FUN_0101d334(auStack_68);
  pcVar4 = (char *)FUN_0101ba80(auStack_68);
  return pcVar4;
}

