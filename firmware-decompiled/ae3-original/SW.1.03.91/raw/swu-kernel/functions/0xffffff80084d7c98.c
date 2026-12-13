// 功能：功能未能确认；函数体调用了 FUN_ffffff80082890c0、FUN_ffffff80083592f0。
// rea decompile_all
// name: FUN_ffffff80084d7c98
// address: 0xffffff80084d7c98
// body: available
// range: 0xffffff80084d7c98-0xffffff80084d7d37 inclusive
// range: 0xffffff80084d7d48-0xffffff80084d7d7b inclusive
// range: 0xffffff80084d7d80-0xffffff80084d7dfb inclusive
// range: 0xffffff80084d7e00-0xffffff80084d7e0b inclusive
// range: 0xffffff80084d7e10-0xffffff80084d7e1b inclusive
// range: 0xffffff80084d7e20-0xffffff80084d7e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084d7c98(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  cVar7 = FUN_ffffff80082890c0(0xffffff8008ad6400,auStack_8);
  if (cVar7 != '\0') {
    FUN_ffffff80083592f0(&DAT_ffffff80089bf8d0,0x10);
    FUN_ffffff8008289128(0xffffff8008ad6400,&DAT_ffffff8008a6bc18,auStack_8);
  }
  sVar4 = *(short *)(param_1 + 2);
  if (sVar4 == 2) {
    iVar8 = *(int *)(param_1 + 0x1c);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 - iVar8 < 0) {
      uVar5 = *(ushort *)(param_1 + 0x1a);
      uVar6 = *(ushort *)(param_1 + 0x18);
LAB_ffffff80084d7d6c:
      *(ushort *)(param_1 + 0x18) = uVar5;
      *(ushort *)(param_1 + 0x1a) = uVar6;
      *(int *)(param_1 + 0x1c) = iVar2;
      *(int *)(param_1 + 0x20) = iVar8;
    }
    else if (iVar2 == iVar8) {
      uVar5 = *(ushort *)(param_1 + 0x1a);
      uVar6 = *(ushort *)(param_1 + 0x18);
      if (uVar5 < uVar6) goto LAB_ffffff80084d7d6c;
    }
  }
  else if (sVar4 == 3) {
    iVar8 = FUN_ffffff8008270110((undefined4 *)(param_1 + 0x2c),(undefined4 *)(param_1 + 0x1c),0x10)
    ;
    if (iVar8 < 0) {
      uVar5 = *(ushort *)(param_1 + 0x1a);
      uVar6 = *(ushort *)(param_1 + 0x18);
LAB_ffffff80084d7dd0:
      puVar10 = (undefined4 *)(param_1 + 0x1c);
      do {
        uVar3 = *puVar10;
        puVar1 = puVar10 + 1;
        *puVar10 = puVar10[4];
        puVar10[4] = uVar3;
        puVar10 = puVar1;
      } while ((undefined4 *)(param_1 + 0x2c) != puVar1);
      *(ushort *)(param_1 + 0x18) = uVar5;
      *(ushort *)(param_1 + 0x1a) = uVar6;
    }
    else if (iVar8 == 0) {
      uVar5 = *(ushort *)(param_1 + 0x1a);
      uVar6 = *(ushort *)(param_1 + 0x18);
      if (uVar5 < uVar6) goto LAB_ffffff80084d7dd0;
    }
  }
  else {
    uVar9 = 0x14;
    if (4 < (ushort)(sVar4 - 2U)) goto LAB_ffffff80084d7d98;
  }
  uVar9 = *(undefined8 *)(&DAT_ffffff8008702d98 + (ulong)(ushort)(sVar4 - 2) * 8);
LAB_ffffff80084d7d98:
  iVar8 = FUN_ffffff800867d498(param_1 + 8,uVar9,&DAT_ffffff80089bf8d0);
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  return iVar8;
}

