// 功能：功能未能确认；函数体调用了 FUN_ffffff800846ca58、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff80084727d8
// address: 0xffffff80084727d8
// body: available
// range: 0xffffff80084727d8-0xffffff800847291b inclusive
// range: 0xffffff8008472920-0xffffff8008472953 inclusive
// range: 0xffffff8008472958-0xffffff80084729cb inclusive
// range: 0xffffff80084729d0-0xffffff80084729d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084727d8(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_18 = 0;
  local_10 = 0;
  iVar4 = FUN_ffffff800846ca58(param_1,s_managed_ffffff80087daf98,&local_20);
  if ((iVar4 == 0) &&
     (iVar4 = FUN_ffffff8008270830(local_20,s_in_band_status_ffffff80087dafa0), iVar4 == 0)) {
    uVar7 = FUN_ffffff80083fce58(0xffffffff,&local_18,0xffffffff,param_1);
  }
  else {
    lVar5 = FUN_ffffff800846c0c0(param_1,s_fixed_link_ffffff80087dafb0);
    if (lVar5 == 0) {
      lVar5 = FUN_ffffff800846b7b0(param_1,s_fixed_link_ffffff80087dafb0,&local_24);
      if ((lVar5 == 0) || (local_24 != 0x14)) {
        return 0xffffffed;
      }
      uVar1 = (*(uint *)(lVar5 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar5 + 4) & 0xff00ff) << 8;
      uVar2 = (*(uint *)(lVar5 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(lVar5 + 0xc) & 0xff00ff) << 8;
      uVar3 = (*(uint *)(lVar5 + 0x10) & 0xff00ff00) >> 8 |
              (*(uint *)(lVar5 + 0x10) & 0xff00ff) << 8;
      local_8 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar3 = (*(uint *)(lVar5 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar5 + 8) & 0xff00ff) << 8;
      local_10 = CONCAT44(uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
      local_18 = CONCAT44(uVar3 >> 0x10 | uVar3 << 0x10,1);
      uVar7 = FUN_ffffff80083fce58(0xffffffff,&local_18,0xffffffff,param_1);
    }
    else {
      local_18 = CONCAT44(local_18._4_4_,1);
      lVar6 = FUN_ffffff800846b6f8(lVar5,s_full_duplex_ffffff80087dafc0,0);
      local_10 = CONCAT44(local_10._4_4_,(uint)(lVar6 != 0));
      iVar4 = FUN_ffffff800846bb20
                        (lVar5,s_maximum_speed_ffffff80087cd908 + 8,(long)&local_18 + 4,1,0);
      if (iVar4 < 0) {
        return 0xffffffea;
      }
      lVar6 = FUN_ffffff800846b6f8(lVar5,s_dirtied_pause_ffffff8008798d60 + 8,0);
      local_10 = (ulong)CONCAT14(lVar6 != 0,(undefined4)local_10);
      lVar6 = FUN_ffffff800846b6f8(lVar5,s_asym_pause_ffffff80087dafd0,0);
      local_8 = (uint)(lVar6 != 0);
      uVar7 = FUN_ffffff80082aee78(lVar5,s_link_gpios_ffffff80087dafe0,0,0);
      if ((int)uVar7 == -0x205) {
        return uVar7;
      }
      uVar7 = FUN_ffffff80083fce58(0xffffffff,&local_18,uVar7 & 0xffffffff,param_1);
    }
  }
  if (uVar7 < 0xfffffffffffff001) {
    uVar7 = 0;
  }
  return uVar7;
}

