// 功能：功能未能确认；检查 param_5 与掩码 0xfffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800811b928
// address: 0xffffff800811b928
// body: available
// range: 0xffffff800811b928-0xffffff800811ba8b inclusive
// range: 0xffffff800811ba90-0xffffff800811bae3 inclusive
// range: 0xffffff800811bae8-0xffffff800811bb33 inclusive
// range: 0xffffff800811bb38-0xffffff800811bb4b inclusive
// range: 0xffffff800811bb50-0xffffff800811bb67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800811b928(long param_1,uint *param_2,long param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  undefined1 auVar6 [16];
  
  FUN_ffffff8008014090();
  puVar5 = *(ushort **)(param_2 + 0xc);
  if ((param_5 & 0xfffffff8) != 0) {
    return -0x16;
  }
  if ((param_5 >> 1 & 1) == 0) {
    uVar2 = *puVar5;
    iVar3 = FUN_ffffff8008187580(param_4);
    if (iVar3 == 0) {
      return -0x27;
    }
    if ((param_5 >> 2 & 1) != 0) {
      lVar4 = FUN_ffffff80081769a0(*(undefined8 *)(param_2 + 6),param_2 + 8);
      if (lVar4 == 0) {
        return -0xc;
      }
      iVar3 = FUN_ffffff800811aa30(param_1,lVar4,0x2000,0);
      FUN_ffffff8008173cd8(lVar4);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_ffffff8008172e30(lVar4);
    }
    if (*(long *)(param_4 + 0xc) == 0) {
      if ((uVar2 & 0xf000) == 0x4000) {
        FUN_ffffff80081795a8(param_1);
        FUN_ffffff8008178460(param_3);
      }
    }
    else {
      FUN_ffffff800811ae38(param_3,param_4);
      if ((uVar2 & 0xf000) == 0x4000) {
        FUN_ffffff80081795a8(*(undefined8 *)(param_4 + 0xc));
        FUN_ffffff80081795a8(param_1);
      }
    }
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -0x14;
    *(long *)(param_3 + 0x48) = *(long *)(param_3 + 0x48) + 0x14;
    auVar6 = FUN_ffffff8008179398(param_1);
    *(undefined1 (*) [16])(puVar5 + 0x38) = auVar6;
    *(undefined1 (*) [16])(param_3 + 0x60) = auVar6;
    *(undefined1 (*) [16])(param_3 + 0x70) = auVar6;
    *(undefined1 (*) [16])(param_1 + 0x60) = auVar6;
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar6;
    return 0;
  }
  uVar1 = *param_4 & 0x700000;
  if ((*param_2 & 0x600000) == 0x200000) {
    if ((uVar1 != 0x200000) && (param_1 != param_3 && uVar1 != 0x300000)) {
      FUN_ffffff80081795a8(param_1);
      FUN_ffffff8008178460(param_3);
      puVar5 = *(ushort **)(param_2 + 0xc);
    }
  }
  else {
    if (uVar1 == 0x200000) {
      if (param_1 == param_3) goto LAB_ffffff800811ba44;
    }
    else if (uVar1 != 0x300000 || param_1 == param_3) goto LAB_ffffff800811ba44;
    FUN_ffffff80081795a8(param_3);
    FUN_ffffff8008178460(param_1);
    puVar5 = *(ushort **)(param_2 + 0xc);
  }
LAB_ffffff800811ba44:
  lVar4 = *(long *)(param_4 + 0xc);
  auVar6 = FUN_ffffff8008179398(param_1);
  *(undefined1 (*) [16])(lVar4 + 0x70) = auVar6;
  *(undefined1 (*) [16])(puVar5 + 0x38) = auVar6;
  *(undefined1 (*) [16])(param_3 + 0x60) = auVar6;
  *(undefined1 (*) [16])(param_3 + 0x70) = auVar6;
  *(undefined1 (*) [16])(param_1 + 0x60) = auVar6;
  *(undefined1 (*) [16])(param_1 + 0x70) = auVar6;
  return 0;
}

