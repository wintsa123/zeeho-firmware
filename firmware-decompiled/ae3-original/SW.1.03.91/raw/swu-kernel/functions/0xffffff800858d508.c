// 功能：功能未能确认；检查 uVar5 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800858d508
// address: 0xffffff800858d508
// body: available
// range: 0xffffff800858d508-0xffffff800858d57b inclusive
// range: 0xffffff800858d580-0xffffff800858d73b inclusive
// range: 0xffffff800858d740-0xffffff800858d853 inclusive
// range: 0xffffff800858d858-0xffffff800858d983 inclusive
// range: 0xffffff800858d988-0xffffff800858d9a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800858d508(long param_1,uint *param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  lVar7 = (long)param_4;
  lVar3 = param_1 + lVar7 * 0x10;
  uVar4 = *(uint *)(lVar3 + 0x1290);
  if (param_3 == 2) {
    uVar11 = (uint)*(byte *)(lVar3 + 0x1294);
    uVar5 = (uint)*(byte *)(lVar3 + 0x1295);
    if ((*(byte *)((long)param_2 + 0x2a) < *(byte *)(lVar3 + 0x1294)) ||
       (*(byte *)((long)param_2 + 0x2b) < *(byte *)(lVar3 + 0x1295))) goto LAB_ffffff800858d564;
LAB_ffffff800858d7a0:
    uVar10 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    if (uVar11 == 0) {
      uVar6 = param_2[4];
      uVar11 = 0xdeadbef7;
    }
    else {
      uVar12 = 0xffffffff;
      if (uVar11 < 0x20) {
        uVar12 = -1 << (ulong)(0x20 - uVar11 & 0x1f);
      }
      uVar6 = param_2[4];
      uVar11 = ((uVar10 >> 0x10 | uVar10 << 0x10) & uVar12) + 0xdeadbef7;
    }
    uVar10 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    if (uVar5 == 0) {
      uVar5 = 0x1042ac82;
      uVar6 = 0x90420855;
      uVar10 = 0xdeadbef7;
    }
    else {
      if (uVar5 < 0x20) {
        uVar10 = -1 << (ulong)(0x20 - uVar5 & 0x1f) & uVar10;
      }
      uVar10 = uVar10 + 0xdeadbef7;
      uVar6 = (uVar10 ^ 0xdeadbef7) - (uVar10 >> 0x12 | uVar10 * 0x4000);
      uVar5 = uVar6 >> 0x15 | uVar6 * 0x800;
    }
    uVar5 = (uVar11 ^ uVar6) - uVar5;
    uVar11 = (uVar5 ^ uVar10) - (uVar5 >> 7 | uVar5 * 0x2000000);
    uVar10 = (uVar11 ^ uVar6) - (uVar11 >> 0x10 | uVar11 * 0x10000);
    uVar5 = (uVar5 ^ uVar10) - (uVar10 >> 0x1c | uVar10 * 0x10);
    uVar5 = (uVar11 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
    uVar5 = (uVar10 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
    uVar5 = (uVar5 ^ uVar5 >> 0x10) & uVar4;
  }
  else if (param_3 == 10) {
    uVar5 = (uint)*(byte *)(lVar3 + 0x1296);
    uVar11 = (uint)*(byte *)(lVar3 + 0x1297);
    if (*(byte *)((long)param_2 + 0x2a) < *(byte *)(lVar3 + 0x1296)) goto LAB_ffffff800858d564;
LAB_ffffff800858d598:
    if (*(byte *)((long)param_2 + 0x2b) < uVar11) goto LAB_ffffff800858d564;
    uVar10 = 0;
    uVar6 = uVar5 >> 5;
    if ((uVar5 & 0x1f) != 0) {
      uVar5 = -1 << (ulong)(0x20 - (uVar5 & 0x1f) & 0x1f);
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar10 = (uVar5 >> 0x10 | uVar5 << 0x10) & param_2[(int)uVar6];
    }
    uVar10 = uVar6 * 4 + -0x21524111 + uVar10;
    puVar8 = param_2;
    puVar9 = param_2;
    uVar12 = uVar10;
    uVar5 = uVar10;
    if (3 < uVar6) {
      do {
        uVar6 = uVar6 - 3;
        puVar9 = puVar8 + 3;
        uVar10 = uVar10 + puVar8[2];
        uVar5 = (*puVar8 - uVar10) + uVar5 ^ (uVar10 >> 0x1c | uVar10 * 0x10);
        iVar1 = uVar12 + puVar8[1] + uVar10;
        uVar10 = (uVar12 + puVar8[1]) - uVar5 ^ (uVar5 >> 0x1a | uVar5 << 6);
        iVar2 = uVar5 + iVar1;
        uVar12 = iVar1 - uVar10 ^ (uVar10 >> 0x18 | uVar10 << 8);
        iVar1 = uVar10 + iVar2;
        uVar5 = iVar2 - uVar12 ^ (uVar12 >> 0x10 | uVar12 << 0x10);
        iVar2 = uVar12 + iVar1;
        uVar10 = iVar1 - uVar5 ^ (uVar5 >> 0xd | uVar5 << 0x13);
        uVar5 = uVar5 + iVar2;
        uVar12 = uVar10 + uVar5;
        uVar10 = iVar2 - uVar10 ^ (uVar10 >> 0x1c | uVar10 << 4);
        puVar8 = puVar9;
      } while (uVar6 == 4);
    }
    if (uVar6 == 2) {
LAB_ffffff800858d890:
      uVar12 = uVar12 + puVar9[1];
LAB_ffffff800858d898:
      uVar10 = (uVar12 ^ uVar10) - (uVar12 >> 0x12 | uVar12 << 0xe);
      uVar5 = (uVar5 + *puVar9 ^ uVar10) - (uVar10 >> 0x15 | uVar10 * 0x800);
      uVar6 = (uVar12 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
      uVar10 = (uVar10 ^ uVar6) - (uVar6 >> 0x10 | uVar6 * 0x10000);
      uVar5 = (uVar5 ^ uVar10) - (uVar10 >> 0x1c | uVar10 * 0x10);
      uVar5 = (uVar6 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
      uVar10 = (uVar10 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
    }
    else {
      if (uVar6 == 3) {
        uVar10 = uVar10 + puVar9[2];
        goto LAB_ffffff800858d890;
      }
      if (uVar6 == 1) goto LAB_ffffff800858d898;
    }
    uVar6 = uVar11 >> 5;
    uVar5 = 0;
    if ((uVar11 & 0x1f) != 0) {
      uVar5 = -1 << (ulong)(0x20 - (uVar11 & 0x1f) & 0x1f);
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = (uVar5 >> 0x10 | uVar5 << 0x10) & param_2[(long)(int)uVar6 + 4];
    }
    param_2 = param_2 + 4;
    uVar5 = uVar6 * 4 + -0x21524111 + uVar5;
    puVar8 = param_2;
    uVar11 = uVar5;
    uVar12 = uVar5;
    if (3 < uVar6) {
      do {
        uVar6 = uVar6 - 3;
        uVar11 = uVar11 + puVar8[2];
        param_2 = puVar8 + 3;
        iVar1 = uVar5 + puVar8[1] + uVar11;
        uVar11 = (*puVar8 - uVar11) + uVar12 ^ (uVar11 >> 0x1c | uVar11 * 0x10);
        uVar5 = (uVar5 + puVar8[1]) - uVar11 ^ (uVar11 >> 0x1a | uVar11 << 6);
        iVar2 = uVar11 + iVar1;
        uVar11 = iVar1 - uVar5 ^ (uVar5 >> 0x18 | uVar5 << 8);
        iVar1 = uVar5 + iVar2;
        uVar5 = iVar2 - uVar11 ^ (uVar11 >> 0x10 | uVar11 << 0x10);
        iVar2 = uVar11 + iVar1;
        uVar12 = uVar5 + iVar2;
        uVar11 = iVar1 - uVar5 ^ (uVar5 >> 0xd | uVar5 << 0x13);
        uVar5 = uVar11 + uVar12;
        uVar11 = iVar2 - uVar11 ^ (uVar11 >> 0x1c | uVar11 << 4);
        puVar8 = param_2;
      } while (uVar6 == 4);
    }
    if (uVar6 == 2) {
LAB_ffffff800858d900:
      uVar5 = uVar5 + param_2[1];
LAB_ffffff800858d908:
      uVar11 = (uVar5 ^ uVar11) - (uVar5 >> 0x12 | uVar5 << 0xe);
      uVar6 = (uVar12 + *param_2 ^ uVar11) - (uVar11 >> 0x15 | uVar11 * 0x800);
      uVar5 = (uVar5 ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
      uVar11 = (uVar11 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
      uVar6 = (uVar6 ^ uVar11) - (uVar11 >> 0x1c | uVar11 * 0x10);
      uVar5 = (uVar5 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
      uVar11 = (uVar11 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
    }
    else {
      if (uVar6 == 3) {
        uVar11 = uVar11 + param_2[2];
        goto LAB_ffffff800858d900;
      }
      if (uVar6 == 1) goto LAB_ffffff800858d908;
    }
    uVar5 = (uVar11 ^ uVar10 ^ (uVar11 ^ uVar10) >> 0x10) & uVar4;
  }
  else {
    if (param_3 == 2) {
      uVar5 = 0;
      uVar11 = 0;
      goto LAB_ffffff800858d7a0;
    }
    if (param_3 == 10) {
      uVar11 = 0;
      uVar5 = 0;
      goto LAB_ffffff800858d598;
    }
    uVar5 = 0;
  }
  if (uVar4 + 1 != uVar5) {
    return *(long *)(param_1 + (lVar7 + 0x128) * 0x10 + 8) + (ulong)uVar5 * 8;
  }
LAB_ffffff800858d564:
  return param_1 + (lVar7 + 0x24e) * 8;
}

