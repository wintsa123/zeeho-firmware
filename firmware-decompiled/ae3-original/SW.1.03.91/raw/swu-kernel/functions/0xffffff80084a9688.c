// 功能：功能未能确认；根据 *puVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084a9688
// address: 0xffffff80084a9688
// body: available
// range: 0xffffff80084a9688-0xffffff80084a9773 inclusive
// range: 0xffffff80084a9778-0xffffff80084a982b inclusive
// range: 0xffffff80084a9830-0xffffff80084a983b inclusive
// range: 0xffffff80084a9840-0xffffff80084a985b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084a9688(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xa0);
  FUN_ffffff8008681820(*(long *)(lVar8 + 8) + 0x58);
  uVar3 = *(uint *)(lVar8 + 0x658);
  if (uVar3 != 0) {
    iVar12 = 0;
    uVar11 = 0;
LAB_ffffff80084a96e8:
    lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + 0x650) + (long)(int)uVar11 * 8) + 0x68);
    lVar5 = *(long *)(lVar10 + 0x20);
    if (lVar5 != 0) {
      puVar7 = (undefined4 *)(*(long *)(lVar5 + 0x1d8) + -0x18);
      if (*(long *)(lVar5 + 0x1d8) != lVar5 + 0x1d8) {
        iVar9 = 0;
LAB_ffffff80084a9744:
        do {
          if (lVar10 + 0xd8 == *(long *)(puVar7 + 10)) {
            switch(*puVar7) {
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0x13:
            case 0x14:
            case 0x15:
              goto switchD_ffffff80084a9770_caseD_4;
            default:
              break;
            }
          }
switchD_ffffff80084a9770_caseD_f:
          plVar1 = (long *)(puVar7 + 6);
          puVar7 = (undefined4 *)(*plVar1 + -0x18);
        } while (*plVar1 != lVar5 + 0x1d8);
        goto LAB_ffffff80084a97bc;
      }
      lVar5 = 0;
      iVar9 = 0;
      goto LAB_ffffff80084a97c0;
    }
    iVar2 = 0;
    goto LAB_ffffff80084a97ec;
  }
  lVar5 = 0;
LAB_ffffff80084a9800:
  FUN_ffffff8008681908(*(long *)(lVar8 + 8) + 0x58);
  return lVar5;
switchD_ffffff80084a9770_caseD_4:
  if (*(long *)(puVar7 + 2) == 0) goto switchD_ffffff80084a9770_caseD_f;
  puVar6 = &DAT_ffffff80087df7d8;
  if ((*(byte *)(puVar7 + 0x19) & 1) != 0) {
    puVar6 = &DAT_ffffff80087df7d0;
  }
  iVar2 = FUN_ffffff800827cc18
                    (param_3 + iVar12 + (long)iVar9,s__s___s_ffffff80087df7e8,*(long *)(puVar7 + 2),
                     puVar6);
  plVar1 = (long *)(puVar7 + 6);
  lVar5 = *(long *)(lVar10 + 0x20);
  iVar9 = iVar9 + iVar2;
  puVar7 = (undefined4 *)(*plVar1 + -0x18);
  if (*plVar1 == lVar5 + 0x1d8) goto LAB_ffffff80084a97bc;
  goto LAB_ffffff80084a9744;
LAB_ffffff80084a97bc:
  lVar5 = (long)iVar9;
LAB_ffffff80084a97c0:
  if (*(uint *)(lVar10 + 0xd8) < 4) {
    pcVar4 = *(char **)(&DAT_ffffff80086fee60 + (ulong)*(uint *)(lVar10 + 0xd8) * 8);
  }
  else {
    pcVar4 = s_not_set_ffffff80087df7e0;
  }
  iVar2 = FUN_ffffff800827cc18(param_3 + iVar12 + lVar5,s_PM_State___s_ffffff80087df7f0,pcVar4);
  iVar2 = iVar2 + iVar9;
  uVar3 = *(uint *)(lVar8 + 0x658);
LAB_ffffff80084a97ec:
  uVar11 = uVar11 + 1;
  iVar12 = iVar12 + iVar2;
  if (uVar3 <= uVar11) goto code_r0xffffff80084a97fc;
  goto LAB_ffffff80084a96e8;
code_r0xffffff80084a97fc:
  lVar5 = (long)iVar12;
  goto LAB_ffffff80084a9800;
}

