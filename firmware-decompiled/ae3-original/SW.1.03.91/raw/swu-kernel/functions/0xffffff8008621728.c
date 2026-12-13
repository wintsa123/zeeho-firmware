// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5b 处的操作。
// rea decompile_all
// name: FUN_ffffff8008621728
// address: 0xffffff8008621728
// body: available
// range: 0xffffff8008621728-0xffffff8008621803 inclusive
// range: 0xffffff8008621808-0xffffff8008621917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008621728(long param_1,byte param_2)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  byte local_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  FUN_ffffff8008014090();
  puVar5 = *(undefined8 **)(param_1 + 0x548);
  if (((puVar5 != (undefined8 *)0x0) &&
      (((uint)*(undefined8 *)(*(long *)(param_1 + 0x540) + 0xf08) >> 0x17 & 1) != 0)) &&
     (cVar1 = FUN_ffffff8008620220(param_1,param_2,1), cVar1 == '\0')) {
    if (*(byte *)(param_1 + 0x5b) < param_2) {
      *(byte *)(param_1 + 0x5b) = param_2;
    }
    if ((*(char *)(param_1 + 0x36) == '\0') &&
       (cVar1 = FUN_ffffff800861f628(*puVar5,*(undefined1 *)(param_1 + 0x5b)), cVar1 != '\0')) {
      return 0;
    }
    lVar6 = puVar5[0x23];
    if (lVar6 != 0) {
      uVar4 = 0;
      FUN_ffffff8008681820(lVar6 + 0x318);
      if (*(long *)(lVar6 + 0x308) == 0) {
        lVar2 = FUN_ffffff800861db30(puVar5);
        if (lVar2 == 0) {
          uVar4 = 1;
        }
        else {
          if (param_2 == 2) {
            bVar3 = 1;
          }
          else if ((param_2 < 2) || (bVar3 = 5, 4 < param_2)) {
            bVar3 = 0;
          }
          if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x540) + 0xf08) >> 0x10 & 1) != 0) {
            bVar3 = bVar3 | 8;
          }
          if ((*(char *)(param_1 + 0x5e) != '\x03') || (2 < *(byte *)(param_1 + 0x5b))) {
            bVar3 = bVar3 | 4;
          }
          if (*(char *)(param_1 + 0x36) == '\0') {
            FUN_ffffff800861f908(puVar5,puVar5[0x23],&local_8,0);
            *(undefined1 *)(lVar2 + 0x70) = 1;
            *(uint *)(lVar2 + 0x71) = CONCAT22(uStack_6,CONCAT11(uStack_7,local_8));
            *(uint *)(lVar2 + 0x73) = CONCAT22(uStack_4,uStack_6);
            FUN_ffffff800861e5e8(puVar5[0x23],1,6,&local_8);
            FUN_ffffff800826f480(2,lVar2 + 0x68);
          }
          else {
            local_8 = bVar3;
            FUN_ffffff800861e5e8(puVar5[0x23],0xb,1);
            FUN_ffffff800826f480(1,lVar2 + 0x68);
          }
          uVar4 = 0;
          FUN_ffffff800826f480(4,lVar2 + 0x128);
        }
      }
      FUN_ffffff8008681908(lVar6 + 0x318);
      return uVar4;
    }
    FUN_ffffff8008621d20(s_SMP_security_requested_but_not_a_ffffff80087ed1d8);
  }
  return 1;
}

