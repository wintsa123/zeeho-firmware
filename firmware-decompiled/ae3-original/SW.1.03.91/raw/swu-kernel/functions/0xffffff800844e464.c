// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_ffffff800844e464
// address: 0xffffff800844e464
// body: available
// range: 0xffffff800844e464-0xffffff800844e467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800844e464(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  long lStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long lStack_30;
  long lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  ulong uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uVar5 = _DAT_ffffff8008abe0a4;
  uVar4 = _DAT_ffffff8008abe09c;
  lVar8 = *(long *)(param_1 + 0x90);
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(param_1 + 0xc);
  lVar7 = FUN_ffffff80082d17c0(0);
  if ((lVar7 == 0) || (*(long *)(lVar7 + 0xf8) == 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d6a10,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_preview_animation_ffffff80086fa3d8,0x56);
  }
  else if ((*(long *)(lVar7 + 0x30) == 0) ||
          (iVar6 = (**(code **)(*(long *)(lVar7 + 0x30) + 0x118))(), iVar6 == 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d6a38,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_preview_animation_ffffff80086fa3d8,0x5b,s_preview_animation_ffffff80086fa3f0);
  }
  else {
    uStack_68 = 0;
    uStack_b0 = 0;
    uStack_a0 = 0;
    lStack_98 = 0;
    lStack_90 = 0;
    uStack_88 = 0;
    uStack_70 = 0;
    uStack_60 = 0x4d00000000;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_8 = 0;
    if (param_2 != 0) {
      lStack_90 = lVar8 + (int)(uVar1 * iVar2);
      lStack_98 = lVar8;
    }
    lStack_30 = (ulong)uVar1 << 0x20;
    lStack_28 = (ulong)(iVar2 - 4) << 0x20;
    _iStack_78 = CONCAT44(iVar2 / 2,(int)uVar1 / 2);
    uStack_10 = (ulong)(param_2 != 0);
    uStack_b8 = 0xff011000000000;
    _uStack_a8 = CONCAT44(uVar5,uVar4);
    uStack_80 = uVar3;
    (**(code **)(lVar7 + 0xd8))(lVar7,&uStack_b8,1);
  }
  return;
}

