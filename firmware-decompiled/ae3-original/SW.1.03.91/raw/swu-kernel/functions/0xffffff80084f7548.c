// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f7548
// address: 0xffffff80084f7548
// body: available
// range: 0xffffff80084f7548-0xffffff80084f7703 inclusive
// range: 0xffffff80084f7708-0xffffff80084f7723 inclusive
// range: 0xffffff80084f7728-0xffffff80084f7733 inclusive
// range: 0xffffff80084f7738-0xffffff80084f773b inclusive
// range: 0xffffff80084f7740-0xffffff80084f774f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084f7548(long param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  uStack_4 = 0;
  lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if ((*param_2 - 0x10U < 0xc) || (param_2[5] == 0)) {
    return -0x16;
  }
  lVar5 = FUN_ffffff80084d8d08(lVar8);
  if (lVar5 == 0) {
    iVar4 = -0x13;
  }
  else {
    uVar1 = param_2[6];
    if (uVar1 == 0) {
      return -0x16;
    }
    iVar4 = 0xc4;
    if ((uVar1 & 1) == 0) {
      iVar4 = 0;
    }
    if ((((uVar1 >> 1 & 1) != 0) && (*(long *)(lVar5 + 0x790) != 0)) &&
       (pcVar7 = *(code **)(*(long *)(lVar5 + 0x790) + 0xc0), pcVar7 != (code *)0x0)) {
      iVar3 = (*pcVar7)(lVar5,2);
      iVar4 = iVar4 + 4 + (iVar3 + 7U & 0xfffffffc);
    }
    if ((((uVar1 >> 2 & 1) != 0) && (lVar6 = FUN_ffffff80084da4b8(lVar5), lVar6 != 0)) &&
       ((*(long *)(lVar6 + 0x790) != 0 &&
        (pcVar7 = *(code **)(*(long *)(lVar6 + 0x790) + 0xc0), pcVar7 != (code *)0x0)))) {
      iVar3 = (*pcVar7)(lVar5,3);
      iVar4 = iVar4 + 4 + (iVar3 + 7U & 0xfffffffc);
    }
    if ((((uVar1 >> 3 & 1) != 0) && (lVar6 = *(long *)(lVar5 + 0x210), lVar6 != 0)) &&
       ((*(code **)(lVar6 + 0x88) != (code *)0x0 &&
        ((*(long *)(lVar6 + 0x90) != 0 && (cVar2 = (**(code **)(lVar6 + 0x88))(1), cVar2 != '\0'))))
       )) {
      iVar4 = iVar4 + 200;
    }
    lVar6 = FUN_ffffff80084cc840(iVar4 + 0x10,0x24000c0,0,0xffffffff);
    if (lVar6 == 0) {
      iVar4 = -0x69;
    }
    else {
      iVar4 = FUN_ffffff80084f70f8
                        (lVar6,lVar5,*(undefined4 *)(param_1 + 0x34),param_2[2],0,uVar1,&local_8,
                         &uStack_4);
      if (iVar4 < 0) {
        if (iVar4 == -0x5a) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f773c);
          (*pcVar7)();
        }
        FUN_ffffff80084c9b70(lVar6);
        return iVar4;
      }
      iVar4 = FUN_ffffff8008511e48
                        (*(undefined8 *)(lVar8 + 0x110),lVar6,*(undefined4 *)(param_1 + 0x34),0x40);
      if (0 < iVar4) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

