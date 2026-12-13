// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff800800d810
// address: 0xffffff800800d810
// body: available
// range: 0xffffff800800d810-0xffffff800800d96b inclusive
// range: 0xffffff800800d970-0xffffff800800dbe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800800d810(undefined8 param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  char *pcVar10;
  uint uVar11;
  undefined *puVar12;
  uint local_4;
  
  iVar6 = -1;
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  cVar2 = *(char *)(lVar4 + 0x3c0);
  while (iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar6 + 1)),
        iVar6 < DAT_ffffff80089bda00) {
    uVar1 = *(uint *)(&DAT_ffffff800897c7dc + (&DAT_ffffff80089be8c8)[iVar6]);
    FUN_ffffff8008184a18(param_1,s_processor____d_ffffff8008783618,iVar6);
    if (cVar2 == '\b') {
      uVar11 = 0;
      FUN_ffffff8008184a18
                (param_1,s_model_name___ARMv8_Processor_rev_ffffff8008783630,uVar1 & 0xf,
                 &DAT_ffffff8008783628);
      FUN_ffffff8008184a18
                (param_1,s_BogoMIPS____lu__02lu_ffffff8008783660,DAT_ffffff80089c4d30 / 2000,
                 DAT_ffffff80089c4d30 / 0x14 + (DAT_ffffff80089c4d30 / 2000) * -100);
      FUN_ffffff8008184d80(param_1,s_Features___ffffff8008783678);
      puVar8 = &DAT_ffffff80087835f0;
      puVar12 = &DAT_ffffff80087835e8;
      ppuVar9 = &PTR_DAT_ffffff80086935f8;
      while( true ) {
        uVar3 = uVar11 & 0x1f;
        uVar11 = uVar11 + 1;
        if ((1 << (ulong)uVar3 & DAT_ffffff80089bd8a0) != 0) {
          FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,puVar8);
        }
        if (puVar12 == (undefined *)0x0) break;
        puVar8 = puVar12;
        puVar12 = *ppuVar9;
        ppuVar9 = ppuVar9 + 1;
      }
      uVar3 = DAT_ffffff80089bd8a4 & 1;
      ppuVar9 = &PTR_DAT_ffffff8008693760;
      uVar11 = 1;
      pcVar10 = s_pmull_ffffff80087835f8;
      pcVar7 = &DAT_ffffff8008783600;
      while( true ) {
        pcVar5 = pcVar10;
        if (uVar3 != 0) {
          FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar7);
        }
        if (pcVar5 == (char *)0x0) break;
        ppuVar9 = ppuVar9 + 1;
        uVar3 = 1 << (ulong)(uVar11 & 0x1f) & DAT_ffffff80089bd8a4;
        uVar11 = uVar11 + 1;
        pcVar10 = *ppuVar9;
        pcVar7 = pcVar5;
      }
    }
    else {
      uVar11 = 0;
      FUN_ffffff8008184a18
                (param_1,s_BogoMIPS____lu__02lu_ffffff8008783660,DAT_ffffff80089c4d30 / 2000,
                 DAT_ffffff80089c4d30 / 0x14 + (DAT_ffffff80089c4d30 / 2000) * -100);
      FUN_ffffff8008184d80(param_1,s_Features___ffffff8008783678);
      pcVar7 = &DAT_ffffff8008783610;
      pcVar10 = s_asimd_ffffff8008783608;
      ppuVar9 = &PTR_PTR_ffffff80086936b0;
      while( true ) {
        uVar3 = uVar11 & 0x1f;
        uVar11 = uVar11 + 1;
        if (((long)(1 << (ulong)uVar3) & DAT_ffffff80089bd898) != 0) {
          FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar7);
        }
        if (pcVar10 == (char *)0x0) break;
        pcVar7 = pcVar10;
        pcVar10 = *ppuVar9;
        ppuVar9 = ppuVar9 + 1;
      }
    }
    local_4 = uVar1 & 0xf;
    FUN_ffffff8008184d80(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    FUN_ffffff8008184a18(param_1,s_CPU_implementer___0x_02x_ffffff8008783688,uVar1 >> 0x18);
    FUN_ffffff8008184a18(param_1,s_CPU_architecture__8_ffffff80087836a8);
    FUN_ffffff8008184a18(param_1,s_CPU_variant___0x_x_ffffff80087836c0,uVar1 >> 0x14 & 0xf);
    FUN_ffffff8008184a18(param_1,s_CPU_part___0x_03x_ffffff80087836d8,uVar1 >> 4 & 0xfff);
    FUN_ffffff8008184a18(param_1,s_CPU_revision____d_ffffff80087836f0,local_4);
  }
  return 0;
}

