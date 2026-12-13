// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_ffffff80080cc9f0
// address: 0xffffff80080cc9f0
// body: available
// range: 0xffffff80080cc9f0-0xffffff80080ccbf3 inclusive
// range: 0xffffff80080ccbf8-0xffffff80080ccc2b inclusive
// range: 0xffffff80080ccc30-0xffffff80080ccc7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_ffffff80080cc9f0(long param_1,undefined4 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar4 = ctr_el0;
  uVar8 = 0x13f;
  if ((uVar4 >> 0x18 & 0xf) != 0) {
    uVar8 = (long)(4 << (ulong)((uint)(uVar4 >> 0x18) & 0xf)) + 0xbf;
  }
  uVar4 = ctr_el0;
  uVar9 = uVar4 >> 0x18 & 0xf;
  uVar4 = uVar8 & 0xffffffffffffff80;
  if ((int)uVar9 != 0) {
    uVar4 = -(long)(4 << uVar9) & uVar8;
  }
  puVar5 = (undefined4 *)FUN_ffffff8008150d68(uVar4,0x24080c0);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(code **)(puVar5 + 0x1a) = FUN_ffffff80080c2408;
  *(undefined8 *)(puVar5 + 0x1c) = 0;
  *(code **)(puVar5 + 0x20) = FUN_ffffff80080cc128;
  uVar8 = (param_1 + 0xfefU) / 0xff0;
  *puVar5 = param_2;
  *(undefined8 *)(puVar5 + 6) = param_3;
  FUN_ffffff800806d8e8
            (puVar5 + 0x22,s__buffer_>irq_work_waiters_ffffff800878e9c8,&DAT_ffffff8008aae4f0);
  if (uVar8 < 2) {
    uVar8 = 2;
  }
  FUN_ffffff8008021038();
  iVar2 = DAT_ffffff80089bda00;
  puVar5[1] = DAT_ffffff80089bda00;
  *(undefined8 *)(puVar5 + 4) = DAT_ffffff80089bd8c8;
  uVar4 = ctr_el0;
  uVar4 = uVar4 >> 0x18 & 0xf;
  iVar3 = 0x7f;
  if ((int)uVar4 != 0) {
    iVar3 = (4 << uVar4) + -1;
  }
  uVar1 = iVar2 * 8 + iVar3;
  uVar4 = ctr_el0;
  if ((uVar4 >> 0x18 & 0xf) == 0) {
    uVar1 = uVar1 & 0xffffff80;
  }
  else {
    uVar1 = -4 << (ulong)((uint)(uVar4 >> 0x18) & 0xf) & uVar1;
  }
  lVar6 = FUN_ffffff8008150d68((long)(int)uVar1,0x24080c0);
  *(long *)(puVar5 + 0x12) = lVar6;
  if (lVar6 != 0) {
    iVar3 = -1;
    do {
      iVar3 = FUN_ffffff80082858d0(puVar5 + 4,4,(long)(iVar3 + 1));
      if (DAT_ffffff80089bda00 <= iVar3) {
        puVar5[0x18] = 0;
        *(code **)(puVar5 + 0x14) = FUN_ffffff80080cc8a8;
        FUN_ffffff8008021260(puVar5 + 0x14);
        FUN_ffffff8008021060();
        FUN_ffffff8008071340(puVar5 + 8,s__buffer_>mutex_ffffff800878e9e8,&DAT_ffffff8008aae4f0);
        return puVar5;
      }
      lVar6 = *(long *)(puVar5 + 0x12);
      uVar7 = FUN_ffffff80080cc620(puVar5,uVar8,iVar3);
      *(undefined8 *)(lVar6 + (long)iVar3 * 8) = uVar7;
    } while (*(long *)(*(long *)(puVar5 + 0x12) + (long)iVar3 * 8) != 0);
    iVar3 = -1;
    while (iVar3 = FUN_ffffff80082858d0(puVar5 + 4,4,(long)(iVar3 + 1)),
          iVar3 < DAT_ffffff80089bda00) {
      lVar6 = *(long *)(*(long *)(puVar5 + 0x12) + (long)iVar3 * 8);
      if (lVar6 != 0) {
        FUN_ffffff80080c9328(lVar6);
      }
    }
    FUN_ffffff8008151e68(*(undefined8 *)(puVar5 + 0x12));
  }
  FUN_ffffff8008021060();
  FUN_ffffff8008151e68(puVar5);
  return (undefined4 *)0x0;
}

