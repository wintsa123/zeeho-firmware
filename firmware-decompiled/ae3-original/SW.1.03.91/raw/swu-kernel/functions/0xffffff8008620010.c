// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008620010
// address: 0xffffff8008620010
// body: available
// range: 0xffffff8008620010-0xffffff8008620083 inclusive
// range: 0xffffff8008620088-0xffffff80086200e3 inclusive
// range: 0xffffff80086200e8-0xffffff800862015b inclusive
// range: 0xffffff8008620160-0xffffff8008620183 inclusive
// range: 0xffffff8008620188-0xffffff80086201db inclusive
// range: 0xffffff80086201e0-0xffffff80086201f3 inclusive
// range: 0xffffff80086201f8-0xffffff8008620213 inclusive
// range: 0xffffff8008620218-0xffffff800862021f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008620010(long param_1,short param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x548);
  if ((lVar9 == 0) || (lVar6 = *(long *)(lVar9 + 0x118), lVar6 == 0)) {
    return 0xffffff95;
  }
  FUN_ffffff8008681820(lVar6 + 0x318);
  puVar7 = *(undefined8 **)(lVar6 + 0x308);
  if (puVar7 == (undefined8 *)0x0) {
    uVar8 = 0xffffff95;
    goto LAB_ffffff80086200c4;
  }
  if (((uint)puVar7[0x25] >> 5 & 1) == 0) {
    switch(param_2) {
    case 0x1d:
    case 0x1f:
      uVar8 = 0;
      FUN_ffffff800861eee0(lVar9,1);
      break;
    case 0x1e:
      *(undefined8 *)((long)puVar7 + 0xae) = 0;
      *(undefined8 *)((long)puVar7 + 0xb6) = 0;
      *(undefined4 *)((long)puVar7 + 0xae) = param_3;
    case 0x1c:
      FUN_ffffff800826f480(0,puVar7 + 0x25);
      if ((((uint)puVar7[0x25] >> 1 & 1) == 0) ||
         (uVar4 = FUN_ffffff800861ea58(puVar7), (uVar4 & 0xff) == 0)) {
LAB_ffffff80086200c0:
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        FUN_ffffff800861eee0(lVar9,uVar4);
      }
      break;
    default:
      uVar8 = 0xffffffa1;
      FUN_ffffff800861eee0(lVar9,1);
    }
LAB_ffffff80086200c4:
    FUN_ffffff8008681908(lVar6 + 0x318);
    return uVar8;
  }
  puVar1 = puVar7 + 0x25;
  lVar9 = *(long *)*puVar7;
  FUN_ffffff800826f450(8,puVar1);
  if (param_2 == 0x1e) {
    *(undefined4 *)(lVar9 + 0x60) = param_3;
    *(undefined1 *)((long)puVar7 + 0x131) = 0;
    iVar3 = FUN_ffffff800826f4f0(1,puVar1);
    uVar5 = 3;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    cVar2 = FUN_ffffff800861e870(puVar7,uVar5);
    if (cVar2 != '\0') {
      uVar8 = 0xfffffffb;
      goto LAB_ffffff80086200c4;
    }
  }
  else {
    if (param_2 == 0x1f) {
      uVar8 = 0;
      FUN_ffffff800861eee0(*puVar7,1);
      goto LAB_ffffff80086200c4;
    }
    if (param_2 == 0x1d) {
      uVar8 = 0;
      FUN_ffffff800861eee0(*puVar7,0xc);
      goto LAB_ffffff80086200c4;
    }
    if (*(char *)(lVar9 + 0x37) != '\0') {
      uVar8 = 0;
      FUN_ffffff800861e760(puVar7);
      FUN_ffffff800826f480(0xd,puVar7 + 0xd);
      goto LAB_ffffff80086200c4;
    }
    iVar3 = FUN_ffffff800826f4f0(9,puVar1);
    if (iVar3 != 0) {
      uVar8 = 0;
      FUN_ffffff800861e760(puVar7);
      FUN_ffffff800861da88(puVar7);
      goto LAB_ffffff80086200c4;
    }
  }
  goto LAB_ffffff80086200c0;
}

