// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b2bc0
// address: 0xffffff80084b2bc0
// body: available
// range: 0xffffff80084b2bc0-0xffffff80084b2da3 inclusive
// range: 0xffffff80084b2da8-0xffffff80084b2e13 inclusive
// range: 0xffffff80084b2e18-0xffffff80084b2e5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084b2bc0(long param_1)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x10);
  lVar10 = *(long *)(lVar8 + 0x640);
  plVar11 = *(long **)(lVar8 + 0x630);
  FUN_ffffff8008681820(lVar8 + 0x18);
  FUN_ffffff80084b2aa8(lVar8,*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(lVar10 + 0x24) == 0) {
    *(undefined4 *)(lVar10 + 0x50) = 0;
  }
  uVar6 = *(uint *)(lVar8 + 0x658);
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      lVar5 = *(long *)(*(long *)(lVar8 + 0x650) + (long)(int)uVar3 * 8);
      uVar3 = uVar3 + 1;
      if (*(int *)(lVar5 + 0x24) == 0) {
        *(undefined4 *)(lVar5 + 0x50) = 0;
        uVar6 = *(uint *)(lVar8 + 0x658);
      }
    } while (uVar3 < uVar6);
  }
  FUN_ffffff80084a12b8(lVar10,1,*(undefined4 *)(param_1 + 0x3c));
  pcVar7 = *(code **)(*(long *)(*(long *)(lVar10 + 0x18) + 0x80) + 0x60);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(param_1,lVar10);
  }
  uVar6 = *(uint *)(lVar8 + 0x658);
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      lVar5 = *(long *)(*(long *)(lVar8 + 0x650) + (long)(int)uVar3 * 8);
      uVar3 = uVar3 + 1;
      pcVar7 = *(code **)(*(long *)(*(long *)(lVar5 + 0x18) + 0x80) + 0x60);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(param_1,lVar5);
        uVar6 = *(uint *)(lVar8 + 0x658);
      }
    } while (uVar3 < uVar6);
  }
  lVar5 = *(long *)(*(long *)(lVar8 + 0x10) + 0x90);
  if ((lVar5 != 0) && (pcVar7 = *(code **)(lVar5 + 8), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1);
  }
  if ((*(long *)(plVar11[1] + 0x90) != 0) &&
     (pcVar7 = *(code **)(*(long *)(plVar11[1] + 0x90) + 8), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1);
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar9 = *(ulong *)(lVar8 + 0x608);
    if (((uVar9 == 0) || ((*(byte *)(*(long *)(lVar8 + 0x10) + 0xa4) >> 1 & 1) != 0)) ||
       (cVar2 = FUN_ffffff80084b2090(lVar8), cVar2 != '\0')) {
      FUN_ffffff80084af3c0(lVar8,0,2);
    }
    else {
      *(byte *)(lVar8 + 0x610) = *(byte *)(lVar8 + 0x610) | 1;
      uVar1 = DAT_ffffff80089bd918;
      uVar4 = FUN_ffffff800808f218(uVar9 & 0xffffffff);
      FUN_ffffff800803c1d0(4,uVar1,lVar8 + 0x660,uVar4);
    }
  }
  else {
    FUN_ffffff80084af3c0(lVar8,1,2);
  }
  uVar3 = 0;
  FUN_ffffff8008681908(lVar8 + 0x18);
  *(undefined8 *)(*plVar11 + 400) = DAT_ffffff80089b6a80;
  FUN_ffffff8008383970(*plVar11,0xd);
  if (*(int *)(lVar8 + 0x658) != 0) {
    do {
      lVar5 = (long)(int)uVar3;
      uVar3 = uVar3 + 1;
      *(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x650) + lVar5 * 8) + 0x10) + 400) =
           DAT_ffffff80089b6a80;
      FUN_ffffff8008383970
                (*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x650) + lVar5 * 8) + 0x10),0xd);
    } while (uVar3 < *(uint *)(lVar8 + 0x658));
  }
  uVar3 = 0;
  *(undefined8 *)(*(long *)(lVar10 + 0x10) + 400) = DAT_ffffff80089b6a80;
  FUN_ffffff8008383970(*(undefined8 *)(lVar10 + 0x10),0xd);
  uVar6 = *(uint *)(lVar8 + 0x658);
  if (uVar6 != 0) {
    do {
      while( true ) {
        lVar5 = *(long *)(*(long *)(lVar8 + 0x650) + (long)(int)uVar3 * 8);
        uVar3 = uVar3 + 1;
        if (*(int *)(lVar5 + 0x24) != 0) break;
        FUN_ffffff800829ee58(*(undefined8 *)(lVar5 + 0x10));
        uVar6 = *(uint *)(lVar8 + 0x658);
        if (uVar6 <= uVar3) goto LAB_ffffff80084b2dd8;
      }
    } while (uVar3 < uVar6);
  }
LAB_ffffff80084b2dd8:
  if (*(int *)(lVar10 + 0x24) == 0) {
    FUN_ffffff800829ee58(*(undefined8 *)(lVar10 + 0x10));
  }
  return 0;
}

