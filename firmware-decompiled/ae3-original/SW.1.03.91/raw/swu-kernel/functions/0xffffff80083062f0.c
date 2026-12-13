// 功能：功能未能确认；检查条件 param_3[1] == 0xc。
// rea decompile_all
// name: FUN_ffffff80083062f0
// address: 0xffffff80083062f0
// body: available
// range: 0xffffff80083062f0-0xffffff800830651f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083062f0(ulong param_1,long param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  undefined1 auStack_138 [4];
  undefined1 local_134;
  undefined4 local_120;
  int iStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_8;
  undefined4 local_4;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  *(undefined4 *)((param_1 + 0xc) * 4 + -0x7ff7533460) = 0;
  FUN_ffffff8008270600(&local_120,0,0x120);
  local_120 = *param_3;
  iStack_11c = param_3[1];
  local_5c = *(int *)(param_2 + 0x24);
  local_64 = *(int *)(param_2 + 0x1c) + local_5c;
  local_60 = *(int *)(param_2 + 0x34);
  local_70 = *(undefined4 *)(param_2 + 0x28);
  local_68 = *(int *)(param_2 + 0x2c) + local_60;
  local_54 = param_3[4];
  local_110 = param_3[3];
  local_58 = (uint)*(byte *)(param_2 + 0x40);
  local_50 = param_3[5];
  local_8 = param_3[6];
  local_9c = *(undefined4 *)(param_2 + 0x10);
  local_98 = *(undefined4 *)(param_2 + 0x14);
  local_a0 = *(undefined4 *)(param_2 + 8);
  local_6c = *(undefined4 *)(param_2 + 0x18);
  local_4 = param_3[7];
  if (iStack_11c == 0xc) {
    local_114 = param_3[2];
  }
  else {
    local_118 = param_3[2];
  }
  FUN_ffffff80083081b8(param_1);
  FUN_ffffff80083058e8(param_1,auStack_138,&local_120);
  FUN_ffffff8008308f28(param_1,local_134);
  if (param_3[1] == 0xc) {
    FUN_ffffff80083094b0(param_1,1);
  }
  iVar1 = FUN_ffffff800830a238
                    (param_1,&local_120,*(undefined4 *)((param_1 + 0x10) * 4 + -0x7ff7533460));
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

