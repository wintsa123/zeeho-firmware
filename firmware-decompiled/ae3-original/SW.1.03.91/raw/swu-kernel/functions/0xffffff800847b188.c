// 功能：功能未能确认；可见返回表达式 lVar10 + iVar6。
// rea decompile_all
// name: FUN_ffffff800847b188
// address: 0xffffff800847b188
// body: available
// range: 0xffffff800847b188-0xffffff800847b3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800847b188(long param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(*(long *)(param_1 + 0x2b0) + 0x38);
  uVar3 = s_Not_Supported__ffffff80087dbe90._8_8_;
  uVar4 = s_From___To_ffffff80087dbea0._8_8_;
  if ((*(char *)(param_1 + 0x388) == '\0') &&
     (iVar6 = FUN_ffffff800847a630(param_1 + -0x38,*(undefined8 *)(param_1 + 0x348)),
     uVar3 = s_Not_Supported__ffffff80087dbe90._8_8_, uVar4 = s_From___To_ffffff80087dbea0._8_8_,
     iVar6 != 0)) {
    return 0;
  }
  s_Not_Supported__ffffff80087dbe90._8_8_ = uVar3;
  s_From___To_ffffff80087dbea0._8_8_ = uVar4;
  if (uVar2 == 0) {
    *(undefined8 *)param_3 = s_Not_Supported__ffffff80087dbe90._0_8_;
    *(undefined8 *)(param_3 + 8) = uVar3;
    return 0xf;
  }
  uVar9 = 0;
  lVar11 = 0x1e;
  *(undefined8 *)param_3 = s_From___To_ffffff80087dbea0._0_8_;
  *(undefined8 *)(param_3 + 8) = uVar4;
  uVar5 = s_From___To_ffffff80087dbea0._16_2_;
  uVar3 = CONCAT53(s___ffffff80087dbebd._3_5_,s___ffffff80087dbebd._0_3_);
  *(ulong *)(param_3 + 0x12) = CONCAT35(s___ffffff80087dbebd._0_3_,_DAT_ffffff80087dbeb8);
  *(undefined2 *)(param_3 + 0x10) = uVar5;
  *(undefined8 *)(param_3 + 0x17) = uVar3;
  do {
    lVar10 = (long)(int)uVar9;
    uVar9 = uVar9 + 1;
    iVar6 = FUN_ffffff800827cc18
                      (param_3 + lVar11,s__10lu_ffffff80087dbec8,
                       *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x30) + lVar10 * 8));
    lVar11 = lVar11 + iVar6;
  } while (uVar9 < uVar2);
  uVar3 = CONCAT53(s_me_ms__ffffff80087dbed5._3_5_,s_me_ms__ffffff80087dbed5._0_3_);
  *(ulong *)(param_3 + lVar11) = CONCAT35(s_me_ms__ffffff80087dbed5._0_3_,_DAT_ffffff80087dbed0);
  lVar10 = lVar11 + 0xc;
  iVar6 = 0;
  uVar9 = 0;
  *(undefined8 *)(param_3 + lVar11 + 5) = uVar3;
  do {
    lVar11 = (long)(int)uVar9;
    if (*(long *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x30) + lVar11 * 8) ==
        *(long *)(param_1 + 0x348)) {
      *(undefined2 *)(param_3 + lVar10) = s_struct_shrinker___ffffff8008793508._16_2_;
    }
    else {
      *(undefined2 *)(param_3 + lVar10) = DAT_ffffff80087bfeb8;
    }
    uVar12 = 0;
    iVar7 = FUN_ffffff800827cc18
                      (param_3 + lVar10 + 1,s__10lu__ffffff80087dbee0,
                       *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x30) + lVar11 * 8));
    lVar10 = lVar10 + 1 + (long)iVar7;
    do {
      uVar1 = uVar12 + iVar6;
      uVar12 = uVar12 + 1;
      iVar7 = FUN_ffffff800827cc18
                        (param_3 + lVar10,&DAT_ffffff80087dbee8,
                         *(undefined4 *)(*(long *)(param_1 + 0x390) + (ulong)uVar1 * 4));
      lVar10 = lVar10 + iVar7;
    } while (uVar12 < uVar2);
    uVar9 = uVar9 + 1;
    iVar6 = iVar6 + uVar2;
    uVar8 = FUN_ffffff800808f070(*(undefined8 *)(*(long *)(param_1 + 0x398) + lVar11 * 8));
    iVar7 = FUN_ffffff800827cc18(param_3 + lVar10,s__10u_ffffff80087dbef0,uVar8);
    lVar10 = lVar10 + iVar7;
  } while (uVar9 < uVar2);
  iVar6 = FUN_ffffff800827cc18
                    (param_3 + lVar10,s_Total_transition____u_ffffff80087dbef8,
                     *(undefined4 *)(param_1 + 0x38c));
  return lVar10 + iVar6;
}

