// 功能：功能未能确认；可见将 5 写入 lVar3 偏移 800 处的操作。
// rea decompile_all
// name: FUN_ffffff8008407e34
// address: 0xffffff8008407e34
// body: available
// range: 0xffffff8008407e34-0xffffff80084080d3 inclusive
// range: 0xffffff80084080d8-0xffffff8008408113 inclusive
// range: 0xffffff8008408118-0xffffff8008408153 inclusive
// range: 0xffffff8008408158-0xffffff8008408177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008407e34(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x508);
  if (lVar3 == 0) {
    return -0xc;
  }
  lVar4 = lVar3 + 0x68;
  FUN_ffffff80081df4f0(lVar3,param_2,&DAT_ffffff8008a5b8f0);
  FUN_ffffff80081df4f0(lVar3 + 0x88,s_enabled_functions_ffffff800878e868 + 8,&DAT_ffffff8008a5b918);
  plVar5 = *(long **)(lVar3 + 0x70);
  *(long *)(lVar3 + 0x70) = lVar3 + 0x100;
  *(long *)(lVar3 + 0x100) = lVar4;
  *(long **)(lVar3 + 0x108) = plVar5;
  *plVar5 = lVar3 + 0x100;
  FUN_ffffff80081df4f0(lVar3 + 0x110,s_configs_ffffff80087cc5d8,&DAT_ffffff8008a5b940);
  plVar5 = *(long **)(lVar3 + 0x70);
  *(long *)(lVar3 + 0x70) = lVar3 + 0x188;
  *(long *)(lVar3 + 0x188) = lVar4;
  *(long **)(lVar3 + 400) = plVar5;
  *plVar5 = lVar3 + 0x188;
  FUN_ffffff80081df4f0(lVar3 + 0x198,s_strings_ffffff80087cc5a8,&DAT_ffffff8008a5b968);
  *(long *)(lVar3 + 0x210) = lVar4;
  plVar5 = *(long **)(lVar3 + 0x70);
  *(long *)(lVar3 + 0x70) = lVar3 + 0x210;
  *(long **)(lVar3 + 0x218) = plVar5;
  *plVar5 = lVar3 + 0x210;
  FUN_ffffff80081df4f0(lVar3 + 0x220,s_os_desc_ffffff80087cc4f0,&DAT_ffffff8008a5b990);
  *(long *)(lVar3 + 0x298) = lVar4;
  plVar5 = *(long **)(lVar3 + 0x70);
  *(long *)(lVar3 + 0x70) = lVar3 + 0x298;
  *(long **)(lVar3 + 0x2a0) = plVar5;
  *plVar5 = lVar3 + 0x298;
  *(code **)(lVar3 + 0x328) = FUN_ffffff8008405918;
  *(code **)(lVar3 + 0x330) = FUN_ffffff8008405918;
  *(undefined4 *)(lVar3 + 800) = 5;
  *(undefined8 *)(lVar3 + 0x340) = 0;
  *(undefined8 *)(lVar3 + 0x348) = 0;
  FUN_ffffff8008071340(lVar3 + 0x2a8,s__gi_>lock_ffffff80087cc5e0,&DAT_ffffff8008ad2038);
  *(long *)(lVar3 + 0x2e8) = lVar3 + 0x2e8;
  *(long *)(lVar3 + 0x2f0) = lVar3 + 0x2e8;
  *(long *)(lVar3 + 0x2f8) = lVar3 + 0x2f8;
  *(long *)(lVar3 + 0x300) = lVar3 + 0x2f8;
  *(long *)(lVar3 + 0x480) = lVar3 + 0x480;
  *(undefined2 *)(lVar3 + 0x4c0) = 0;
  *(undefined2 *)(lVar3 + 0x4c2) = 0;
  *(long *)(lVar3 + 0x488) = lVar3 + 0x480;
  *(long *)(lVar3 + 0x490) = lVar3 + 0x490;
  *(long *)(lVar3 + 0x498) = lVar3 + 0x490;
  *(undefined1 *)(lVar3 + 0x469) = 0x12;
  *(undefined1 *)(lVar3 + 0x46a) = 1;
  *(undefined2 *)(lVar3 + 0x475) = 0x409;
  *(undefined8 *)(lVar3 + 0x350) = 0;
  *(undefined8 *)(lVar3 + 0x358) = 0;
  *(undefined8 *)(lVar3 + 0x3a0) = 0;
  *(undefined8 *)(lVar3 + 0x3a8) = 0;
  *(undefined8 *)(lVar3 + 0x3b0) = 0;
  *(undefined8 *)(lVar3 + 0x3b8) = 0;
  *(undefined8 *)(lVar3 + 0x3c0) = 0;
  *(undefined8 *)(lVar3 + 0x3c8) = 0;
  *(undefined8 *)(lVar3 + 0x3d0) = 0;
  *(undefined8 *)(lVar3 + 0x3d8) = 0;
  *(undefined8 *)(lVar3 + 0x3e0) = 0;
  *(undefined8 *)(lVar3 + 1000) = 0;
  *(undefined8 *)(lVar3 + 0x3f0) = 0;
  *(undefined8 *)(lVar3 + 0x3f8) = 0;
  *(undefined8 *)(lVar3 + 0x400) = 0;
  *(undefined8 *)(lVar3 + 0x408) = 0;
  *(undefined8 *)(lVar3 + 0x410) = 0;
  *(undefined8 *)(lVar3 + 0x418) = 0;
  *(undefined8 *)(lVar3 + 0x420) = 0;
  *(undefined8 *)(lVar3 + 0x428) = 0;
  *(code **)(lVar3 + 0x360) = FUN_ffffff8008407520;
  *(code **)(lVar3 + 0x368) = FUN_ffffff80084074b8;
  *(code **)(lVar3 + 0x370) = FUN_ffffff8008407298;
  *(undefined4 *)(lVar3 + 0x358) = 5;
  *(code **)(lVar3 + 0x378) = FUN_ffffff80084086a0;
  *(code **)(lVar3 + 0x380) = FUN_ffffff8008402f90;
  *(code **)(lVar3 + 0x388) = FUN_ffffff8008403030;
  *(code **)(lVar3 + 0x390) = FUN_ffffff80084086a0;
  *(char **)(lVar3 + 0x398) = s_configfs_gadget_ffffff80087cc5f0;
  *(byte *)(lVar3 + 0x428) = *(byte *)(lVar3 + 0x428) | 1;
  lVar4 = FUN_ffffff800811e7f0(param_2,0x24000c0);
  *(long *)(lVar3 + 0x308) = lVar4;
  *(long *)(lVar3 + 0x350) = lVar4;
  if (lVar4 != 0) {
    *(long *)(lVar3 + 0x4e8) = lVar3 + 0x4e8;
    *(undefined8 *)(lVar3 + 0x4e0) = 0xfffffffe0;
    uVar1 = _DAT_ffffff8008ad1fd8;
    *(long *)(lVar3 + 0x4f0) = lVar3 + 0x4e8;
    *(code **)(lVar3 + 0x4f8) = FUN_ffffff8008408178;
    _DAT_ffffff8008ad1fd0 = FUN_ffffff80083726b0(uVar1,0,0,0,s_android0_ffffff80087cc600);
    iVar2 = (int)_DAT_ffffff8008ad1fd0;
    if (_DAT_ffffff8008ad1fd0 < 0xfffffffffffff001) {
      *(long *)(_DAT_ffffff8008ad1fd0 + 0xa0) = lVar3;
      plVar5 = &DAT_ffffff8008a5b890;
      do {
        if (*plVar5 == 0) {
          return lVar3;
        }
        iVar2 = FUN_ffffff800836fe30(_DAT_ffffff8008ad1fd0,*plVar5);
        plVar5 = plVar5 + 1;
      } while (iVar2 == 0);
      FUN_ffffff8008370de8
                (*(undefined8 *)(_DAT_ffffff8008ad1fd0 + 0x280),
                 *(undefined4 *)(_DAT_ffffff8008ad1fd0 + 0x240));
    }
    if (-1 < iVar2) {
      return lVar3;
    }
  }
  FUN_ffffff8008151e68(lVar3);
  return -0xc;
}

