// 功能：功能未能确认；可见使用数据同步屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806ebe0
// address: 0xffffff800806ebe0
// body: available
// range: 0xffffff800806ebe0-0xffffff800806eccb inclusive
// range: 0xffffff800806ecd0-0xffffff800806ed3f inclusive
// range: 0xffffff800806ed48-0xffffff800806ed53 inclusive
// range: 0xffffff800806ed58-0xffffff800806edcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800806ebe0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  FUN_ffffff8008014090();
  FUN_ffffff800806eb00();
  puVar3 = (undefined8 *)sp_el0;
  FUN_ffffff8008022bf0(param_1);
  lVar6 = tpidr_el1;
  uVar2 = *(uint *)(&DAT_ffffff8008978018 + lVar6);
  uVar1 = uVar2 + 0x3f;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  do {
    FUN_ffffff8008122738();
    FUN_ffffff80080a49b8();
    puVar4 = (undefined8 *)sp_el0;
    uVar9 = (uint)*puVar4;
    while ((uVar9 >> 1 & 1) == 0) {
      DataSynchronizationBarrier(3,1,0);
      if (((&DAT_ffffff80089bd8c8)[(int)uVar1 >> 6] & 1L << ((ulong)uVar2 & 0x3f)) == 0) {
        FUN_ffffff8008022ac0();
        FUN_ffffff8008005820();
      }
      uVar5 = daif;
      daif = uVar5 | 0x80;
      FUN_ffffff800806eb18();
      if ((DAT_ffffff80089bd95c == 0) && (iVar10 = FUN_ffffff80080a2d20(), iVar10 == 0)) {
        lVar6 = tpidr_el1;
        uVar13 = *(undefined8 *)(&DAT_ffffff80089825d8 + lVar6);
        uVar12 = FUN_ffffff8008468750(uVar13);
        if (((uint)*puVar3 >> 1 & 1) == 0) {
          FUN_ffffff8008089280();
          cVar8 = FUN_ffffff8008467d10(uVar12,uVar13);
          if (cVar8 == '\0') {
            if (DAT_ffffff80089bd968 == 1) {
              iVar10 = FUN_ffffff8008467ec0(uVar12,uVar13);
              if (0 < iVar10) goto LAB_ffffff800806eda4;
              uVar11 = FUN_ffffff8008467e30(uVar12,uVar13);
              FUN_ffffff800806e9d0(uVar12,uVar13,uVar11);
            }
            else {
              uVar11 = FUN_ffffff8008468338();
              uVar11 = FUN_ffffff800806e9d0(uVar12,uVar13,uVar11);
              FUN_ffffff80084683c0(uVar13,uVar11);
            }
          }
          else if (((uint)*puVar3 >> 1 & 1) == 0) {
            FUN_ffffff8008005680();
          }
          else {
LAB_ffffff800806eda4:
            uVar5 = daif;
            daif = uVar5 & 0xffffffffffffff7f;
          }
          uVar12 = daif;
          if (((uint)uVar12 >> 7 & 1) == 0) {
            FUN_ffffff8008089338();
          }
          else {
            if (DAT_ffffff8008a8b51b == '\0') {
              DAT_ffffff8008a8b51b = 1;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800806ed40);
              (*pcVar7)();
            }
            uVar5 = daif;
            daif = uVar5 & 0xffffffffffffff7f;
            FUN_ffffff8008089338();
          }
        }
        else {
          uVar5 = daif;
          daif = uVar5 & 0xffffffffffffff7f;
        }
      }
      else {
        FUN_ffffff8008683928();
      }
      FUN_ffffff800806eb30();
      puVar4 = (undefined8 *)sp_el0;
      uVar9 = (uint)*puVar4;
    }
    FUN_ffffff80080a4ac0();
    DataMemoryBarrier(2,3);
    FUN_ffffff80080507b0();
    FUN_ffffff8008680070();
  } while( true );
}

