// 功能：功能未能确认；函数体调用了 FUN_ffffff80085a9608、FUN_ffffff80085ad378。
// rea decompile_all
// name: FUN_ffffff80085ae6b0
// address: 0xffffff80085ae6b0
// body: available
// range: 0xffffff80085ae6b0-0xffffff80085ae793 inclusive
// range: 0xffffff80085ae798-0xffffff80085ae907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80085ae6b0(long param_1,char param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  lVar7 = **(long **)(param_1 + 0xa0);
  FUN_ffffff80085a9608(param_1);
  FUN_ffffff80085ad378(0x14,param_1);
  FUN_ffffff8008683f08(*(long *)(param_1 + 0xa0) + 0xe8);
  lVar5 = *(long *)(param_1 + 0xa0);
  if (*(short *)(param_1 + 0x2e) == 0x20) {
    lVar6 = *(long *)(lVar5 + 0x10);
    if (lVar5 + 8 != lVar6) {
      uVar1 = *(ushort *)(lVar6 + -0x92);
      while (uVar1 < 0x21) {
        if ((param_1 != lVar6 + -0xc0) &&
           ((*(ulong *)(lVar6 + -0x98) & 0xffff0000000000cc) == 0x20000000000080))
        goto LAB_ffffff80085ae70c;
        lVar6 = *(long *)(lVar6 + 8);
        if (lVar5 + 8 == lVar6) break;
        uVar1 = *(ushort *)(lVar6 + -0x92);
      }
    }
    if (*(int *)(lVar5 + 0x130) == 0) {
      bVar2 = *(int *)(lVar5 + 0x13c) != 0;
    }
    else {
      bVar2 = *(int *)(lVar5 + 0x13c) == 2;
    }
    if (((bVar2) && (*(int *)(lVar5 + 0x14c) != 0)) && ((*(uint *)(lVar7 + 0x230) >> 3 & 1) == 0)) {
      FUN_ffffff80086842f0(lVar5 + 0xe8);
      FUN_ffffff80085ccd48(*(undefined8 *)(param_1 + 0xa0));
      iVar3 = FUN_ffffff80085ac490(lVar7,auStack_10,0x40);
      if (iVar3 != 0) {
        return;
      }
      FUN_ffffff80085be480(lVar7,auStack_10,&DAT_ffffff800870c1c0);
      FUN_ffffff8008683f60(*(long *)(param_1 + 0xa0) + 0xe8);
      FUN_ffffff8008683b40(param_1 + 0x20);
      lVar5 = *(long *)(param_1 + 0xa0);
      iVar3 = *(int *)(lVar5 + 0x150);
      uVar4 = FUN_ffffff800827e210();
      *(int *)(lVar5 + 0x238) =
           (int)(((ulong)(uVar4 + (uint)(ushort)((ulong)uVar4 / 0x30d41) * -0x30d41 + 900000) *
                 (long)iVar3) / 1000000);
      *(undefined1 *)(*(long *)(param_1 + 0xa0) + 0x23c) = 1;
      *(uint *)(*(long *)(param_1 + 0xa0) + 0xf0) =
           *(uint *)(*(long *)(param_1 + 0xa0) + 0xf0) | 0x10;
      FUN_ffffff80085a8610
                (*(long *)(param_1 + 0xa0),(long)*(int *)(*(long *)(param_1 + 0xa0) + 0x238));
      FUN_ffffff8008683fb8(param_1 + 0x20);
      FUN_ffffff8008684338(*(long *)(param_1 + 0xa0) + 0xe8);
    }
    else {
      FUN_ffffff80086842f0(lVar5 + 0xe8);
      FUN_ffffff80085ccd48(*(undefined8 *)(param_1 + 0xa0));
    }
  }
  else {
LAB_ffffff80085ae70c:
    FUN_ffffff80086842f0(lVar5 + 0xe8);
  }
  if ((param_2 != '\0') && (_DAT_ffffff8008adcb48 != (code *)0x0)) {
    (*_DAT_ffffff8008adcb48)(*(undefined8 *)(lVar7 + 0x498));
  }
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    return;
  }
  FUN_ffffff80085ae268();
  return;
}

