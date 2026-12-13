// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800800f358
// address: 0xffffff800800f358
// body: available
// range: 0xffffff800800f358-0xffffff800800f513 inclusive
// range: 0xffffff800800f518-0xffffff800800f72f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800800f358(undefined4 param_1,long param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff800800ec50
                    (0x1b0020,param_1,*(undefined4 *)(param_2 + 0x2f8),
                     *(undefined4 *)(param_3 + 0x2f8));
  iVar3 = FUN_ffffff800800ec50
                    (0x1b00e0,param_1,*(undefined4 *)(param_2 + 0x300),
                     *(undefined4 *)(param_3 + 0x300));
  iVar4 = FUN_ffffff800800ec50
                    (0x1be000,param_1,*(undefined4 *)(param_2 + 0x2fc),
                     *(undefined4 *)(param_3 + 0x2fc));
  iVar5 = FUN_ffffff800800ec50
                    (0x180500,param_1,*(undefined8 *)(param_2 + 0x310),
                     *(undefined8 *)(param_3 + 0x310));
  iVar6 = FUN_ffffff800800ec50
                    (0x180520,param_1,*(undefined8 *)(param_2 + 0x318),
                     *(undefined8 *)(param_3 + 0x318));
  iVar7 = FUN_ffffff800800ec50
                    (0x180600,param_1,*(undefined8 *)(param_2 + 800),*(undefined8 *)(param_3 + 800))
  ;
  iVar8 = FUN_ffffff800800ec50
                    (0x180620,param_1,*(undefined8 *)(param_2 + 0x328),
                     *(undefined8 *)(param_3 + 0x328));
  iVar9 = FUN_ffffff800800ec50
                    (0x180700,param_1,*(undefined8 *)(param_2 + 0x330),
                     *(undefined8 *)(param_3 + 0x330));
  iVar10 = FUN_ffffff800800ec50
                     (0x180720,param_1,*(undefined8 *)(param_2 + 0x338),
                      *(undefined8 *)(param_3 + 0x338));
  iVar11 = FUN_ffffff800800ec50
                     (0x180740,param_1,*(undefined8 *)(param_2 + 0x340),
                      *(undefined8 *)(param_3 + 0x340));
  iVar12 = FUN_ffffff800800ec50
                     (0x180400,param_1,*(undefined8 *)(param_2 + 0x348),
                      *(undefined8 *)(param_3 + 0x348));
  iVar13 = FUN_ffffff800800ec50
                     (0x180420,param_1,*(undefined8 *)(param_2 + 0x350),
                      *(undefined8 *)(param_3 + 0x350));
  uVar30 = FUN_ffffff800800edc8(0x180400);
  if (((uVar30 & 0xf) == 2) && ((*(ulong *)(param_2 + 0x348) & 0xf) == 2)) {
    iVar14 = FUN_ffffff800800ec50
                       (0x180140,param_1,*(undefined4 *)(param_2 + 0x358),
                        *(undefined4 *)(param_3 + 0x358));
    iVar15 = FUN_ffffff800800ec50
                       (0x180200,param_1,*(undefined4 *)(param_2 + 0x35c),
                        *(undefined4 *)(param_3 + 0x35c));
    iVar16 = FUN_ffffff800800ec50
                       (0x180220,param_1,*(undefined4 *)(param_2 + 0x360),
                        *(undefined4 *)(param_3 + 0x360));
    iVar17 = FUN_ffffff800800ec50
                       (0x180240,param_1,*(undefined4 *)(param_2 + 0x364),
                        *(undefined4 *)(param_3 + 0x364));
    iVar18 = FUN_ffffff800800ec50
                       (0x180260,param_1,*(undefined4 *)(param_2 + 0x368),
                        *(undefined4 *)(param_3 + 0x368));
    iVar19 = FUN_ffffff800800ec50
                       (0x180280,param_1,*(undefined4 *)(param_2 + 0x36c),
                        *(undefined4 *)(param_3 + 0x36c));
    iVar20 = FUN_ffffff800800ec50
                       (0x1802a0,param_1,*(undefined4 *)(param_2 + 0x370),
                        *(undefined4 *)(param_3 + 0x370));
    iVar21 = FUN_ffffff800800ec50
                       (0x180180,param_1,*(undefined4 *)(param_2 + 0x374),
                        *(undefined4 *)(param_3 + 0x374));
    iVar22 = FUN_ffffff800800ec50
                       (0x1801a0,param_1,*(undefined4 *)(param_2 + 0x378),
                        *(undefined4 *)(param_3 + 0x378));
    iVar23 = FUN_ffffff800800ec50
                       (0x1801c0,param_1,*(undefined4 *)(param_2 + 0x37c),
                        *(undefined4 *)(param_3 + 0x37c));
    iVar24 = FUN_ffffff800800ec50
                       (0x1801e0,param_1,*(undefined4 *)(param_2 + 0x380),
                        *(undefined4 *)(param_3 + 0x380));
    iVar25 = FUN_ffffff800800ec50
                       (0x180100,param_1,*(undefined4 *)(param_2 + 900),
                        *(undefined4 *)(param_3 + 900));
    iVar26 = FUN_ffffff800800ec50
                       (0x180120,param_1,*(undefined4 *)(param_2 + 0x388),
                        *(undefined4 *)(param_3 + 0x388));
    iVar27 = FUN_ffffff800800ec50
                       (0x180300,param_1,*(undefined4 *)(param_2 + 0x38c),
                        *(undefined4 *)(param_3 + 0x38c));
    iVar28 = FUN_ffffff800800ec50
                       (0x180320,param_1,*(undefined4 *)(param_2 + 0x390),
                        *(undefined4 *)(param_3 + 0x390));
    iVar29 = FUN_ffffff800800ec50
                       (0x180340,param_1,*(undefined4 *)(param_2 + 0x394),
                        *(undefined4 *)(param_3 + 0x394));
    if (((iVar12 == 0 && iVar13 == 0) &&
        ((iVar10 == 0 && iVar11 == 0) &&
        ((iVar8 == 0 && iVar9 == 0) &&
        ((iVar6 == 0 && iVar7 == 0) && ((iVar4 == 0 && iVar5 == 0) && (iVar2 == 0 && iVar3 == 0)))))
        ) && ((iVar28 == 0 && iVar29 == 0) &&
             ((iVar26 == 0 && iVar27 == 0) &&
             ((iVar24 == 0 && iVar25 == 0) &&
             ((iVar22 == 0 && iVar23 == 0) &&
             ((iVar20 == 0 && iVar21 == 0) &&
             ((iVar18 == 0 && iVar19 == 0) &&
             ((iVar16 == 0 && iVar17 == 0) && (iVar14 == 0 && iVar15 == 0))))))))) {
      return;
    }
  }
  else if ((iVar12 == 0 && iVar13 == 0) &&
           ((iVar10 == 0 && iVar11 == 0) &&
           ((iVar8 == 0 && iVar9 == 0) &&
           ((iVar6 == 0 && iVar7 == 0) && ((iVar4 == 0 && iVar5 == 0) && (iVar2 == 0 && iVar3 == 0))
           )))) {
    return;
  }
  if (DAT_ffffff8008a8b4ba == '\0') {
    DAT_ffffff8008a8b4ba = 1;
    FUN_ffffff80080fcfec(s_Unsupported_CPU_feature_variatio_ffffff8008783c38);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800800f730);
    (*pcVar1)();
  }
  return;
}

