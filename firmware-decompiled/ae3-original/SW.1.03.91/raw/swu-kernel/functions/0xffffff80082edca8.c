// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff800846d2a0。
// rea decompile_all
// name: FUN_ffffff80082edca8
// address: 0xffffff80082edca8
// body: available
// range: 0xffffff80082edca8-0xffffff80082ede7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082edca8(undefined4 *param_1)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 uStack0000000000000000;
  int local_48c;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined4 local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined4 auStack_400 [256];
  
  FUN_ffffff8008014090();
  local_48c = 0;
  FUN_ffffff8008270300(auStack_400,&DAT_ffffff80086d68c8,0x400);
  uStack_438 = DAT_ffffff80086d6d18;
  local_440 = DAT_ffffff80086d6d10;
  uVar8 = DAT_ffffff80086d6d08;
  local_468 = DAT_ffffff80086d6ce8;
  local_450 = DAT_ffffff80086d6d00;
  uStack_448 = DAT_ffffff80086d6d08;
  local_488 = DAT_ffffff80086d6cc8;
  uStack_480 = DAT_ffffff80086d6cd0;
  *(undefined8 *)(param_1 + 0x106) = DAT_ffffff80086d6d00;
  *(undefined8 *)(param_1 + 0x108) = uVar8;
  uStack_428 = DAT_ffffff80086d6d28;
  local_430 = DAT_ffffff80086d6d20;
  uStack_458 = DAT_ffffff80086d6cf8;
  local_460 = DAT_ffffff80086d6cf0;
  local_478 = DAT_ffffff80086d6cd8;
  uStack_470 = DAT_ffffff80086d6ce0;
  *(undefined8 *)(param_1 + 0x10e) = DAT_ffffff80086d6d20;
  *(undefined8 *)(param_1 + 0x110) = uStack_428;
  uStack_418 = DAT_ffffff80086d6d38;
  local_420 = DAT_ffffff80086d6d30;
  *(undefined8 *)(param_1 + 0x10a) = local_440;
  *(undefined8 *)(param_1 + 0x10c) = uStack_438;
  uStack_408 = DAT_ffffff80086d6d48;
  local_410 = DAT_ffffff80086d6d40;
  *(undefined8 *)(param_1 + 0x102) = local_460;
  *(undefined8 *)(param_1 + 0x104) = uStack_458;
  *(undefined8 *)(param_1 + 0x112) = local_420;
  *(undefined8 *)(param_1 + 0x114) = uStack_418;
  *(undefined8 *)(param_1 + 0x116) = local_410;
  *(undefined8 *)(param_1 + 0x118) = uStack_408;
  lVar10 = FUN_ffffff800846d2a0(0,0,&DAT_ffffff80087af140);
  if ((lVar10 != 0) &&
     (iVar9 = FUN_ffffff800846bb20(lVar10,s_lcd_gamma_en_ffffff80087ad4d8,&local_48c,1,0),
     -1 < iVar9)) {
    iVar9 = FUN_ffffff800846bb20(lVar10,s_lcd_gamma_table_ffffff80087af180,auStack_400,0x100,0);
    if (-1 < iVar9) {
      FUN_ffffff80080fcfec(s_get_lcd_gamma_table_success__ffffff80087af190);
    }
    if (local_48c == 1) {
      puVar11 = auStack_400;
      do {
        param_1 = param_1 + 1;
        puVar12 = puVar11 + 1;
        *param_1 = *puVar11;
        puVar11 = puVar12;
      } while ((undefined4 *)&uStack0000000000000000 != puVar12);
      FUN_ffffff80080fcfec(s_enable_lcd_gamma_table_success__ffffff80087af158);
      return;
    }
  }
  pbVar15 = (byte *)((long)&local_488 + 1);
  uVar13 = (uint)(byte)local_488;
  do {
    bVar3 = pbVar15[1];
    uVar6 = bVar3 - uVar13;
    if (uVar6 != 0) {
      bVar4 = *pbVar15;
      uVar2 = uVar6 + uVar13;
      bVar5 = pbVar15[2];
      uVar14 = 0;
      do {
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar14 / uVar6;
        }
        uVar1 = (ulong)uVar13;
        uVar13 = uVar13 + 1;
        uVar14 = uVar14 + ((uint)bVar5 - (uint)bVar4);
        param_1[uVar1 + 1] = (uVar7 + bVar4) * 0x10101;
      } while (uVar2 != uVar13);
    }
    pbVar15 = pbVar15 + 2;
    uVar13 = (uint)bVar3;
  } while (pbVar15 != (byte *)((long)&local_468 + 3));
  param_1[0x100] = 0xffffff;
  return;
}

