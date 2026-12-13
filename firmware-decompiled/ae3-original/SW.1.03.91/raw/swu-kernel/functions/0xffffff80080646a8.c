// 功能：功能未能确认；可见将 param_2 写入 lVar3 偏移 0x720 处的操作。
// rea decompile_all
// name: FUN_ffffff80080646a8
// address: 0xffffff80080646a8
// body: available
// range: 0xffffff80080646a8-0xffffff8008064743 inclusive
// range: 0xffffff8008064748-0xffffff800806493f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080646a8(long param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  uVar2 = FUN_ffffff800808f218(*(undefined4 *)(param_1 + 0x60));
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (DAT_ffffff80089bd948 < uVar2) {
    uVar2 = DAT_ffffff80089bd948;
  }
  *(ulong *)(*(long *)(lVar4 + 0x10) + 0x20) = uVar2 + DAT_ffffff80089b6a80;
  if (lVar3 == 0) {
    lVar3 = FUN_ffffff8008011548(param_1,param_2);
    lVar7 = *(long *)(param_1 + 0x10);
    *(long *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[param_2]) = lVar3;
    lVar4 = FUN_ffffff800845e830(param_1,param_2);
    uVar2 = (ulong)(lVar3 * lVar4) >> 10;
    lVar3 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[param_2]);
    uVar5 = FUN_ffffff8008683c10(lVar3 + 0x710);
    if (*(int *)(lVar3 + 0x720) == param_2 && uVar2 < *(ulong *)(lVar3 + 0x718) ||
        *(ulong *)(lVar3 + 0x718) < uVar2) {
      *(ulong *)(lVar3 + 0x718) = uVar2;
      *(int *)(lVar3 + 0x720) = param_2;
    }
    FUN_ffffff8008684008(lVar3 + 0x710,uVar5);
    lVar4 = (&DAT_ffffff80089be8c8)[param_2];
    lVar3 = *(long *)(&DAT_ffffff8008983f98 + lVar4) - *(long *)(&DAT_ffffff8008984038 + lVar4);
    if (lVar3 < 0) {
      lVar3 = 0;
    }
    uVar9 = lVar3 + ((ulong)DAT_ffffff8008699354 * 1000000 >> 1) & 0xffffffff;
    uVar8 = 0;
    if (uVar9 != 0) {
      uVar8 = *(ulong *)(&DAT_ffffff8008984030 + lVar4) / uVar9;
    }
    if (uVar8 < 0x400) {
      lVar3 = 0x400 - uVar8;
    }
    else {
      lVar3 = 1;
    }
    uVar2 = uVar2 * lVar3 >> 10;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    *(ulong *)(&DAT_ffffff8008983fc0 + lVar4) = uVar2;
    *(ulong *)(*(long *)(lVar7 + 0x10) + 8) = uVar2;
    *(ulong *)(*(long *)(lVar7 + 0x10) + 0x10) = uVar2;
    *(ulong *)(*(long *)(lVar7 + 0x10) + 0x18) = uVar2;
  }
  else {
    if ((*(uint *)(lVar3 + 0x50) >> 0xd & 1) == 0) {
      uVar9 = 0;
      uVar2 = 0;
      uVar8 = 0xffffffffffffffff;
      plVar6 = *(long **)(lVar3 + 0x10);
      do {
        lVar7 = plVar6[2];
        plVar6 = (long *)*plVar6;
        uVar2 = uVar2 + *(long *)(lVar7 + 8);
        if (uVar9 < *(ulong *)(lVar7 + 0x10)) {
          uVar9 = *(ulong *)(lVar7 + 0x10);
        }
        if (*(ulong *)(lVar7 + 0x18) < uVar8) {
          uVar8 = *(ulong *)(lVar7 + 0x18);
        }
      } while (*(long **)(lVar3 + 0x10) != plVar6);
    }
    else {
      uVar8 = 0xffffffffffffffff;
      uVar9 = 0;
      uVar2 = 0;
      iVar1 = -1;
      while (iVar1 = FUN_ffffff80082858d0(lVar4 + 0x20,4,(long)(iVar1 + 1)),
            iVar1 < DAT_ffffff80089bda00) {
        if (*(long *)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[iVar1]) == 0) {
          lVar3 = *(long *)(&DAT_ffffff8008983fc0 + (&DAT_ffffff80089be8c8)[iVar1]);
        }
        else {
          lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(&DAT_ffffff8008983fb8 +
                                                         (&DAT_ffffff80089be8c8)[iVar1]) + 0x10) +
                                     0x10) + 8);
        }
        uVar2 = uVar2 + lVar3;
        if (uVar9 < uVar2) {
          uVar9 = uVar2;
        }
        if (uVar2 < uVar8) {
          uVar8 = uVar2;
        }
      }
    }
    *(ulong *)(*(long *)(lVar4 + 0x10) + 8) = uVar2;
    *(ulong *)(*(long *)(lVar4 + 0x10) + 0x10) = uVar9;
    *(ulong *)(*(long *)(lVar4 + 0x10) + 0x18) = uVar8;
  }
  return;
}

