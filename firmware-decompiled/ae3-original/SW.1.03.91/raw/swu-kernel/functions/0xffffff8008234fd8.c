// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270830、FUN_ffffff8008233628。
// rea decompile_all
// name: FUN_ffffff8008234fd8
// address: 0xffffff8008234fd8
// body: available
// range: 0xffffff8008234fd8-0xffffff8008235043 inclusive
// range: 0xffffff8008235048-0xffffff80082350bb inclusive
// range: 0xffffff80082350c0-0xffffff800823515b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff8008234fd8(undefined **param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined8 *)0xfffffffffffffff5;
  if ((*(uint *)(param_1 + 4) >> 5 & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 4) & 0xfffffbff;
    param_1[2] = (undefined *)(param_1 + 2);
    ppuVar6 = (undefined **)PTR_DAT_ffffff80089ed228;
    param_1[3] = (undefined *)(param_1 + 2);
    *(uint *)(param_1 + 4) = uVar1;
    if (ppuVar6 != &PTR_DAT_ffffff80089ed228) {
      do {
        if (param_1 == ppuVar6) {
          return (undefined8 *)0xffffffffffffffef;
        }
        if ((*(uint *)(ppuVar6 + 4) & 0x60) == 0) {
          if ((*(uint *)(ppuVar6 + 4) >> 4 & 1) == 0) {
            iVar3 = FUN_ffffff8008270830(ppuVar6 + 0xf,param_1 + 7);
            if (iVar3 == 0) {
              return (undefined8 *)0xffffffffffffffef;
            }
            iVar3 = FUN_ffffff8008270830(ppuVar6 + 7,param_1 + 0xf);
          }
          else {
            iVar3 = FUN_ffffff8008270830(param_1 + 0xf);
          }
          if (iVar3 == 0) {
            return (undefined8 *)0xffffffffffffffef;
          }
        }
        ppuVar6 = (undefined **)*ppuVar6;
      } while (ppuVar6 != &PTR_DAT_ffffff80089ed228);
    }
    puVar4 = (undefined8 *)FUN_ffffff8008233628(param_1 + 7,uVar1 | 0x400,0);
    puVar7 = puVar4;
    if (puVar4 < (undefined8 *)0xfffffffffffff001) {
      lVar5 = FUN_ffffff8008233568(param_1);
      puVar4[0x30] = lVar5;
      if (lVar5 == 0) {
        puVar7 = (undefined8 *)0xfffffffffffffffe;
        FUN_ffffff8008151e68(puVar4);
      }
      else {
        *(undefined4 *)((long)puVar4 + 0x34) = 1;
        puVar2 = param_1[0x10];
        puVar4[0xf] = param_1[0xf];
        puVar4[0x10] = puVar2;
        puVar2 = param_1[0x12];
        puVar4[0x11] = param_1[0x11];
        puVar4[0x12] = puVar2;
        puVar2 = param_1[0x14];
        puVar4[0x13] = param_1[0x13];
        puVar4[0x14] = puVar2;
        puVar2 = param_1[0x16];
        puVar4[0x15] = param_1[0x15];
        puVar4[0x16] = puVar2;
        *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_1 + 6);
        *(undefined ***)(PTR_DAT_ffffff80089ed228 + 8) = param_1;
        *param_1 = PTR_DAT_ffffff80089ed228;
        param_1[1] = (undefined *)&PTR_DAT_ffffff80089ed228;
        param_1[1] = (undefined *)puVar4;
        *puVar4 = param_1;
        puVar4[1] = &PTR_DAT_ffffff80089ed228;
        PTR_DAT_ffffff80089ed228 = (undefined *)puVar4;
      }
    }
  }
  return puVar7;
}

