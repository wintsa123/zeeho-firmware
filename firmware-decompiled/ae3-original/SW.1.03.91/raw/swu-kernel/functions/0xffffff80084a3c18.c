// 功能：功能未能确认；函数体调用了 FUN_ffffff8008371700。
// rea decompile_all
// name: FUN_ffffff80084a3c18
// address: 0xffffff80084a3c18
// body: available
// range: 0xffffff80084a3c18-0xffffff80084a3cdb inclusive
// range: 0xffffff80084a3ce0-0xffffff80084a3dbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084a3c18(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x640);
  uVar4 = *(uint *)(param_1 + 0x658);
  plVar7 = *(long **)(param_1 + 0x650);
  if (uVar4 != 0) {
    lVar6 = *plVar7;
    lVar2 = *(long *)(lVar6 + 0x18);
    if (lVar2 != 0) {
      uVar5 = 0;
      do {
        pcVar3 = *(code **)(*(long *)(lVar2 + 0x80) + 0x20);
        if (pcVar3 != (code *)0x0) {
          iVar1 = (*pcVar3)(lVar6,param_2);
          if (iVar1 != 0 && iVar1 != -0x20c) goto LAB_ffffff80084a3cac;
          uVar4 = *(uint *)(param_1 + 0x658);
        }
        uVar5 = uVar5 + 1;
        if (uVar4 <= uVar5) goto LAB_ffffff80084a3ce0;
        lVar6 = plVar7[uVar5];
        lVar2 = *(long *)(lVar6 + 0x18);
      } while (lVar2 != 0);
    }
    iVar1 = -0x16;
LAB_ffffff80084a3cac:
    FUN_ffffff8008371700
              (*(undefined8 *)(lVar6 + 0x10),s_ASoC__Failed_to_set_DAI_format____ffffff80087de850,
               iVar1);
    return iVar1;
  }
LAB_ffffff80084a3ce0:
  if (*(long *)(lVar8 + 0x60) != 0) {
    uVar4 = param_2 & 0xf000;
    uVar5 = param_2 & 0xffff0fff;
    if (uVar4 == 0x2000) {
      param_2 = uVar5 | 0x3000;
    }
    else {
      if (uVar4 < 0x2001) {
        lVar2 = *(long *)(lVar8 + 0x18);
        param_2 = uVar5 | 0x4000;
        if (uVar4 != 0x1000) {
          param_2 = uVar5;
        }
        goto joined_r0xffffff80084a3d18;
      }
      if (uVar4 == 0x3000) {
        param_2 = uVar5 | 0x2000;
      }
      else {
        param_2 = uVar5 | 0x1000;
        if (uVar4 != 0x4000) {
          param_2 = uVar5;
        }
      }
    }
  }
  lVar2 = *(long *)(lVar8 + 0x18);
joined_r0xffffff80084a3d18:
  if (lVar2 == 0) {
    iVar1 = -0x16;
  }
  else {
    pcVar3 = *(code **)(*(long *)(lVar2 + 0x80) + 0x20);
    if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(lVar8,param_2), iVar1 == 0 || iVar1 == -0x20c)
       ) {
      return 0;
    }
  }
  FUN_ffffff8008371700
            (*(undefined8 *)(lVar8 + 0x10),s_ASoC__Failed_to_set_DAI_format____ffffff80087de850,
             iVar1);
  return iVar1;
}

