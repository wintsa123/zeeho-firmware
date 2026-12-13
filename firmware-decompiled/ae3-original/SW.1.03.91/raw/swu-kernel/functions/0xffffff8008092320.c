// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008092320
// address: 0xffffff8008092320
// body: available
// range: 0xffffff8008092320-0xffffff80080924cb inclusive
// range: 0xffffff80080924d0-0xffffff8008092503 inclusive
// range: 0xffffff8008092508-0xffffff8008092523 inclusive
// range: 0xffffff8008092528-0xffffff800809253b inclusive
// range: 0xffffff80080925e0-0xffffff80080925e3 inclusive
// range: 0xffffff80080925e8-0xffffff800809264b inclusive
// range: 0xffffff8008092650-0xffffff80080926ab inclusive
// range: 0xffffff80080926b0-0xffffff80080926c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008092320(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080925e4);
    (*pcVar3)();
  }
  if (*(long *)(param_1 + 8) == 0) {
    lVar11 = 0;
    uVar4 = 0xffffffff;
    puVar6 = (undefined *)FUN_ffffff80080904e8(param_1,&local_8);
    lVar9 = DAT_ffffff80089b6a80;
    if ((puVar6[0x27] != '\0') &&
       (puVar6[0x27] = puVar6[0x26], 1 < lVar9 - *(long *)(puVar6 + 0x10))) {
      lVar1 = *(long *)(puVar6 + 0x18);
      if (lVar9 - *(long *)(puVar6 + 0x18) < 0) {
        lVar1 = lVar9;
      }
      *(long *)(puVar6 + 0x10) = lVar1;
    }
  }
  else {
    if (param_2 == *(long *)(param_1 + 0x10)) {
      return 1;
    }
    puVar6 = (undefined *)FUN_ffffff80080904e8(param_1,&local_8);
    if (puVar6[0x27] == '\0') {
      lVar11 = *(long *)(puVar6 + 0x10);
    }
    else {
      puVar6[0x27] = puVar6[0x26];
      lVar9 = DAT_ffffff80089b6a80;
      lVar11 = *(long *)(puVar6 + 0x10);
      if (1 < DAT_ffffff80089b6a80 - *(long *)(puVar6 + 0x10)) {
        lVar11 = *(long *)(puVar6 + 0x18);
        if (DAT_ffffff80089b6a80 - lVar11 < 0) {
          *(long *)(puVar6 + 0x10) = DAT_ffffff80089b6a80;
          lVar11 = lVar9;
        }
        else {
          *(long *)(puVar6 + 0x10) = lVar11;
        }
      }
    }
    uVar4 = FUN_ffffff8008090270(param_2,lVar11);
    if (uVar4 == *(uint *)(param_1 + 0x28) >> 0x16) {
      *(long *)(param_1 + 0x10) = param_2;
      FUN_ffffff8008684008(puVar6,local_8);
      return 1;
    }
  }
  iVar5 = FUN_ffffff8008091848(param_1,puVar6,0);
  if (iVar5 == 0) goto LAB_ffffff800809246c;
  uVar10 = *(uint *)(param_1 + 0x28);
  if (((uVar10 >> 0x14 & 1) == 0) && (puVar6[0x24] != '\0')) {
    uVar7 = FUN_ffffff800804ddf8();
    lVar9 = (&DAT_ffffff80089be8c8)[uVar7 & 0xffffffff];
    if ((uVar10 >> 0x13 & 1) == 0) {
      puVar8 = &DAT_ffffff800897cc80 + lVar9;
      uVar10 = *(uint *)(param_1 + 0x28);
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x28);
      puVar8 = &DAT_ffffff800897df00;
LAB_ffffff8008092534:
      puVar8 = puVar8 + lVar9;
    }
  }
  else {
    puVar8 = &DAT_ffffff800897cc80;
    lVar9 = tpidr_el1;
    if ((uVar10 >> 0x13 & 1) == 0) goto LAB_ffffff8008092534;
    puVar8 = &DAT_ffffff800897df00 + lVar9;
  }
  puVar2 = puVar8;
  if ((puVar6 != puVar8) && (puVar2 = puVar6, param_1 != *(long *)(puVar6 + 8))) {
    *(uint *)(param_1 + 0x28) = uVar10 | 0x40000;
    FUN_ffffff8008683fb8(puVar6);
    FUN_ffffff8008683b40(puVar8);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfff80000 | *(uint *)(puVar8 + 0x20);
    lVar9 = DAT_ffffff80089b6a80;
    puVar2 = puVar8;
    if ((puVar8[0x27] != '\0') &&
       (puVar8[0x27] = puVar8[0x26], 1 < lVar9 - *(long *)(puVar8 + 0x10))) {
      if (lVar9 - *(long *)(puVar8 + 0x18) < 0) {
        *(long *)(puVar8 + 0x10) = lVar9;
      }
      else {
        *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x18);
      }
    }
  }
  puVar6 = puVar2;
  *(long *)(param_1 + 0x10) = param_2;
  if ((uVar4 == 0xffffffff) || (*(long *)(puVar6 + 0x10) != lVar11)) {
    FUN_ffffff80080904a0(puVar6,param_1);
    FUN_ffffff80080922b0(puVar6,param_1 + 0x10,param_1 + 0x28);
  }
  else {
    FUN_ffffff80080903f8(puVar6,param_1,uVar4);
    FUN_ffffff80080922b0(puVar6,param_1 + 0x10,param_1 + 0x28);
  }
LAB_ffffff800809246c:
  FUN_ffffff8008684008(puVar6,local_8);
  return iVar5;
}

