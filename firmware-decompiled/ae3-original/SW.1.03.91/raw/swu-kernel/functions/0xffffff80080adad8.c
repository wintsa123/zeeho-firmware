// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_ffffff80080adad8
// address: 0xffffff80080adad8
// body: available
// range: 0xffffff80080adad8-0xffffff80080adb73 inclusive
// range: 0xffffff80080adb78-0xffffff80080adcff inclusive
// range: 0xffffff80080add94-0xffffff80080add9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080adad8(undefined4 *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
  for (puVar4 = *(undefined8 **)(param_1 + 0xb8); (undefined8 *)(param_1 + 0xb8) != puVar4;
      puVar4 = (undefined8 *)*puVar4) {
    FUN_ffffff80081da4f0(*(undefined8 *)(puVar4[3] + 200),param_1 + 6);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
  plVar5 = *(long **)(param_1 + 0x2c);
  plVar2 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
    if (*plVar5 == 0) {
      plVar2 = plVar5;
    }
    else {
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        FUN_ffffff80081d9c48(param_1 + 0x14,plVar5,0);
        if ((code *)plVar5[6] != (code *)0x0) {
          (*(code *)plVar5[6])(param_1);
        }
        plVar2 = *(long **)(param_1 + 0x2c);
        plVar5 = plVar2 + (long)iVar7 * 7;
      } while ((plVar5 != (long *)0x0) && (plVar2[(long)iVar7 * 7] != 0));
    }
  }
  FUN_ffffff8008151e68(plVar2);
  FUN_ffffff8008042aa0(param_1);
  FUN_ffffff8008273d80(*(undefined8 *)(param_1 + 0x26));
  FUN_ffffff8008273d80(*(undefined8 *)(param_1 + 0x32));
  lVar3 = *(long *)(param_1 + 0x9a);
  if (lVar3 != 0) {
    FUN_ffffff80080ac340(lVar3,*(undefined4 *)(lVar3 + 8));
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    FUN_ffffff80081dad98(param_1 + 0x14);
    lVar3 = *(long *)(param_1 + 0x98);
    uVar6 = 0;
    if (*(int *)(lVar3 + 0x28) != 0) {
      do {
        uVar1 = (int)uVar6 + 1;
        FUN_ffffff8008151e68(*(undefined8 *)(lVar3 + uVar6 * 0x48 + 0x68));
        uVar6 = (ulong)uVar1;
      } while (uVar1 < *(uint *)(lVar3 + 0x28));
    }
    FUN_ffffff8008151e68(lVar3);
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  FUN_ffffff80080ac3b8(param_1);
  FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
  *param_1 = 3;
  FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
  FUN_ffffff80080adaa8(param_1);
  FUN_ffffff80080ac280(param_1);
  FUN_ffffff8008042ae0(*(undefined8 *)(param_1 + 0x44),param_1[0x46]);
  FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
  lVar3 = *(long *)(param_1 + 2);
  plVar5 = *(long **)(param_1 + 4);
  *(long **)(lVar3 + 8) = plVar5;
  *plVar5 = lVar3;
  *(undefined1 **)(param_1 + 4) = &DAT_dead000000000200;
  FUN_ffffff80080ac408(param_1 + 0x66);
  if (param_1[0x76] != 0) {
    FUN_ffffff80080ac408(param_1 + 0x7a);
  }
  FUN_ffffff8008271018(param_1);
  FUN_ffffff8008089ed8();
  FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
  FUN_ffffff80080adac0(param_1);
  FUN_ffffff80080ada40(*(undefined8 *)(param_1 + 0x74));
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x9c));
  FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x9e));
  FUN_ffffff80080ada40(*(undefined8 *)(param_1 + 0x60));
  return;
}

