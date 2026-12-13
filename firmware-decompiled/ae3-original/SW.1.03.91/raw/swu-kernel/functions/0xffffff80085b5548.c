// 功能：功能未能确认；检查 puVar6[1] 与掩码 0x3fff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085b5548
// address: 0xffffff80085b5548
// body: available
// range: 0xffffff80085b5548-0xffffff80085b55fb inclusive
// range: 0xffffff80085b5600-0xffffff80085b56ab inclusive
// range: 0xffffff80085b56b0-0xffffff80085b56e3 inclusive
// range: 0xffffff80085b56e8-0xffffff80085b5713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085b5548(long *param_1,long *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ushort *puVar6;
  int iVar7;
  char local_11;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  local_11 = '\0';
  if (*param_2 == 0) {
    return 0;
  }
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
  if (lVar3 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    iVar7 = *param_3;
    puVar6 = (ushort *)*param_2;
    if (((3 < iVar7) && (3 < *puVar6)) && ((int)(uint)*puVar6 <= iVar7)) {
      do {
        uVar1 = puVar6[1] & 0xffff3fff;
        if ((puVar6[1] & 0x3fff) != 0) {
          if (0x10 < uVar1) {
LAB_ffffff80085b56c0:
            FUN_ffffff8008151e68(lVar3);
            return 0xffffffea;
          }
          if (uVar1 == 0x10) {
            FUN_ffffff8008298810(auStack_10,puVar6,0x10);
            uVar2 = FUN_ffffff8008556870(auStack_10,&local_11);
            if (uVar2 == 0) goto LAB_ffffff80085b56c0;
          }
          else {
            uVar2 = *(uint *)(puVar6 + 2);
            if (uVar1 == 10 && 0xff < uVar2) {
              uVar2 = 0xff;
            }
            else if ((uVar1 == 0xc) && ((uVar2 & 0xfffffff0) != 0)) goto LAB_ffffff80085b56c0;
          }
          uVar5 = param_1[1];
          *(uint *)(lVar3 + (long)(int)uVar1 * 4 + -4) = uVar2;
          param_1[1] = uVar5 | 1L << ((ulong)(uVar1 - 1) & 0x3f);
        }
        uVar1 = *puVar6 + 3 & 0xfffffffc;
        iVar7 = iVar7 - uVar1;
        puVar6 = (ushort *)((long)puVar6 + (long)(int)uVar1);
      } while (((3 < iVar7) && (3 < *puVar6)) && ((int)(uint)*puVar6 <= iVar7));
    }
    if (local_11 != '\0') {
      uVar5 = param_1[1];
      *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x80000000;
      param_1[1] = uVar5 | 0x800;
    }
    uVar4 = 0;
    *param_1 = lVar3;
  }
  return uVar4;
}

