// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0xb00 处的操作。
// rea decompile_all
// name: FUN_ffffff8008606ff8
// address: 0xffffff8008606ff8
// body: available
// range: 0xffffff8008606ff8-0xffffff8008607093 inclusive
// range: 0xffffff8008607098-0xffffff8008607183 inclusive
// range: 0xffffff8008607188-0xffffff80086071b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008606ff8(undefined8 param_1,long param_2,short param_3,byte *param_4,undefined2 param_5)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 local_1;
  
  lVar1 = param_2 + 0x10;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
    uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),param_3,0xf,param_4,1);
  }
  else {
    if ((*(int *)(param_2 + 0xa9c) != 0) ||
       (((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x1e & 1) != 0)) {
      uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),param_3,10,param_4,1);
      FUN_ffffff8008681908(lVar1);
      return uVar4;
    }
    cVar3 = FUN_ffffff8008606f10(param_2,*param_4,&local_1);
    if (cVar3 == '\0') {
      uVar4 = FUN_ffffff8008627400
                        (param_1,*(undefined2 *)(param_2 + 0x48),param_3,local_1,param_4,1);
    }
    else {
      *(undefined1 *)(param_2 + 0xb00) = 1;
      *(undefined1 *)(param_2 + 0xb03) = 0x7f;
      *(undefined1 *)(param_2 + 0xb01) = 0;
      *(undefined2 *)(param_2 + 0xb04) = 0;
      FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0xb08));
      *(undefined8 *)(param_2 + 0xb08) = 0;
      *(undefined8 *)(param_2 + 0xb10) = 0;
      *(undefined8 *)(param_2 + 0xb18) = 0;
      bVar2 = *param_4;
      *(undefined1 *)(param_2 + 0xb00) = 0;
      *(bool *)(param_2 + 0xb02) = param_3 == 0x41;
      *(uint *)(param_2 + 0xa98) = (uint)bVar2;
      lVar5 = FUN_ffffff8008627738(param_1,param_3,param_2,param_4,param_5);
      if (lVar5 == 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        *(code **)(lVar5 + 0x38) = FUN_ffffff8008600b08;
        uVar4 = 0;
        FUN_ffffff80085f1d40(param_2,1);
        FUN_ffffff800803bec0(4,*(undefined8 *)(param_2 + 0x658),param_2 + 0x888);
      }
    }
  }
  FUN_ffffff8008681908(lVar1);
  return uVar4;
}

