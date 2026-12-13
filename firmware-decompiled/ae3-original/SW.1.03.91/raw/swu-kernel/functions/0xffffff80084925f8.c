// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80084925f8
// address: 0xffffff80084925f8
// body: available
// range: 0xffffff80084925f8-0xffffff8008492753 inclusive
// range: 0xffffff8008492758-0xffffff80084927ab inclusive
// range: 0xffffff80084927b0-0xffffff80084927e3 inclusive
// range: 0xffffff80084927e8-0xffffff800849282b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084925f8(undefined8 *param_1,long *param_2,undefined4 param_3,int param_4)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  plVar4 = *(long **)(param_2[0x32] + 0x30);
  plVar5 = plVar4 + -0x27;
  if (plVar4 == (long *)(param_2[0x32] + 0x30)) {
    iVar2 = 0;
  }
  else {
    do {
      if (param_4 == 0 || param_2 == plVar5) {
LAB_ffffff8008492650:
        iVar2 = (*(code *)*param_1)(plVar5,param_3);
      }
      else {
        if (*(char *)(*plVar5 + 0x6d9) != '\0') {
          FUN_ffffff8008681820(plVar5 + 0x2a);
          goto LAB_ffffff8008492650;
        }
        FUN_ffffff8008683b40(plVar5 + 0x29);
        iVar2 = (*(code *)*param_1)(plVar5,param_3);
      }
      if (iVar2 < 0) goto LAB_ffffff80084926bc;
      plVar4 = plVar5 + 0x27;
      lVar1 = param_2[0x32] + 0x30;
      plVar5 = (long *)(*plVar4 + -0x138);
    } while (lVar1 != *plVar4);
    lVar6 = *(long *)(param_2[0x32] + 0x30);
    plVar5 = (long *)(lVar6 + -0x138);
    if (lVar1 != lVar6) {
      do {
        iVar2 = (*(code *)param_1[1])(plVar5,param_3);
        if (iVar2 < 0) {
          pcVar3 = (code *)param_1[2];
          if ((pcVar3 != (code *)0x0) &&
             (plVar4 = *(long **)(param_2[0x32] + 0x30), plVar7 = plVar4 + -0x27,
             plVar4 != (long *)(param_2[0x32] + 0x30) && plVar7 != plVar5)) {
            while( true ) {
              (*pcVar3)(plVar7,param_3);
              plVar4 = plVar7 + 0x27;
              plVar7 = (long *)(*plVar4 + -0x138);
              if (param_2[0x32] + 0x30 == *plVar4 || plVar7 == plVar5) break;
              pcVar3 = (code *)param_1[2];
            }
          }
          plVar5 = (long *)0x0;
          goto LAB_ffffff80084926bc;
        }
        plVar4 = plVar5 + 0x27;
        lVar1 = param_2[0x32] + 0x30;
        plVar5 = (long *)(*plVar4 + -0x138);
      } while (lVar1 != *plVar4);
      lVar6 = *(long *)(param_2[0x32] + 0x30);
      plVar5 = (long *)(lVar6 + -0x138);
      if (lVar1 != lVar6) {
        do {
          (*(code *)param_1[3])(plVar5,param_3);
          plVar4 = plVar5 + 0x27;
          plVar5 = (long *)(*plVar4 + -0x138);
        } while (*plVar4 != param_2[0x32] + 0x30);
      }
    }
  }
LAB_ffffff80084926bc:
  if ((param_4 != 0) &&
     (plVar4 = *(long **)(param_2[0x32] + 0x30), plVar4 != (long *)(param_2[0x32] + 0x30))) {
    do {
      plVar7 = plVar4 + -0x27;
      if (param_2 != plVar7) {
        if (*(char *)(*plVar7 + 0x6d9) == '\0') {
          FUN_ffffff8008683fb8(plVar4 + 2);
        }
        else {
          FUN_ffffff8008681908(plVar4 + 3);
        }
      }
    } while ((plVar5 != plVar7) &&
            (plVar4 = (long *)*plVar4, plVar4 != (long *)(param_2[0x32] + 0x30)));
  }
  return iVar2;
}

