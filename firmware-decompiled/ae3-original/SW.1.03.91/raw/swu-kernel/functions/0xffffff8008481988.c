// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008481988
// address: 0xffffff8008481988
// body: available
// range: 0xffffff8008481988-0xffffff8008481bf3 inclusive
// range: 0xffffff8008481bf8-0xffffff8008481c73 inclusive
// range: 0xffffff8008481c78-0xffffff8008481c83 inclusive
// range: 0xffffff8008481c88-0xffffff8008481c93 inclusive
// range: 0xffffff8008481c98-0xffffff8008481d2b inclusive
// range: 0xffffff8008481d30-0xffffff8008481d63 inclusive
// range: 0xffffff8008481d68-0xffffff8008481dc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008481988(long *param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined **ppuVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  if (*param_1 == 0) {
    return -0x16;
  }
  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x340);
  if (lVar6 == 0) {
    return -0xc;
  }
  iVar5 = FUN_ffffff8008273580(0xffffff8008ad4fb0,0,0,0x24000c0);
  if (iVar5 < 0) {
    FUN_ffffff8008151e68(lVar6);
    return (long)iVar5;
  }
  uVar1 = *(undefined4 *)((long)param_1 + 0x44);
  lVar17 = param_1[9];
  lVar13 = *param_1;
  lVar7 = param_1[3];
  *(undefined **)(lVar6 + 0x68) = &DAT_ffffff80086fce40;
  *(long *)(lVar6 + 8) = lVar7;
  *(long *)(lVar6 + 0x10) = lVar13;
  *(int *)(lVar6 + 0x2c0) = (int)lVar17;
  *(undefined4 *)(lVar6 + 0x2c4) = uVar1;
  lVar18 = param_1[8];
  lVar7 = param_1[6];
  lVar9 = param_1[7];
  *(int *)(lVar6 + 0x2cc) = iVar5;
  lVar14 = param_1[10];
  lVar17 = lVar6 + 0x10;
  *(long *)(lVar6 + 0x328) = lVar7;
  *(long *)(lVar6 + 0x2d8) = (long)(int)lVar18;
  *(undefined **)(lVar6 + 0x98) = &DAT_ffffff8008a666f8;
  *(long *)(lVar6 + 0x330) = lVar9;
  *(long *)(lVar6 + 0x338) = lVar14;
  pcVar12 = (char *)param_1[1];
  uVar16 = *(undefined8 *)(lVar13 + 0x230);
  *(undefined8 *)(lVar6 + 0x240) = uVar16;
  if (pcVar12 == (char *)0x0) {
    pcVar12 = s_nvmem_ffffff80087dc8a8;
  }
  FUN_ffffff80083701e0(lVar17,&DAT_ffffff800879b128,pcVar12,(int)param_1[2]);
  lVar7 = FUN_ffffff800846b6f8(uVar16,s_Filesystem_has_been_set_read_onl_ffffff800879d520 + 0x18,0);
  cVar2 = *(char *)((long)param_1 + 0x2d);
  bVar3 = *(byte *)((long)param_1 + 0x2c) | lVar7 != 0;
  *(byte *)(lVar6 + 0x2e0) = bVar3;
  if (cVar2 == '\0') {
    if (bVar3 == 0) {
      ppuVar8 = &PTR_DAT_ffffff8008a667c0;
      goto LAB_ffffff8008481ab8;
    }
    *(undefined ***)(lVar6 + 0x298) = &PTR_DAT_ffffff8008a667b0;
    FUN_ffffff8008370138(lVar17);
    iVar5 = FUN_ffffff8008371e00(lVar17);
  }
  else {
    if (bVar3 == 0) {
      ppuVar8 = &PTR_DAT_ffffff8008a667a0;
    }
    else {
      ppuVar8 = &PTR_DAT_ffffff8008a66790;
    }
LAB_ffffff8008481ab8:
    *(undefined ***)(lVar6 + 0x298) = ppuVar8;
    FUN_ffffff8008370138(lVar17);
    iVar5 = FUN_ffffff8008371e00(lVar17);
  }
  if (iVar5 == 0) {
    if ((char)param_1[0xb] == '\0') {
LAB_ffffff8008481ad8:
      lVar17 = param_1[4];
      if (lVar17 == 0) {
        return lVar6;
      }
      if (((ulong)(long)(int)param_1[5] < 0x2000000000000000) &&
         (lVar7 = FUN_ffffff8008150d68((long)(int)param_1[5] << 3,0x24080c0), lVar7 != 0)) {
        iVar5 = (int)param_1[5];
        if (0 < iVar5) {
          iVar15 = 0;
          do {
            lVar18 = (long)iVar15;
            lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
            *(long *)(lVar7 + lVar18 * 8) = lVar9;
            if (lVar9 == 0) {
LAB_ffffff8008481bb0:
              iVar5 = iVar15 + -1;
              if (iVar15 != 0) {
                do {
                  lVar17 = (long)iVar5;
                  iVar5 = iVar5 + -1;
                  FUN_ffffff8008480960(*(undefined8 *)(lVar7 + lVar17 * 8));
                } while (iVar5 != -1);
              }
              FUN_ffffff8008151e68(lVar7);
              return lVar6;
            }
            iVar5 = FUN_ffffff80084808b8(lVar6,lVar17 + (long)iVar15 * 0x18,lVar9);
            if (iVar5 != 0) {
              FUN_ffffff8008151e68(*(undefined8 *)(lVar7 + lVar18 * 8));
              goto LAB_ffffff8008481bb0;
            }
            lVar9 = *(long *)(lVar7 + lVar18 * 8);
            iVar15 = iVar15 + 1;
            FUN_ffffff8008681820(&DAT_ffffff8008a66698);
            plVar4 = DAT_ffffff8008a666f0;
            DAT_ffffff8008a666f0 = (long *)(lVar9 + 0x20);
            *(undefined8 **)(lVar9 + 0x20) = &DAT_ffffff8008a666e8;
            *(long **)(lVar9 + 0x28) = plVar4;
            *plVar4 = lVar9 + 0x20;
            FUN_ffffff8008681908(&DAT_ffffff8008a66698);
            iVar5 = (int)param_1[5];
          } while (iVar15 < iVar5);
        }
        *(int *)(lVar6 + 0x2c8) = iVar5;
        FUN_ffffff8008151e68(lVar7);
      }
      return lVar6;
    }
    lVar7 = param_1[0xc];
    if (lVar7 == 0) {
      lVar6 = -0x16;
    }
    else {
      if (*(char *)(lVar6 + 0x2e0) == '\0') {
        puVar10 = &DAT_ffffff8008a66808;
      }
      else {
        puVar10 = &DAT_ffffff8008a667d0;
      }
      uVar16 = puVar10[1];
      *(undefined8 *)(lVar6 + 0x2e8) = *puVar10;
      *(undefined8 *)(lVar6 + 0x2f0) = uVar16;
      uVar16 = puVar10[3];
      *(undefined8 *)(lVar6 + 0x2f8) = puVar10[2];
      *(undefined8 *)(lVar6 + 0x300) = uVar16;
      uVar16 = puVar10[5];
      uVar11 = puVar10[6];
      *(undefined8 *)(lVar6 + 0x308) = puVar10[4];
      *(undefined8 *)(lVar6 + 0x310) = uVar16;
      *(undefined8 *)(lVar6 + 0x318) = uVar11;
      *(char **)(lVar6 + 0x2e8) = s_eeprom_ffffff80087dc8f8;
      *(long *)(lVar6 + 0x300) = lVar17;
      *(undefined8 *)(lVar6 + 0x2f8) = *(undefined8 *)(lVar6 + 0x2d8);
      *(long *)(lVar6 + 800) = lVar7;
      iVar5 = FUN_ffffff800836fff0(lVar7);
      if (iVar5 == 0) {
        *(uint *)(lVar6 + 0x2e4) = *(uint *)(lVar6 + 0x2e4) | 1;
        goto LAB_ffffff8008481ad8;
      }
      lVar6 = (long)iVar5;
      FUN_ffffff8008371618(lVar17,s_Failed_to_create_eeprom_binary_f_ffffff80087dc900,lVar6);
    }
    FUN_ffffff8008370b40(lVar17);
  }
  else {
    lVar6 = (long)iVar5;
  }
  FUN_ffffff80083704c8(lVar17);
  return lVar6;
}

