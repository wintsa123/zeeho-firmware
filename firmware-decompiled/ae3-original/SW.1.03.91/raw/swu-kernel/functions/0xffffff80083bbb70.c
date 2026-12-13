// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff80083bbb70
// address: 0xffffff80083bbb70
// body: available
// range: 0xffffff80083bbb70-0xffffff80083bbbb3 inclusive
// range: 0xffffff80083bbbb8-0xffffff80083bbcfb inclusive
// range: 0xffffff80083bbd00-0xffffff80083bbd13 inclusive
// range: 0xffffff80083bbd18-0xffffff80083bbd33 inclusive
// range: 0xffffff80083bbd38-0xffffff80083bbd53 inclusive
// range: 0xffffff80083bbd58-0xffffff80083bbd6b inclusive
// range: 0xffffff80083bbd70-0xffffff80083bbd9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80083bbb70(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  puVar3 = DAT_ffffff8008a586f0;
  if ((undefined8 **)DAT_ffffff8008a586f0 != &DAT_ffffff8008a586f0) {
    do {
      if (param_3 == *(int *)(puVar3 + 5)) {
        if ((undefined8 *)0xfffffffffffff000 < puVar3) {
          return puVar3;
        }
        lVar2 = 8;
        pcVar6 = param_1;
        goto LAB_ffffff80083bbbe4;
      }
      puVar3 = (undefined8 *)*puVar3;
    } while ((undefined8 **)puVar3 != &DAT_ffffff8008a586f0);
  }
  return (undefined8 *)0xffffffffffffffea;
  while( true ) {
    lVar2 = lVar2 + -1;
    pcVar6 = pcVar6 + 1;
    if (lVar2 == 0) break;
LAB_ffffff80083bbbe4:
    if (*pcVar6 != ' ') {
      lVar5 = lVar2 + -1;
      if (pcVar6[lVar2 + -1] == ' ') {
        while ((lVar5 != 0 && (pcVar6[lVar5 + -1] == ' '))) {
          lVar5 = lVar5 + -1;
        }
      }
      else {
        lVar5 = lVar2;
      }
      goto LAB_ffffff80083bbc00;
    }
  }
  lVar5 = 0;
LAB_ffffff80083bbc00:
  lVar2 = 0x10;
  pcVar7 = param_2;
  do {
    if (*pcVar7 != ' ') {
      lVar8 = lVar2 + -1;
      if (pcVar7[lVar2 + -1] == ' ') {
        while ((lVar8 != 0 && (pcVar7[lVar8 + -1] == ' '))) {
          lVar8 = lVar8 + -1;
        }
      }
      else {
        lVar8 = lVar2;
      }
      goto LAB_ffffff80083bbc24;
    }
    lVar2 = lVar2 + -1;
    pcVar7 = pcVar7 + 1;
  } while (lVar2 != 0);
  lVar8 = 0;
LAB_ffffff80083bbc24:
  puVar4 = (undefined8 *)puVar3[2];
  do {
    if (puVar4 == puVar3 + 2) {
      return (undefined8 *)0xfffffffffffffffe;
    }
    if (*(int *)((long)puVar4 + 0x2c) == 0) {
      iVar1 = FUN_ffffff8008270110(puVar4 + 2,param_1,8);
      if ((iVar1 == 0) && (iVar1 = FUN_ffffff8008270110(puVar4 + 3,param_2,0x10), iVar1 == 0)) {
        return puVar4;
      }
    }
    else {
      iVar1 = FUN_ffffff8008270110(puVar4 + 2,pcVar6,lVar5);
      if ((iVar1 == 0) && ((lVar5 == 8 || (*(char *)((long)puVar4 + lVar5 + 0x10) == '\0')))) {
        iVar1 = FUN_ffffff8008270110(puVar4 + 3,pcVar7,lVar8);
        if (iVar1 == 0) {
          if (lVar8 == 0x10) {
            return puVar4;
          }
          if (*(char *)((long)puVar4 + lVar8 + 0x18) == '\0') {
            return puVar4;
          }
        }
      }
    }
    puVar4 = (undefined8 *)*puVar4;
  } while( true );
}

