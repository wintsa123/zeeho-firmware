// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800854a8c0
// address: 0xffffff800854a8c0
// body: available
// range: 0xffffff800854a8c0-0xffffff800854aa43 inclusive
// range: 0xffffff800854aa48-0xffffff800854ab1b inclusive
// range: 0xffffff800854ab20-0xffffff800854ab3b inclusive
// range: 0xffffff800854ab40-0xffffff800854ab47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800854a8c0(uint *param_1,long param_2,ushort *param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  uVar3 = *param_3;
  uVar4 = (uint)uVar3;
  if ((uVar3 >> 2 & 1) == 0) {
    uVar6 = (uint)param_3[1];
    puVar9 = param_1;
    if (uVar6 != 0) {
      param_1 = param_1 + 1;
      goto LAB_ffffff800854aa58;
    }
LAB_ffffff800854a8f4:
    param_1 = puVar9;
    if ((uVar3 >> 1 & 1) == 0) goto LAB_ffffff800854aa70;
LAB_ffffff800854a8f8:
    if ((uVar3 & 1) == 0) {
      *param_1 = 0xa080101;
    }
    else {
      uVar4 = uVar3 & 0xfffe;
      *param_1 = 0xa080204;
    }
    uVar6 = (*(uint *)(param_3 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 8) & 0xff00ff) << 8;
    param_1[1] = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar6 = (*(uint *)(param_3 + 10) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 10) & 0xff00ff) << 8;
    param_1[2] = uVar6 >> 0x10 | uVar6 << 0x10;
    puVar9 = param_1 + 3;
LAB_ffffff800854a928:
    if ((uVar4 >> 3 & 1) == 0) goto LAB_ffffff800854a92c;
    bVar2 = (byte)param_3[2];
    param_1 = puVar9 + 1;
  }
  else {
    puVar9 = param_1 + 5;
    *param_1 = 0x12130101;
    *(uint **)(param_3 + 4) = param_1 + 1;
    uVar6 = (uint)param_3[1];
    if (uVar6 == 0) goto LAB_ffffff800854a8f4;
    param_1 = param_1 + 6;
LAB_ffffff800854aa58:
    *puVar9 = uVar6 << 0x18 | 0x402 | (uVar6 & 0xff00) << 8;
    if ((uVar3 >> 1 & 1) != 0) goto LAB_ffffff800854a8f8;
LAB_ffffff800854aa70:
    puVar9 = param_1;
    if ((uVar3 & 1) == 0) goto LAB_ffffff800854a928;
    puVar9 = param_1 + 1;
    *param_1 = 0x2040101;
    if ((uVar3 >> 3 & 1) == 0) goto LAB_ffffff800854a92c;
    bVar2 = (byte)param_3[2];
    param_1 = param_1 + 2;
  }
  *puVar9 = (uint)bVar2 << 0x18 | 0x30301;
  puVar9 = param_1;
LAB_ffffff800854a92c:
  if (*(byte *)((long)param_3 + 5) != 0) {
    uVar6 = (uint)*(byte *)((long)param_3 + 5) * 8 + 2;
    bVar2 = *(byte *)(param_2 + 0x5f4);
    *puVar9 = uVar6 * 0x1000000 | 0x101 | (uVar6 & 0xff00 | 0x500) << 8;
    puVar9 = puVar9 + 1;
    lVar11 = param_2 + 0x690;
    if ((bVar2 & 4) != 0) {
      lVar11 = param_2 + 0x688;
    }
    if (*(char *)((long)param_3 + 5) != '\0') {
      uVar8 = 0;
      puVar10 = puVar9;
      do {
        uVar7 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
        uVar6 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar6;
        uVar1 = *(uint *)(lVar11 + uVar7);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        puVar9 = puVar10 + 2;
        *puVar10 = uVar1 >> 0x10 | uVar1 << 0x10;
        uVar1 = *(uint *)(lVar11 + uVar7 + 4);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        puVar10[1] = uVar1 >> 0x10 | uVar1 << 0x10;
        puVar10 = puVar9;
      } while ((int)uVar6 < (int)(uint)*(byte *)((long)param_3 + 5));
    }
    *(byte *)(param_2 + 0x5f4) = *(byte *)(param_2 + 0x5f4) & 0xfb;
  }
  if ((uVar4 >> 8 & 1) != 0) {
    lVar11 = *(long *)(param_3 + 0xc);
    if (*(char *)(lVar11 + 0x11) == '\0') {
      uVar4 = (int)*(char *)(lVar11 + 0x10) + 2;
      puVar10 = (uint *)((long)puVar9 + 2);
      *(undefined1 *)puVar9 = 0x22;
      *(char *)((long)puVar9 + 1) = (char)uVar4;
    }
    else {
      uVar4 = (int)*(char *)(lVar11 + 0x10) + 4;
      puVar10 = puVar9 + 1;
      *puVar9 = uVar4 * 0x100 & 0xff00 | (uVar4 | 0xfe000000) >> 0x18 | 0x89f90000;
    }
    lVar5 = FUN_ffffff8008270300(puVar10,lVar11,(long)*(char *)(lVar11 + 0x10));
    if ((uVar4 & 3) == 2) {
      *(undefined1 *)(lVar5 + *(char *)(lVar11 + 0x10)) = 1;
      *(undefined1 *)(lVar5 + *(char *)(lVar11 + 0x10) + 1) = 1;
    }
  }
  return;
}

