// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085aed08
// address: 0xffffff80085aed08
// body: available
// range: 0xffffff80085aed08-0xffffff80085aee9b inclusive
// range: 0xffffff80085aeea0-0xffffff80085aeec3 inclusive
// range: 0xffffff80085aeec8-0xffffff80085aef2b inclusive
// range: 0xffffff80085aef30-0xffffff80085aef4b inclusive
// range: 0xffffff80085aef50-0xffffff80085aef57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085aed08
                (long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                uint param_6,uint param_7,uint param_8)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff80084f3220();
  if (iVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xacd);
    FUN_ffffff8008271810();
  }
  if (((0x80 < param_5) || (param_8 == 0 || param_8 < param_7)) ||
     ((param_6 & 0x100) != 0 && param_5 != 0x40)) {
    return 0xffffffea;
  }
  lVar6 = FUN_ffffff80084d8d08(param_1,param_2);
  if (lVar6 == 0) {
    uVar8 = 0xffffffed;
  }
  else {
    uVar7 = FUN_ffffff80085ab110();
    uVar8 = uVar7;
    if ((uVar7 < 0xfffffffffffff001) &&
       (((param_6 >> 10 & 1) == 0 ||
        (uVar8 = FUN_ffffff80085a8920(*(undefined8 *)(param_1 + 0xb38),1,param_3,param_2),
        -1 < (int)uVar8)))) {
      uVar5 = FUN_ffffff80085ddc70(param_3);
      if (param_8 == 0xffffffff) {
        param_6 = param_6 | 0x80;
        local_c = 0;
        local_8 = 0;
      }
      else {
        local_8 = FUN_ffffff800808f488((ulong)param_8 * 0xfa);
        local_c = 0x400000;
      }
      uVar9 = param_6;
      if ((param_7 != 0xffffffff) && (uVar9 = param_6 | 0x20, param_7 != 0)) {
        uVar9 = param_6;
      }
      uVar8 = FUN_ffffff80085a9980(uVar7,param_3,param_4,param_5,uVar5 & 0xf0,uVar9,param_8,param_7)
      ;
      if (uVar8 < 0xfffffffffffff001) {
        if ((uVar9 >> 9 & 1) == 0) {
          FUN_ffffff80085acd70(uVar8,*(undefined4 *)(uVar8 + 0x10),lVar6,local_8,local_c);
        }
        FUN_ffffff80085aba60(uVar8);
        if ((uVar9 >> 8 & 1) != 0) {
          FUN_ffffff80085ad3d8(uVar7,uVar8,param_8,param_7,1,DAT_ffffff80089b6a80);
        }
        piVar1 = (int *)(uVar8 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar4 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          FUN_ffffff80085ab910(uVar8);
        }
        FUN_ffffff80085ae268();
        uVar8 = 0;
      }
      else if ((uVar9 >> 10 & 1) == 0) {
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
        FUN_ffffff80085a8920(*(undefined8 *)(param_1 + 0xb38),0,param_3,param_2);
        uVar8 = uVar8 & 0xffffffff;
      }
    }
  }
  return uVar8;
}

