// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff800803512c
// address: 0xffffff800803512c
// body: available
// range: 0xffffff800803512c-0xffffff800803525b inclusive
// range: 0xffffff8008035260-0xffffff80080352f3 inclusive
// range: 0xffffff80080352f8-0xffffff8008035383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800803512c(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  if (2 < param_1) {
    return -0x16;
  }
  if (param_3 < -0x14) {
    lVar7 = *(long *)(lVar7 + 0x5c0);
    FUN_ffffff8008086b80();
    param_3 = -0x14;
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    if (param_1 != 1) goto LAB_ffffff800803519c;
LAB_ffffff80080351f8:
    if (param_2 == 0) {
      lVar7 = sp_el0;
      lVar7 = *(long *)(*(long *)(lVar7 + 0x440) + 0x490);
    }
    else {
      lVar7 = FUN_ffffff800803fce0(param_2);
    }
    if (((lVar7 != 0) && (*(long *)(lVar7 + 0x10) != 0)) &&
       (lVar7 = *(long *)(lVar7 + 0x10) + -0x480, lVar7 != 0)) {
      iVar1 = -3;
      do {
        lVar8 = lVar7;
        do {
          iVar1 = FUN_ffffff8008034630(lVar8,param_3,iVar1);
          lVar8 = *(long *)(lVar8 + 0x4b0) + -0x4b0;
        } while (lVar7 != lVar8);
      } while ((*(long *)(lVar7 + 0x480) != 0) &&
              (lVar7 = *(long *)(lVar7 + 0x480) + -0x480, lVar7 != 0));
      lVar4 = (long)iVar1;
      goto LAB_ffffff80080351ac;
    }
  }
  else {
    if (0x13 < param_3) {
      param_3 = 0x13;
    }
    lVar7 = *(long *)(lVar7 + 0x5c0);
    FUN_ffffff8008086b80();
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    if (param_1 == 1) goto LAB_ffffff80080351f8;
LAB_ffffff800803519c:
    if (param_1 == 2) {
      iVar1 = *(int *)(lVar7 + 4);
      lVar8 = *(long *)(lVar7 + 0x50);
      if (((param_2 == 0) || (param_2 == iVar1)) ||
         (lVar8 = FUN_ffffff800802db60(param_2), iVar1 = param_2, lVar8 != 0)) {
        iVar3 = -3;
        puVar6 = &DAT_ffffff80089c4f80;
        while (puVar6 = (undefined *)(*(long *)(puVar6 + 0x308) + -0x308),
              puVar6 != &DAT_ffffff80089c4f80) {
          puVar5 = puVar6;
          do {
            FUN_ffffff8008086b80();
            iVar2 = *(int *)(*(long *)(puVar5 + 0x5b8) + 4);
            FUN_ffffff8008086d88();
            if ((iVar2 == iVar1) && (iVar2 = FUN_ffffff80080400d8(puVar5,0,0), iVar2 != 0)) {
              iVar3 = FUN_ffffff8008034630(puVar5,param_3,iVar3);
            }
            puVar5 = (undefined *)(*(long *)(puVar5 + 0x4b0) + -0x4b0);
          } while (puVar5 != puVar6);
        }
        lVar4 = (long)iVar3;
        if (iVar1 != *(int *)(lVar7 + 4)) {
          lVar4 = (long)iVar3;
          FUN_ffffff800802dbd0(lVar8);
        }
        goto LAB_ffffff80080351ac;
      }
    }
    else if (param_1 == 0) {
      lVar7 = sp_el0;
      if (param_2 != 0) {
        lVar7 = FUN_ffffff8008040bb8(param_2);
      }
      if (lVar7 != 0) {
        iVar1 = FUN_ffffff8008034630(lVar7,param_3,0xfffffffd);
        lVar4 = (long)iVar1;
        goto LAB_ffffff80080351ac;
      }
    }
  }
  lVar4 = -3;
LAB_ffffff80080351ac:
  FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  FUN_ffffff8008086d88();
  return lVar4;
}

