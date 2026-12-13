// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff80082fffd0
// address: 0xffffff80082fffd0
// body: available
// range: 0xffffff80082fffd0-0xffffff80083001b3 inclusive
// range: 0xffffff80083001b8-0xffffff80083002c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082fffd0(uint param_1,ulong param_2,int param_3,ulong param_4,uint *param_5,int param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar16 = (ulong)param_1;
  lVar1 = uVar16 * 0x2e8 + param_2 * 0xf8;
  puVar13 = *(uint **)(lVar1 + -0x7ff7535528);
  if (param_3 == 1) {
    uVar9 = 0xb;
    uVar12 = 0xb;
  }
  else {
    uVar9 = *param_5;
    uVar12 = param_5[1];
  }
  lVar2 = (param_4 & 0xffffffff) + (ulong)uVar9 * 0xc;
  iVar3 = *(int *)(&DAT_ffffff80086db848 + ((param_4 & 0xffffffff) + (ulong)uVar12 * 2) * 4);
  iVar4 = *(int *)(&DAT_ffffff80086db8a8 + (lVar2 + 2) * 4);
  uVar5 = *(undefined4 *)(&DAT_ffffff80086db8a8 + (lVar2 + 4) * 4);
  uVar6 = *(undefined4 *)(&DAT_ffffff80086db8a8 + (lVar2 + 10) * 4);
  uVar7 = *(undefined4 *)(&DAT_ffffff80086db8a8 + (lVar2 + 6) * 4);
  uVar8 = *(undefined4 *)(&DAT_ffffff80086db8a8 + (lVar2 + 8) * 4);
  iVar14 = *(int *)(&DAT_ffffff80086db8a8 + lVar2 * 4);
  if (iVar3 != 0) {
    iVar14 = 1;
  }
  uVar9 = (param_6 != 0 || iVar14 == 0 && iVar3 == 0) ^ 1;
  uVar12 = (param_6 != 0 || iVar4 == 0 && (iVar14 == 0 && iVar3 == 0)) ^ 1;
  puVar13[0xb] = uVar12;
  *puVar13 = *puVar13 & 0xfffc0000 | 1 | uVar9 << 0x10 | uVar12 << 0x11;
  if (uVar9 == 0) {
    lVar2 = uVar16 * 0x2e8 + param_2 * 0xf8;
    *(undefined4 *)(lVar2 + -0x7ff753546c) = 0;
    *(undefined4 *)(lVar2 + -0x7ff7535468) = 0;
    *(undefined4 *)(lVar2 + -0x7ff7535464) = 0;
  }
  else {
    FUN_ffffff8008270600(*(undefined8 *)((uVar16 * 3 + param_2) * 8 + -0x7ff7534f80),0,0x400);
    lVar2 = uVar16 * 0x2e8 + param_2 * 0xf8;
    *(undefined4 *)(lVar2 + -0x7ff753546c) = 0;
    *(undefined4 *)(lVar2 + -0x7ff7535468) = 1;
    *(undefined4 *)(lVar2 + -0x7ff7535464) = 0;
  }
  if (uVar12 == 0) {
    **(undefined4 **)((uVar16 * 3 + param_2) * 8 + -0x7ff7534f20) = 0;
  }
  else {
    lVar2 = uVar16 * 3 + param_2;
    puVar10 = *(undefined4 **)(lVar2 * 8 + -0x7ff7534f20);
    *puVar10 = 1;
    puVar10[1] = iVar14;
    if (iVar14 == 0) {
      if (iVar4 == 0) {
        uVar15 = *(undefined8 *)(lVar2 * 8 + -0x7ff7534ef0);
      }
      else {
        uVar15 = FUN_ffffff8008270300
                           (*(undefined8 *)(lVar2 * 8 + -0x7ff7534ef0),&DAT_ffffff8008a32e10,0x200);
      }
    }
    else {
      puVar10[4] = uVar7;
      puVar10[5] = uVar7;
      puVar10[6] = uVar6;
      puVar10[7] = uVar8;
      puVar10[8] = uVar8;
      puVar10[9] = iVar3;
      puVar10[10] = uVar5;
      puVar10[0xb] = uVar5;
      puVar11 = *(undefined8 **)(lVar2 * 8 + -0x7ff7534ec0);
      uVar15 = *(undefined8 *)(lVar2 * 8 + -0x7ff7534ef0);
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      puVar11[8] = 0;
      puVar11[9] = 0;
      puVar11[10] = 0;
      *(undefined4 *)(puVar11 + 0xb) = 0;
    }
    FUN_ffffff80082ff7d8(param_1,param_2,uVar15);
  }
  (**(code **)(uVar16 * 0x2e8 + param_2 * 0xf8 + -0x7ff7535460))(lVar1 + -0x7ff7535550,0,1);
  return 0;
}

