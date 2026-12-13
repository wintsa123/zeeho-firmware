// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff8008390928
// address: 0xffffff8008390928
// body: available
// range: 0xffffff8008390928-0xffffff8008390a33 inclusive
// range: 0xffffff8008390a38-0xffffff8008390a43 inclusive
// range: 0xffffff8008390a48-0xffffff8008390a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008390928(long param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined8 unaff_x30;
  undefined1 auStack_f0 [128];
  undefined4 local_c;
  long local_8;
  
  lVar2 = *(long *)(param_2 + 0x48);
  lVar6 = *(long *)(param_1 + 0x80);
  if (lVar2 == 0) {
    if (*(long *)(param_2 + 0xb0) != 0) goto LAB_ffffff800839096c;
    iVar1 = 6;
    uVar7 = 0x70014;
  }
  else if ((*(long *)(lVar2 + 0x50) == 0) && (*(long *)(lVar2 + 0x10) == 0)) {
    iVar1 = 6;
    uVar7 = 0x70014;
  }
  else {
LAB_ffffff800839096c:
    iVar1 = FUN_ffffff8008270990();
    uVar7 = (iVar1 + 1) * 0x10000 | 0x14;
  }
  lVar2 = tpidr_el1;
  lVar3 = *(long *)(param_1 + 0x78);
  if ((lVar6 == 0) && (*(long *)(lVar3 + lVar2) == 0)) {
    return;
  }
  iVar1 = (iVar1 + 0x20U & 0xfffffff8) - 4;
  lVar6 = FUN_ffffff80080e1060(iVar1,&local_8,&local_c);
  if (lVar6 == 0) {
    return;
  }
  *(undefined1 **)(local_8 + 0xf8) = auStack_f0 + 0x80;
  *(undefined8 *)(local_8 + 0x100) = unaff_x30;
  *(undefined1 **)(local_8 + 0xe8) = auStack_f0 + 0x80;
  *(undefined8 *)(local_8 + 0x108) = 5;
  *(uint *)(lVar6 + 8) = uVar7;
  lVar5 = *(long *)(param_2 + 0x48);
  if (lVar5 == 0) {
    puVar4 = *(undefined4 **)(param_2 + 0xb0);
  }
  else {
    puVar4 = *(undefined4 **)(lVar5 + 0x50);
    if (puVar4 != (undefined4 *)0x0) goto LAB_ffffff80083909e0;
    puVar4 = *(undefined4 **)(lVar5 + 0x10);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = &DAT_ffffff8008787430;
  }
LAB_ffffff80083909e0:
  FUN_ffffff8008278568(lVar6 + 0x14,puVar4);
  *(undefined4 *)(lVar6 + 0xc) = param_3;
  *(undefined4 *)(lVar6 + 0x10) = param_4;
  FUN_ffffff80080f7888(lVar6,iVar1,local_c,param_1,1,local_8,lVar3 + lVar2,0);
  return;
}

