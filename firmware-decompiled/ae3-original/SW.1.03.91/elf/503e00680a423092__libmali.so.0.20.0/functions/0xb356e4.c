// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00b356e4
// address: 0xb356e4
// body: available
// range: 0xb356e4-0xb358bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b358ac) */

void FUN_00b356e4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,uint *param_6)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  int *piVar5;
  allocator aaStack_10 [8];
  long local_8;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) & 0x80;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  param_1[3] = 0;
  *(ushort *)((long)param_1 + 0xc) = *(ushort *)((long)param_1 + 0xc) & 0xfc7f;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) & 0xe3;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = &DAT_013fabe0;
  param_1[10] = param_1 + 0xe;
  param_1[0xb] = param_1 + 0xe;
  *(undefined4 *)(param_1 + 0xc) = 4;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x13] = &DAT_0140e830;
  param_1[0x15] = &DAT_0140e830;
  param_1[0x14] = &PTR_FUN_01396190;
  *param_1 = &PTR_FUN_01396090;
  param_1[0x17] = &PTR_FUN_01396270;
  FUN_00fe772c(param_1,*param_2,param_2[1]);
  uVar4 = *param_3;
  param_1[6] = param_3[1];
  param_1[5] = uVar4;
  uVar4 = param_4[1];
  param_1[7] = *param_4;
  param_1[8] = uVar4;
  std::string::string((string *)&local_8,(char *)*param_5,aaStack_10);
  std::string::assign((string *)(param_1 + 0x13),(string *)&local_8);
  *(undefined1 *)(param_1 + 0x16) = 1;
  std::string::assign((string *)(param_1 + 0x15),(string *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  *(byte *)((long)param_1 + 0xc) =
       *(byte *)((long)param_1 + 0xc) & 0x80 |
       *(byte *)((long)param_1 + 0xc) & 0x1f | (byte)((*param_6 & 3) << 5);
  FUN_00fe86f0(param_1);
  return;
}

