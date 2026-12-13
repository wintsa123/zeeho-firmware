// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_133
// address: 0x243ef8
// body: available
// range: 0x243ef8-0x24429b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024428c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_133(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 *local_18;
  char *local_10;
  undefined8 local_8;
  
  DAT_013ec7c0 = &DAT_013ec7e0;
  DAT_013ec7c8 = &DAT_013ec7e0;
  DAT_013ec778 = 0;
  _DAT_013ec77c = (ushort)((byte)((ushort)_DAT_013ec77c >> 8) & 0xe0) << 8;
  DAT_013ec780 = 0;
  DAT_013ec784 = 0;
  DAT_013ec788 = 0;
  DAT_013ec790 = 0;
  DAT_013ec798 = (char *)0x0;
  DAT_013ec7a0 = 0;
  DAT_013ec7a8 = 0;
  DAT_013ec7b0 = 0;
  DAT_013ec7b8 = &DAT_013fabe0;
  DAT_013ec7d0 = 4;
  DAT_013ec7d4 = 0;
  DAT_013ec810 = &PTR_LAB_0139d180;
  DAT_013ec820 = &PTR_FUN_013961b0;
  DAT_013ec819 = 1;
  DAT_013ec7d8 = 0;
  DAT_013ec800 = 0;
  DAT_013ec808 = 0;
  DAT_013ec818 = 0;
  DAT_013ec770 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ec770,"post-RA-scheduler",0x11);
  DAT_013ec819 = 1;
  DAT_013ec798 = "Enable scheduling after register allocation";
  _DAT_013ec77c = CONCAT11(DAT_013ec77d,DAT_013ec77c & 0x80 | DAT_013ec77c & 0x1f | 0x20);
  DAT_013ec808 = 0;
  DAT_013ec7a0 = 0x2b;
  DAT_013ec818 = 0;
  FUN_00fe86f0(&DAT_013ec770);
  __cxa_atexit(&LAB_005c426c,&DAT_013ec770,&PTR_LOOP_013b6a20);
  DAT_013ec880 = &DAT_013ec8a0;
  DAT_013ec888 = &DAT_013ec8a0;
  _DAT_013ec83c = (ushort)((byte)((ushort)_DAT_013ec83c >> 8) & 0xe0) << 8;
  DAT_013ec8c8 = &DAT_0140e830;
  DAT_013ec8d8 = &DAT_0140e830;
  DAT_013ec8d0 = &PTR_FUN_01396190;
  DAT_013ec8e8 = &PTR_FUN_01396270;
  DAT_013ec838 = 0;
  DAT_013ec840 = 0;
  DAT_013ec844 = 0;
  DAT_013ec848 = 0;
  DAT_013ec850 = 0;
  DAT_013ec858 = (char *)0x0;
  DAT_013ec860 = 0;
  DAT_013ec868 = 0;
  DAT_013ec870 = 0;
  DAT_013ec878 = &DAT_013fabe0;
  DAT_013ec890 = 4;
  DAT_013ec894 = 0;
  DAT_013ec898 = 0;
  DAT_013ec8c0 = 0;
  DAT_013ec8e0 = 0;
  DAT_013ec830 = &PTR_FUN_01396090;
  FUN_00fe772c(&DAT_013ec830,"break-anti-dependencies",0x17);
  DAT_013ec860 = 0x48;
  DAT_013ec858 = "Break post-RA scheduling anti-dependencies: \"critical\", \"all\", or \"none\"";
  std::string::string((string *)&local_10,"none",(allocator *)&local_18);
  std::string::assign((string *)&DAT_013ec8c8,(string *)&local_10);
  DAT_013ec8e0 = 1;
  std::string::assign((string *)&DAT_013ec8d8,(string *)&local_10);
  if ((allocator *)((long)local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar4 = (int *)((long)local_10 + -8);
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
      std::string::_Rep::_M_destroy((allocator *)((long)local_10 + -0x18));
    }
  }
  _DAT_013ec83c = CONCAT11(DAT_013ec83d,DAT_013ec83c & 0x80 | DAT_013ec83c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ec830);
  __cxa_atexit(FUN_005dc244,&DAT_013ec830,&PTR_LOOP_013b6a20);
  local_24 = 0;
  local_8 = 0x25;
  local_10 = "Debug control MBBs that are scheduled";
  local_20[0] = 1;
  local_18 = &local_24;
  FUN_00ab0e0c(&DAT_013ec6b8,"postra-sched-debugdiv",(string *)&local_10,(allocator *)&local_18,
               local_20);
  __cxa_atexit(&LAB_005da808,&DAT_013ec6b8,&PTR_LOOP_013b6a20);
  local_10 = "Debug control MBBs that are scheduled";
  local_8 = 0x25;
  local_20[0] = 1;
  local_24 = 0;
  local_18 = &local_24;
  FUN_00ab0e0c(&DAT_013ec8f0,"postra-sched-debugmod",(string *)&local_10,(allocator *)&local_18,
               local_20);
  __cxa_atexit(&LAB_005da808,&DAT_013ec8f0,&PTR_LOOP_013b6a20);
  return;
}

