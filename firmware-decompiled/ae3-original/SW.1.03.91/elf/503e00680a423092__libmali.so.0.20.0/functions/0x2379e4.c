// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_53
// address: 0x2379e4
// body: available
// range: 0x2379e4-0x237bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00237bb4) */

void _INIT_53(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  allocator aaStack_10 [8];
  long local_8;
  
  std::ios_base::Init::Init((Init *)&DAT_013e35a8);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013e35a8,&PTR_LOOP_013b6a20);
  DAT_013e35f8 = &DAT_013fabe0;
  DAT_013e35bc = (ushort)((byte)((ushort)DAT_013e35bc >> 8) & 0xe0) << 8;
  DAT_013e3600 = &DAT_013e3620;
  DAT_013e3608 = &DAT_013e3620;
  DAT_013e3610 = 4;
  DAT_013e3648 = &DAT_0140e830;
  DAT_013e3658 = &DAT_0140e830;
  DAT_013e3650 = &PTR_FUN_01396190;
  DAT_013e35b0 = &PTR_FUN_01396090;
  DAT_013e3668 = &PTR_FUN_01396270;
  DAT_013e35b8 = 0;
  DAT_013e35c0 = 0;
  DAT_013e35c4 = 0;
  DAT_013e35c8 = 0;
  DAT_013e35d0 = 0;
  DAT_013e35d8 = (char *)0x0;
  DAT_013e35e0 = 0;
  DAT_013e35e8 = 0;
  DAT_013e35f0 = 0;
  DAT_013e3614 = 0;
  DAT_013e3618 = 0;
  DAT_013e3640 = 0;
  DAT_013e3660 = 0;
  FUN_00fe772c(&DAT_013e35b0,"print-mbs2-yaml",0xf);
  DAT_013e35d8 = "Print MBS2 in YAML.";
  DAT_013e35e0 = 0x13;
  std::string::string((string *)&local_8,"",aaStack_10);
  std::string::assign((string *)&DAT_013e3648,(string *)&local_8);
  DAT_013e3660 = 1;
  std::string::assign((string *)&DAT_013e3658,(string *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  FUN_00fe86f0(&DAT_013e35b0);
  __cxa_atexit(FUN_005dc244,&DAT_013e35b0,&PTR_LOOP_013b6a20);
  return;
}

