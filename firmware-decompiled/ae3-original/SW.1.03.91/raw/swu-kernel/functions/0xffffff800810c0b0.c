// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800810c0b0
// address: 0xffffff800810c0b0
// body: available
// range: 0xffffff800810c0b0-0xffffff800810c1d3 inclusive
// range: 0xffffff800810c1d8-0xffffff800810c1eb inclusive
// range: 0xffffff800810c1f0-0xffffff800810c283 inclusive
// range: 0xffffff800810c288-0xffffff800810c293 inclusive
// range: 0xffffff800810c298-0xffffff800810c2ab inclusive
// range: 0xffffff800810c2b0-0xffffff800810c303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800810c0b0(undefined8 *param_1,char param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined *puVar9;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff800811eab0(param_1);
  if ((plVar5 == (long *)0x0) || (((uint)plVar5[0xe] >> 5 & 1) != 0)) {
    iVar3 = FUN_ffffff800826f530(0xf,param_1);
  }
  else {
    lVar8 = *plVar5;
    if (lVar8 == 0) {
      puVar9 = &DAT_ffffff80089e01f0;
    }
    else if (*(long *)(lVar8 + 0x28) == DAT_ffffff80089be9e8) {
      FUN_ffffff800819a730(lVar8);
      puVar9 = (undefined *)FUN_ffffff8008246d58();
    }
    else {
      puVar9 = *(undefined **)(*(long *)(lVar8 + 0x28) + 0xd0);
    }
    uVar6 = FUN_ffffff8008683c10(plVar5 + 3);
    iVar3 = FUN_ffffff800826f530(0xf,param_1);
    if (iVar3 == 0) {
      iVar4 = FUN_ffffff8008275aa8(plVar5 + 1,1);
      if (((uint)*param_1 >> 0x11 & 1) == 0) {
        uVar7 = param_1[2];
      }
      else {
        uVar7 = FUN_ffffff80081472e0(param_1);
      }
      FUN_ffffff8008275ed0(plVar5 + 1,uVar7,1);
      if ((*(uint *)(puVar9 + 0x20) & 6) == 0) {
        if (lVar8 == 0) {
          puVar9 = &DAT_ffffff80089e02d0;
        }
        else {
          if (*(long *)(lVar8 + 0x28) == DAT_ffffff80089be9e8) {
            FUN_ffffff800819a730(lVar8);
            lVar8 = FUN_ffffff8008246d58();
          }
          else {
            lVar8 = *(long *)(*(long *)(lVar8 + 0x28) + 0xd0);
          }
          puVar9 = (undefined *)(lVar8 + 0xe0);
        }
        iVar2 = 0;
        if (DAT_ffffff80089bda00 != 0) {
          iVar2 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
        }
        FUN_ffffff80082960c0(puVar9,1,iVar2);
      }
      if (iVar4 == 0 && *plVar5 != 0) {
        FUN_ffffff800818e900();
      }
    }
    puVar1 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar1 = (undefined8 *)(param_1[4] - 1);
    }
    if (((uint)*puVar1 >> 4 & 1) == 0) {
      if (((uint)*param_1 >> 0x11 & 1) == 0) {
        uVar7 = param_1[2];
      }
      else {
        uVar7 = FUN_ffffff80081472e0(param_1);
      }
      FUN_ffffff8008276630(plVar5 + 1,uVar7,0);
    }
    if (param_2 == '\0') {
      if (((uint)*param_1 >> 0x11 & 1) == 0) {
        uVar7 = param_1[2];
      }
      else {
        uVar7 = FUN_ffffff80081472e0(param_1);
      }
      FUN_ffffff8008276630(plVar5 + 1,uVar7,2);
    }
    FUN_ffffff8008684008(plVar5 + 3,uVar6);
  }
  if (iVar3 == 0) {
    FUN_ffffff80081204d8(param_1,0x10);
    FUN_ffffff800811ff50(param_1,6);
  }
  return iVar3;
}

