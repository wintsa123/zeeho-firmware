// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800811cf08
// address: 0xffffff800811cf08
// body: available
// range: 0xffffff800811cf08-0xffffff800811cf7b inclusive
// range: 0xffffff800811cf80-0xffffff800811d0fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800811cf08(long param_1,uint *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  FUN_ffffff8008014090();
  puVar5 = *(ushort **)(param_1 + 0x30);
  uVar3 = FUN_ffffff800817b810(param_1,param_2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (((*puVar5 & 0xf000) != 0x8000) || ((*param_2 >> 3 & 1) == 0)) goto LAB_ffffff800811cf50;
  lVar6 = *(long *)(param_2 + 4);
  lVar7 = *(long *)(puVar5 + 0x24);
  if (lVar6 < lVar7) {
    if ((*(uint *)(puVar5 + -0x2a) >> 1 & 1) != 0) {
      return 0xffffffff;
    }
LAB_ffffff800811cfa0:
    if (((uint)*(undefined8 *)(puVar5 + -0x28) >> 0x15 & 1) == 0) {
LAB_ffffff800811cfa8:
      lVar4 = lVar6 + 0xfff >> 0xc;
      lVar8 = lVar7 + 0xfff >> 0xc;
      if (lVar8 < lVar4) {
        lVar1 = sp_el0;
        uVar3 = *(undefined8 *)(lVar1 + 0x358);
        uVar2 = FUN_ffffff8008233258(uVar3,lVar4 - lVar8);
        uVar3 = FUN_ffffff800811f2f8(uVar3,lVar4 - lVar8,uVar2);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      else if (lVar4 < lVar8) {
        FUN_ffffff80082960c0(0xffffff8008ab1180,lVar4 - lVar8,DAT_ffffff80089e0568);
      }
LAB_ffffff800811d048:
      *(long *)(puVar5 + 0x24) = lVar6;
      auVar9 = FUN_ffffff8008179398(puVar5);
      *(undefined1 (*) [16])(puVar5 + 0x30) = auVar9;
      *(undefined1 (*) [16])(puVar5 + 0x38) = auVar9;
      if (lVar7 < lVar6) goto LAB_ffffff800811cf50;
    }
    else {
      *(long *)(puVar5 + 0x24) = lVar6;
      auVar9 = FUN_ffffff8008179398(puVar5);
      *(undefined1 (*) [16])(puVar5 + 0x30) = auVar9;
      *(undefined1 (*) [16])(puVar5 + 0x38) = auVar9;
    }
  }
  else {
    if (lVar7 < lVar6) {
      if ((*(uint *)(puVar5 + -0x2a) >> 2 & 1) != 0) {
        return 0xffffffff;
      }
      if (((uint)*(undefined8 *)(puVar5 + -0x28) >> 0x15 & 1) == 0) goto LAB_ffffff800811cfa8;
      goto LAB_ffffff800811d048;
    }
    if (lVar7 != lVar6) goto LAB_ffffff800811cfa0;
  }
  lVar4 = (lVar6 - 1U | 0xfff) + 1;
  if (lVar4 < lVar7) {
    FUN_ffffff8008131a28(*(undefined8 *)(puVar5 + 0x18),lVar4,0,1);
    if (*(long *)(puVar5 + -0x24) != 0) {
      FUN_ffffff800811cd20(puVar5,lVar6,0xffffffffffffffff);
    }
    FUN_ffffff8008131a28(*(undefined8 *)(puVar5 + 0x18),lVar4,0,1);
  }
  else if (*(long *)(puVar5 + -0x24) != 0) {
    FUN_ffffff800811cd20(puVar5,lVar6,0xffffffffffffffff);
  }
LAB_ffffff800811cf50:
  FUN_ffffff800817b228(puVar5,param_2);
  if ((*param_2 & 1) == 0) {
    return 0;
  }
  uVar3 = FUN_ffffff80081c1230(puVar5,*puVar5);
  return uVar3;
}

