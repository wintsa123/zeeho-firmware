// 功能：功能未能确认；可见对 memcpy、std::string::swap 的调用。
// rea decompile_all
// name: FUN_01010a4c
// address: 0x1010a4c
// body: available
// range: 0x1010a4c-0x1010cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01010cf0) */

void FUN_01010a4c(string *param_1,void *param_2,ulong param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 *__dest;
  ulong uVar4;
  ulong uVar5;
  size_t sVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  long local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_48 = 0;
  __dest = auStack_40;
  local_44 = 0x40;
  local_50 = __dest;
  if (param_3 < 0x41) {
    uVar4 = 0;
    if (param_3 == 0) goto LAB_01010aa0;
  }
  else {
    FUN_00ffe354(&local_50,__dest,param_3,1);
    __dest = local_50 + local_48;
  }
  memcpy(__dest,param_2,param_3);
  uVar4 = (ulong)local_48;
LAB_01010aa0:
  uVar4 = uVar4 + param_3;
  local_48 = (uint)uVar4;
  uVar5 = uVar4 & 0xffffffff;
  if ((ulong)local_44 == (uVar4 & 0xffffffff)) {
    FUN_00ffe354(&local_50,auStack_40,(ulong)local_44 + 1);
    uVar5 = (ulong)local_48;
  }
  local_50[uVar5] = '-';
  local_48 = local_48 + 1;
  auVar8 = FUN_0100f724(param_1);
  sVar6 = auVar8._8_8_;
  uVar4 = (ulong)local_48;
  if (local_44 - uVar4 < sVar6) {
    FUN_00ffe354(&local_50,auStack_40,uVar4 + sVar6,1);
    uVar4 = (ulong)local_48;
  }
  if (sVar6 != 0) {
    memcpy(local_50 + uVar4,auVar8._0_8_,sVar6);
    uVar4 = (ulong)local_48;
  }
  uVar4 = uVar4 + sVar6;
  local_48 = (uint)uVar4;
  uVar5 = uVar4 & 0xffffffff;
  if ((ulong)local_44 == (uVar4 & 0xffffffff)) {
    FUN_00ffe354(&local_50,auStack_40,(ulong)local_44 + 1);
    uVar5 = (ulong)local_48;
  }
  local_50[uVar5] = '-';
  local_48 = local_48 + 1;
  auVar8 = FUN_0100fb64(param_1);
  sVar6 = auVar8._8_8_;
  uVar4 = (ulong)local_48;
  if (local_44 - uVar4 < sVar6) {
    FUN_00ffe354(&local_50,auStack_40,uVar4 + sVar6,1);
    uVar4 = (ulong)local_48;
  }
  if (sVar6 != 0) {
    memcpy(local_50 + uVar4,auVar8._0_8_,sVar6);
    uVar4 = (ulong)local_48;
  }
  local_48 = (int)uVar4 + auVar8._8_4_;
  FUN_0100e744((string *)&local_70);
  std::string::swap(param_1,(string *)&local_70);
  *(undefined4 *)(param_1 + 0x18) = local_58;
  *(undefined4 *)(param_1 + 0x1c) = local_54;
  *(undefined4 *)(param_1 + 8) = local_68;
  *(undefined4 *)(param_1 + 0xc) = local_64;
  *(undefined4 *)(param_1 + 0x10) = local_60;
  *(undefined4 *)(param_1 + 0x14) = local_5c;
  if ((allocator *)(local_70 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_70 + -0x18));
    }
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return;
}

