// 功能：功能未能确认；函数体调用了 FUN_ffffff8008439778、FUN_ffffff80084397c8。
// rea decompile_all
// name: FUN_ffffff8008433094
// address: 0xffffff8008433094
// body: available
// range: 0xffffff8008433094-0xffffff80084331f3 inclusive
// range: 0xffffff80084331f8-0xffffff800843320b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008433094(long param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 local_8;
  undefined1 local_7;
  char local_6;
  
  FUN_ffffff8008014090();
  puVar5 = *(undefined8 **)(param_1 + 0xa0);
  uVar3 = FUN_ffffff8008439778(param_1 + -0x20,0x1e);
  if (-1 < (int)(uint)uVar3) {
    if ((*(byte *)(puVar5 + 2) & 0x28) != 0) {
      bVar1 = *(byte *)(puVar5 + 2) & 0xd7;
      *(byte *)(puVar5 + 2) = bVar1;
      uVar4 = FUN_ffffff80084397c8(*puVar5,0x1f,bVar1);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
    }
    uVar3 = FUN_ffffff80084397c8(*puVar5,0x1e,(uint)uVar3 & 0xfffffff7);
    if (-1 < (int)uVar3) {
      local_8 = FUN_ffffff800827d5f8(*(undefined4 *)(param_2 + 8));
      local_7 = FUN_ffffff800827d5f8(*(undefined4 *)(param_2 + 0xc));
      local_6 = FUN_ffffff800827d5f8(*(undefined4 *)(param_2 + 0x10));
      uVar3 = FUN_ffffff8008439bd0(*puVar5,0x18,2,&local_8);
      if (-1 < (int)uVar3) {
        uVar3 = FUN_ffffff8008439778(param_1 + -0x20,0x1d);
        if ((-1 < (int)(uint)uVar3) &&
           (uVar3 = FUN_ffffff80084397c8(*puVar5,0x1d,(uint)uVar3 | 8), -1 < (int)uVar3)) {
          if (local_6 == '\0') {
            local_6 = -0x80;
          }
          uVar3 = FUN_ffffff80084397c8(*puVar5,0x1a,local_6);
          if ((-1 < (int)uVar3) && (uVar3 = 0, *param_2 != '\0')) {
            if (*(int *)(puVar5[1] + 0x440) == 0) {
              bVar1 = *(byte *)(puVar5 + 2);
            }
            else {
              bVar1 = *(byte *)(puVar5 + 2) | 0x20;
              *(byte *)(puVar5 + 2) = bVar1;
            }
            if (*(int *)(puVar5[1] + 0x400) != 0) {
              *(byte *)(puVar5 + 2) = bVar1 | 0x28;
            }
            uVar2 = FUN_ffffff80084397c8(*puVar5,0x1f);
            if (0 < (int)uVar2) {
              uVar2 = 0;
            }
            uVar3 = (ulong)uVar2;
          }
        }
      }
    }
  }
  return uVar3;
}

