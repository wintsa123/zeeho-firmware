// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_ffffff80082b7b88
// address: 0xffffff80082b7b88
// body: available
// range: 0xffffff80082b7b88-0xffffff80082b7c1b inclusive
// range: 0xffffff80082b7c20-0xffffff80082b7d93 inclusive
// range: 0xffffff80082b7d98-0xffffff80082b7e6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082b7b88(undefined4 *param_1)

{
  long *plVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *local_50 [2];
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089f6f40);
  uVar6 = 0;
  if ((param_1[2] & 0x100000) != 0) {
    uVar6 = 0x100000;
  }
  param_1[2] = param_1[2] & 0xffefffff | uVar6;
  if (uVar6 == 0) {
    iVar3 = FUN_ffffff80082b79a0(*(undefined8 *)(param_1 + 0xc0),param_1 + 0x40,0);
    if (iVar3 == 0) {
      if (DAT_ffffff80089bf5d0 == 0x20) {
        iVar3 = -6;
      }
      else {
        DAT_ffffff80089bf5d0 = DAT_ffffff80089bf5d0 + 1;
        lVar4 = 0;
        do {
          plVar1 = &DAT_ffffff80089bf4d0 + lVar4;
          uVar6 = (uint)lVar4;
          lVar4 = lVar4 + 1;
          if (*plVar1 == 0) {
            uVar8 = uVar6 | 0x1d00000;
            goto LAB_ffffff80082b7c40;
          }
        } while (lVar4 != 0x20);
        uVar6 = 0x20;
        uVar8 = 0x1d00020;
LAB_ffffff80082b7c40:
        param_1[1] = uVar6;
        puVar7 = param_1 + 4;
        *param_1 = 1;
        FUN_ffffff8008071340(puVar7,s__fb_info_>lock_ffffff80087aa280,&DAT_ffffff8008abdeb8);
        FUN_ffffff8008071340
                  (param_1 + 0xe,s__fb_info_>mm_lock_ffffff80087aa290,&DAT_ffffff8008abdeb8);
        uVar5 = FUN_ffffff80083726b0
                          (_DAT_ffffff8008abdeb0,*(undefined8 *)(param_1 + 0xae),uVar8,0,
                           &DAT_ffffff80087aa170,uVar6);
        *(ulong *)(param_1 + 0xb0) = uVar5;
        if (uVar5 < 0xfffffffffffff001) {
          FUN_ffffff80082b96e8(param_1);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa2a8,uVar6,uVar5);
          *(undefined8 *)(param_1 + 0xb0) = 0;
        }
        if (*(long *)(param_1 + 0x80) == 0) {
          lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24000c0,0x2000);
          *(long *)(param_1 + 0x80) = lVar4;
          if (lVar4 != 0) {
            param_1[0x82] = 0x2000;
            param_1[0x84] = 1;
            param_1[0x85] = 1;
            param_1[0x86] = 0x20;
            param_1[0x87] = 1;
          }
        }
        param_1[0x83] = 0;
        if (param_1[0x88] == 0) {
          param_1[0x88] = 0xffffffff;
        }
        if (param_1[0x89] == 0) {
          param_1[0x89] = 0xffffffff;
        }
        puVar2 = param_1 + 0xa6;
        if ((*(long *)(param_1 + 0xa8) == 0) || (*(long *)(param_1 + 0xa6) == 0)) {
          *(undefined4 **)(param_1 + 0xa6) = puVar2;
          *(undefined4 **)(param_1 + 0xa8) = puVar2;
        }
        if (*(char *)(param_1 + 0xc2) == '\0') {
          FUN_ffffff8008075448(*(undefined8 *)(param_1 + 0xb0),1);
        }
        else {
          FUN_ffffff8008075448(*(undefined8 *)(param_1 + 0xb0),0);
        }
        FUN_ffffff80082b9900(auStack_40,param_1 + 0x18);
        FUN_ffffff80082ba548(auStack_40,puVar2);
        (&DAT_ffffff80089bf4d0)[(int)uVar6] = param_1;
        local_50[0] = param_1;
        if (DAT_ffffff8008abdeb8 == '\0') {
          FUN_ffffff80080780b8();
        }
        FUN_ffffff8008681820(puVar7);
        if (*(long *)(param_1 + 0xac) == 0) {
          iVar3 = -0x13;
          FUN_ffffff8008681908(puVar7);
        }
        else {
          FUN_ffffff80082b5400(5,local_50);
          FUN_ffffff8008681908(puVar7);
          iVar3 = 0;
        }
        if (DAT_ffffff8008abdeb8 == '\0') {
          FUN_ffffff8008079870();
        }
      }
    }
  }
  else {
    iVar3 = -0x26;
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa240,param_1 + 0x40);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f6f40);
  return iVar3;
}

