// 功能：功能未能确认；可见将 0xf 写入 DAT_ffffff8008a5dd8a 的操作。
// rea decompile_all
// name: FUN_ffffff8008417bd0
// address: 0xffffff8008417bd0
// body: available
// range: 0xffffff8008417bd0-0xffffff8008417e03 inclusive
// range: 0xffffff8008417e08-0xffffff8008417eb3 inclusive
// range: 0xffffff8008417eb8-0xffffff8008417ed7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008417bd0(long param_1,long param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x30);
  *(long *)(param_2 + 0xd8) = lVar4;
  uVar1 = FUN_ffffff8008402448(param_1,param_2);
  if (-1 < (int)uVar1) {
    DAT_ffffff8008a5dd3a = (undefined1)uVar1;
    if (DAT_ffffff8008a5db78 == '\0') {
      uVar1 = FUN_ffffff8008402598(*(undefined8 *)(param_1 + 0x30));
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      DAT_ffffff8008a5db78 = (char)uVar1;
      DAT_ffffff8008a5dd40 = DAT_ffffff8008a5db78;
    }
    if ((*(byte *)(lVar4 + 0x38) & 1) != 0) {
      lVar6 = *(long *)(param_2 + 200);
      lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
      *(long *)(param_2 + 0x38) = lVar4;
      if (lVar4 == 0) {
        return 0xfffffff4;
      }
      *(long *)(lVar4 + 8) = lVar6 + 0xd8;
      *(undefined4 *)(param_2 + 0x40) = 1;
    }
    puVar5 = *(undefined8 **)(param_2 + 0xd8);
    plVar2 = (long *)FUN_ffffff80084023a0(*puVar5,&DAT_ffffff8008a5dd48);
    if (plVar2 != (long *)0x0) {
      *plVar2 = param_2;
      *(long **)(param_2 + 0xe8) = plVar2;
      plVar2 = (long *)FUN_ffffff80084023a0(*puVar5,&DAT_ffffff8008a5dd58);
      if (plVar2 != (long *)0x0) {
        *plVar2 = param_2;
        *(long **)(param_2 + 0xf0) = plVar2;
        plVar2 = (long *)FUN_ffffff80084023a0(*puVar5,&DAT_ffffff8008a5dd68);
        if (plVar2 != (long *)0x0) {
          *plVar2 = param_2;
          iVar7 = 4;
          *(long **)(param_2 + 0xf8) = plVar2;
          do {
            uVar1 = *(undefined8 *)(param_2 + 0xe8);
            plVar2 = (long *)FUN_ffffff8008408d00(uVar1,0x24000c0);
            if (plVar2 == (long *)0x0) goto LAB_ffffff8008417e88;
            lVar4 = FUN_ffffff80081273f8(0x4000,0x24000c0,2);
            *plVar2 = lVar4;
            if (lVar4 == 0) goto LAB_ffffff8008417eb8;
            plVar2[6] = (long)FUN_ffffff8008417570;
            FUN_ffffff8008415ba8(param_2,param_2 + 0x110,plVar2);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          plVar2 = (long *)(param_2 + 0x178);
          do {
            uVar1 = *(undefined8 *)(param_2 + 0xf0);
            plVar3 = (long *)FUN_ffffff8008408d00(uVar1,0x24000c0);
            if (plVar3 == (long *)0x0) goto LAB_ffffff8008417e88;
            lVar4 = FUN_ffffff80081273f8(0x4000,0x24000c0,2);
            *plVar3 = lVar4;
            if (lVar4 == 0) {
              FUN_ffffff8008408e00(uVar1,plVar3);
              goto LAB_ffffff8008417e88;
            }
            plVar3[6] = (long)FUN_ffffff8008417518;
            plVar8 = plVar2 + 1;
            *plVar2 = (long)plVar3;
            plVar2 = plVar8;
          } while (plVar8 != (long *)(param_2 + 0x188));
          iVar7 = 5;
          while( true ) {
            uVar1 = *(undefined8 *)(param_2 + 0xf8);
            plVar2 = (long *)FUN_ffffff8008408d00(uVar1,0x24000c0);
            if (plVar2 == (long *)0x0) break;
            lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x1c);
            *plVar2 = lVar4;
            if (lVar4 == 0) goto LAB_ffffff8008417eb8;
            plVar2[6] = (long)FUN_ffffff80084174b8;
            FUN_ffffff8008415ba8(param_2,param_2 + 0x120);
            iVar7 = iVar7 + -1;
            if (iVar7 == 0) {
              DAT_ffffff8008a5ddaa = DAT_ffffff8008a5dd4a;
              DAT_ffffff8008a5ddba = DAT_ffffff8008a5dd5a;
              if (*(uint *)(**(long **)(param_1 + 0x30) + 0x4c) < 5) {
                return 0;
              }
              DAT_ffffff8008a5dd7a = DAT_ffffff8008a5dd4a;
              DAT_ffffff8008a5dd8a = 0xf;
              DAT_ffffff8008a5dd92 = DAT_ffffff8008a5dd5a;
              DAT_ffffff8008a5dda2 = 0xf;
              DAT_ffffff8008a5ddaa = DAT_ffffff8008a5dd4a;
              DAT_ffffff8008a5ddba = DAT_ffffff8008a5dd5a;
              return 0;
            }
          }
          goto LAB_ffffff8008417e88;
        }
      }
    }
    uVar1 = 0xffffffed;
  }
  return uVar1;
LAB_ffffff8008417eb8:
  FUN_ffffff8008408e00(uVar1,plVar2,plVar2);
LAB_ffffff8008417e88:
  FUN_ffffff80080fcfec(&DAT_ffffff80087cd8c8);
  return 0xffffffff;
}

