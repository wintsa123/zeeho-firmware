// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff80080e3eb0。
// rea decompile_all
// name: FUN_ffffff80080c6b94
// address: 0xffffff80080c6b94
// body: available
// range: 0xffffff80080c6b94-0xffffff80080c6b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80080c6b94(long *param_1,int *param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = FUN_ffffff8008270990(param_4);
  uStack_4 = FUN_ffffff80080e3eb0(param_4,uVar3,&uStack_10,&iStack_14);
  if ((iStack_14 == 0) && (param_3 <= *param_2)) {
    uVar3 = 0xfffffff0;
  }
  else {
    uStack_8 = FUN_ffffff8008270990(uStack_10);
    FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
    if (DAT_ffffff80089bdadc != 0) {
      FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
      return 0xffffffed;
    }
    bVar2 = true;
    plVar10 = _DAT_ffffff8008aae488;
    if (_DAT_ffffff8008aae488 == (long *)0x0) {
      FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
      uVar3 = 0xffffffea;
    }
    else {
      do {
        iVar4 = (int)plVar10[2];
        uVar7 = 0;
        if (0 < iVar4) {
          do {
            while( true ) {
              lVar9 = plVar10[1];
              uVar8 = -(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
              if (((uint)*(undefined8 *)(lVar9 + uVar8 + 8) >> 0x19 & 1) == 0) break;
LAB_ffffff80080c6c48:
              uVar1 = (int)uVar7 + 1;
              uVar7 = (ulong)uVar1;
              if (iVar4 <= (int)uVar1) goto LAB_ffffff80080c6cf8;
            }
            iVar4 = FUN_ffffff80080c6090(*(undefined8 *)(lVar9 + uVar8),&uStack_10,0,0);
            if (iVar4 == 0) {
LAB_ffffff80080c6d5c:
              iVar4 = (int)plVar10[2];
              goto LAB_ffffff80080c6c48;
            }
            iVar4 = *param_2;
            if (iVar4 < 1) {
LAB_ffffff80080c6cc0:
              if (iStack_14 != 0) goto LAB_ffffff80080c6d5c;
              *param_2 = iVar4 + 1;
              param_1[iVar4] = *(long *)(lVar9 + uVar8);
              if (param_3 <= *param_2) {
                FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
                return 0;
              }
            }
            else {
              if (*param_1 == *(long *)(lVar9 + uVar8)) {
                iVar5 = 0;
              }
              else {
                iVar5 = 0;
                plVar6 = param_1;
                do {
                  plVar6 = plVar6 + 1;
                  iVar5 = iVar5 + 1;
                  if (iVar5 == iVar4) goto LAB_ffffff80080c6cc0;
                } while (*plVar6 != *(long *)(lVar9 + uVar8));
              }
              if (iStack_14 != 0) {
                bVar2 = false;
                *param_2 = iVar4 + -1;
                param_1[iVar5] = param_1[iVar4 + -1];
                param_1[*param_2] = 0;
                goto LAB_ffffff80080c6d5c;
              }
            }
            iVar4 = (int)plVar10[2];
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            bVar2 = false;
          } while ((int)uVar1 < iVar4);
        }
LAB_ffffff80080c6cf8:
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
      FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
      uVar3 = 0;
      if (bVar2) {
        uVar3 = 0xffffffea;
      }
    }
  }
  return uVar3;
}

