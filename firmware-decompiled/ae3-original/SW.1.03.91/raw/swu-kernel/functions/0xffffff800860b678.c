// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800860b678
// address: 0xffffff800860b678
// body: available
// range: 0xffffff800860b678-0xffffff800860b7d3 inclusive
// range: 0xffffff800860b7d8-0xffffff800860b7f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860b678
               (long param_1,undefined4 *param_2,char param_3,undefined1 param_4,undefined1 param_5,
               char param_6)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined1 local_a;
  undefined1 local_9;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  cVar4 = FUN_ffffff800860b620(param_1);
  if ((cVar4 != '\0') &&
     (*(int *)(param_1 + 0xb34) + *(int *)(param_1 + 0xb30) +
      *(int *)(param_1 + 0xb38) + *(int *)(param_1 + 0xb3c) == 1)) {
    FUN_ffffff800803d568(param_1 + 0x680);
    FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x658),param_1 + 0x680);
  }
  if ((param_6 == '\0') || (param_3 != '\x01' && param_3 != -0x80)) {
    return;
  }
  FUN_ffffff8008627698(0x14,param_1,FUN_ffffff80086008d8,&local_8);
  local_a = 0;
  local_10 = (undefined2)*param_2;
  uStack_e = (undefined2)*(undefined4 *)((long)param_2 + 2);
  uStack_c = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
  if (param_3 == -0x80) {
    local_a = FUN_ffffff8008606bd0(param_4);
  }
  local_9 = param_5;
  FUN_ffffff8008627188(0xc,param_1,3,&local_10,8,0,local_8);
  if (local_8 != 0) {
    piVar1 = (int *)(local_8 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff80084c7930();
    }
  }
  FUN_ffffff8008627698(0x1b,param_1,FUN_ffffff8008600858,param_1);
  return;
}

