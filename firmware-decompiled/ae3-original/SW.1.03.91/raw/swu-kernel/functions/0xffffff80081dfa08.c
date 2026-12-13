// 功能：功能未能确认；可见将 0x1cd1 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_ffffff80081dfa08
// address: 0xffffff80081dfa08
// body: available
// range: 0xffffff80081dfa08-0xffffff80081dfad3 inclusive
// range: 0xffffff80081dfad8-0xffffff80081dfbdb inclusive
// range: 0xffffff80081dfbe0-0xffffff80081dfbeb inclusive
// range: 0xffffff80081dfbf0-0xffffff80081dfc8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081dfa08(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  FUN_ffffff8008014090();
  *(ulong *)(param_1 + 0x58) = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffb;
  *(undefined8 *)(param_1 + 0x60) = 0x1cd1;
  *(undefined1 *)(param_1 + 0x14) = 10;
  *(undefined8 *)(param_1 + 0x18) = 0x400;
  *(undefined **)(param_1 + 0x30) = &DAT_ffffff80086b3c48;
  *(undefined **)(param_1 + 0x4a8) = &DAT_ffffff80086aa300;
  uVar4 = _DAT_ffffff8008ab1330;
  *(undefined4 *)(param_1 + 0x468) = 1;
  lVar3 = FUN_ffffff8008150a88(uVar4,0x24080c0,0x60);
  if (lVar3 == 0) {
    uVar4 = 0xfffffff4;
    *(undefined8 *)(param_1 + 0x458) = 0;
  }
  else {
    FUN_ffffff8008272a18();
    *(undefined2 *)(lVar3 + 0x42) = 0;
    *(undefined2 *)(lVar3 + 0x40) = 0x180;
    *(long *)(param_1 + 0x458) = lVar3;
    *(long *)(lVar3 + 0x50) = param_1;
    uVar4 = FUN_ffffff80081df7e0(param_2,0,lVar3 + 0x30);
    if ((int)uVar4 == 0) {
      puVar5 = (undefined2 *)FUN_ffffff800817aef0(param_1);
      if (puVar5 != (undefined2 *)0x0) {
        *(undefined8 *)(puVar5 + 0x1c) = 1;
        auVar9 = FUN_ffffff8008179398();
        *(undefined1 (*) [16])(puVar5 + 0x38) = auVar9;
        *(undefined1 (*) [16])(puVar5 + 0x28) = auVar9;
        *(undefined1 (*) [16])(puVar5 + 0x30) = auVar9;
        *puVar5 = 0x41ed;
        *(undefined **)(puVar5 + 0x10) = &DAT_ffffff80086aa000;
        *(undefined **)(puVar5 + 0xa8) = &DAT_ffffff80086aa100;
        FUN_ffffff8008179510(puVar5,2);
        lVar3 = FUN_ffffff8008176ab0(puVar5);
        *(long *)(param_1 + 0x68) = lVar3;
        if (lVar3 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800879bbf8);
          return 0xfffffff4;
        }
        lVar6 = sp_el0;
        lVar8 = *(long *)(param_1 + 0x458);
        uVar1 = *(undefined4 *)(*(long *)(lVar6 + 0x5c0) + 0x1c);
        uVar2 = *(undefined4 *)(*(long *)(lVar6 + 0x5c0) + 0x20);
        FUN_ffffff8008681dc8(*(long *)(lVar3 + 0x30) + 0xa0);
        if (*(long *)(lVar8 + 0x58) != 0) {
LAB_ffffff80081dfb6c:
          FUN_ffffff8008071a58(*(long *)(lVar3 + 0x30) + 0xa0);
          return 0;
        }
        lVar6 = FUN_ffffff8008176a30(lVar3,&DAT_ffffff800879b0a0);
        if (lVar6 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800879bc20);
        }
        else {
          lVar7 = FUN_ffffff800817aef0(param_1);
          if (lVar7 != 0) {
            *(undefined8 *)(lVar7 + 0x38) = 2;
            auVar9 = FUN_ffffff8008179398();
            *(undefined1 (*) [16])(lVar7 + 0x70) = auVar9;
            *(undefined1 (*) [16])(lVar7 + 0x50) = auVar9;
            *(undefined1 (*) [16])(lVar7 + 0x60) = auVar9;
            FUN_ffffff8008179a90(lVar7,*(ushort *)(lVar8 + 0x42) | 0x2000,0x500002);
            *(undefined4 *)(lVar7 + 4) = uVar1;
            *(undefined4 *)(lVar7 + 8) = uVar2;
            FUN_ffffff8008175070(lVar6,lVar7);
            *(long *)(lVar8 + 0x58) = lVar6;
            goto LAB_ffffff80081dfb6c;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff800879bc50);
          FUN_ffffff8008173cd8(lVar6);
        }
        FUN_ffffff8008071a58(*(long *)(lVar3 + 0x30) + 0xa0);
        FUN_ffffff8008173cd8(*(undefined8 *)(param_1 + 0x68));
        *(undefined8 *)(param_1 + 0x68) = 0;
      }
      return 0xfffffff4;
    }
  }
  return uVar4;
}

