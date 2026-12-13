// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800887935c
// address: 0xffffff800887935c
// body: available
// range: 0xffffff800887935c-0xffffff80088794a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800887935c(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  undefined4 local_8 [2];
  
  uVar4 = 0xffffffff;
  local_8[0] = 99;
  while( true ) {
    uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1));
    if (DAT_ffffff80089bda00 <= uVar4) break;
    lVar5 = (&DAT_ffffff80089be8c8)[uVar4];
    *(code **)(&DAT_ffffff80089824d8 + lVar5) = FUN_ffffff80084657a8;
    *(undefined2 *)(&DAT_ffffff8008982550 + lVar5) = 0;
    *(undefined2 *)(&DAT_ffffff8008982552 + lVar5) = 0;
    *(undefined2 *)(&DAT_ffffff8008982578 + lVar5) = 0;
    *(undefined2 *)(&DAT_ffffff800898257a + lVar5) = 0;
    *(undefined8 *)(&DAT_ffffff80089824c8 + lVar5) = 0;
    FUN_ffffff8008073440
              (lVar5 + -0x7ff767db08,s__icpu_>enable_sem_ffffff80087d94b0,&DAT_ffffff8008ad4a68);
    FUN_ffffff80080921b8(lVar5 + -0x7ff767dae0,0x100000,0,0);
    *(code **)(&DAT_ffffff8008982538 + lVar5) = FUN_ffffff8008462dd0;
  }
  _DAT_ffffff8008ad4a50 = 0;
  _DAT_ffffff8008ad4a52 = 0;
  _DAT_ffffff8008ad4a60 =
       FUN_ffffff8008042fb0(FUN_ffffff80084648b8,0,0xffffffff,s_cfinteractive_ffffff80087d94c8);
  if (_DAT_ffffff8008ad4a60 < 0xfffffffffffff001) {
    FUN_ffffff800804f1a8(_DAT_ffffff8008ad4a60,1,local_8);
    piVar1 = (int *)(_DAT_ffffff8008ad4a60 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    FUN_ffffff8008050330();
    FUN_ffffff800845cdc8(s_interactive_ffffff8008a64c88);
  }
  return;
}

