// 功能：功能未能确认；检查条件 param_3[1] == 0xc。
// rea decompile_all
// name: FUN_ffffff80083062ec
// address: 0xffffff80083062ec
// body: available
// range: 0xffffff80083062ec-0xffffff80083062ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083062ec(ulong param_1,long param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  undefined1 auStack_138 [4];
  undefined1 uStack_134;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  *(undefined4 *)((param_1 + 0xc) * 4 + -0x7ff7533460) = 0;
  FUN_ffffff8008270600(&uStack_120,0,0x120);
  uStack_120 = *param_3;
  iStack_11c = param_3[1];
  iStack_5c = *(int *)(param_2 + 0x24);
  iStack_64 = *(int *)(param_2 + 0x1c) + iStack_5c;
  iStack_60 = *(int *)(param_2 + 0x34);
  uStack_70 = *(undefined4 *)(param_2 + 0x28);
  iStack_68 = *(int *)(param_2 + 0x2c) + iStack_60;
  uStack_54 = param_3[4];
  uStack_110 = param_3[3];
  uStack_58 = (uint)*(byte *)(param_2 + 0x40);
  uStack_50 = param_3[5];
  uStack_8 = param_3[6];
  uStack_9c = *(undefined4 *)(param_2 + 0x10);
  uStack_98 = *(undefined4 *)(param_2 + 0x14);
  uStack_a0 = *(undefined4 *)(param_2 + 8);
  uStack_6c = *(undefined4 *)(param_2 + 0x18);
  uStack_4 = param_3[7];
  if (iStack_11c == 0xc) {
    uStack_114 = param_3[2];
  }
  else {
    uStack_118 = param_3[2];
  }
  FUN_ffffff80083081b8(param_1);
  FUN_ffffff80083058e8(param_1,auStack_138,&uStack_120);
  FUN_ffffff8008308f28(param_1,uStack_134);
  if (param_3[1] == 0xc) {
    FUN_ffffff80083094b0(param_1,1);
  }
  iVar1 = FUN_ffffff800830a238
                    (param_1,&uStack_120,*(undefined4 *)((param_1 + 0x10) * 4 + -0x7ff7533460));
  if (iVar1 == 0) {
    iVar1 = FUN_ffffff80082ca668();
    if (iVar1 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_al_vdevice_cfg_ffffff80086dc068,0x27b);
      FUN_ffffff80080fcfec(&DAT_ffffff80087afbe8);
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_al_vdevice_cfg_ffffff80086dc068,0x279);
    FUN_ffffff80080fcfec(&DAT_ffffff80087afbd0);
  }
  if (param_4 == '\0') {
    FUN_ffffff80083085c0(param_1,0,*(undefined4 *)((param_1 + 8) * 4 + -0x7ff7533460));
    return 0;
  }
  iVar1 = FUN_ffffff80082ca668();
  if (iVar1 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_al_vdevice_cfg_ffffff80086dc068,0x282);
    FUN_ffffff80080fcfec(&DAT_ffffff80087afc28,s_disp_al_vdevice_cfg_ffffff80086dc068,param_4);
  }
  return 0;
}

