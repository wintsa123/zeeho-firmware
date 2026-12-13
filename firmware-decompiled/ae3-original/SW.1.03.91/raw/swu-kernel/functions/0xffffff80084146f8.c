// 功能：功能未能确认；可见将 param_1 写入 pcVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80084146f8
// address: 0xffffff80084146f8
// body: available
// range: 0xffffff80084146f8-0xffffff80084147d3 inclusive
// range: 0xffffff80084147d8-0xffffff800841483b inclusive
// range: 0xffffff8008414840-0xffffff8008414847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80084146f8(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char local_88 [8];
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_40;
  
  FUN_ffffff8008014090();
  if (param_1[2] == 0) {
    local_58 = param_2[4];
    local_78 = *param_2;
    uStack_70 = param_2[1];
    lVar2 = sp_el0;
    local_68 = param_2[2];
    uStack_60 = param_2[3];
    pcVar1 = local_88;
    local_40 = *(undefined8 *)(lVar2 + 0x358);
    local_88[0] = '\0';
    local_88[1] = 0;
    param_1[3] = pcVar1;
    local_80 = param_1;
  }
  else {
    pcVar1 = (char *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,0x88);
    if (pcVar1 == (char *)0x0) {
      return -0xc;
    }
    uVar5 = param_2[1];
    *(undefined8 *)(pcVar1 + 0x10) = *param_2;
    *(undefined8 *)(pcVar1 + 0x18) = uVar5;
    uVar5 = param_2[2];
    uVar4 = param_2[3];
    *pcVar1 = '\x01';
    uVar3 = param_2[4];
    *(undefined8 *)(pcVar1 + 0x20) = uVar5;
    *(undefined8 *)(pcVar1 + 0x28) = uVar4;
    pcVar1[1] = '\0';
    *(undefined8 *)(pcVar1 + 0x30) = uVar3;
    *(undefined8 **)(pcVar1 + 8) = param_1;
    lVar2 = sp_el0;
    uVar5 = *(undefined8 *)(lVar2 + 0x358);
    param_1[3] = pcVar1;
    *(undefined8 *)(pcVar1 + 0x48) = uVar5;
    FUN_ffffff80081ac498(param_1,FUN_ffffff80084123e0);
  }
  lVar2 = FUN_ffffff8008414178(*param_1,pcVar1);
  if (lVar2 != -0x211) {
    if (*pcVar1 != '\0') {
      FUN_ffffff8008151e68(pcVar1);
      return lVar2;
    }
    uVar4 = *(undefined8 *)(pcVar1 + 0x18);
    uVar5 = *(undefined8 *)(pcVar1 + 0x20);
    uVar3 = *(undefined8 *)(pcVar1 + 0x28);
    *param_2 = *(undefined8 *)(pcVar1 + 0x10);
    param_2[1] = uVar4;
    uVar4 = *(undefined8 *)(pcVar1 + 0x30);
    param_2[2] = uVar5;
    param_2[3] = uVar3;
    param_2[4] = uVar4;
  }
  return lVar2;
}

