// 功能：功能未能确认；函数体调用了 FUN_ffffff800800ffc8、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff800837d6a0
// address: 0xffffff800837d6a0
// body: available
// range: 0xffffff800837d6a0-0xffffff800837d893 inclusive
// range: 0xffffff800837d898-0xffffff800837d993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800837d6a0(uint param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff800800ffc8(param_1);
  if (iVar3 == 0) {
    lVar9 = (&DAT_ffffff80089be8c8)[param_1];
    if (*(uint *)(&DAT_ffffff800898144c + lVar9) != 0) {
      uVar5 = FUN_ffffff8008150d68((ulong)*(uint *)(&DAT_ffffff800898144c + lVar9) * 0x48,0x24080c0)
      ;
      *(undefined8 *)(&DAT_ffffff8008981440 + lVar9) = uVar5;
      if (*(long *)(&DAT_ffffff8008981440 + (&DAT_ffffff80089be8c8)[param_1]) == 0) {
        return -0xc;
      }
      iVar3 = FUN_ffffff8008010008(param_1);
      if (iVar3 != 0) {
LAB_ffffff800837d734:
        FUN_ffffff800837d408(param_1);
        return iVar3;
      }
      lVar9 = (&DAT_ffffff80089be8c8)[param_1];
      plVar1 = (long *)(&DAT_ffffff8008981440 + lVar9);
      if ((&DAT_ffffff8008981450)[lVar9] != '\0') {
        return 0;
      }
      if (_DAT_ffffff8008ad4b80 != 0) {
        lVar6 = FUN_ffffff80083786a0(param_1);
        lVar9 = (&DAT_ffffff80089be8c8)[param_1];
        plVar2 = (long *)(&DAT_ffffff8008981440 + lVar9);
        lVar7 = *(long *)(&DAT_ffffff8008981440 + lVar9);
        if (*(long *)(lVar7 + 0x30) == 0) {
          if (lVar6 == 0) {
            iVar3 = -0x13;
            FUN_ffffff80080fcfec(&DAT_ffffff80087b8e60,param_1);
          }
          else {
            lVar6 = *(long *)(lVar6 + 0x230);
            if (lVar6 == 0) {
              iVar3 = -2;
              FUN_ffffff80080fcfec(&DAT_ffffff80087b8e80,param_1);
            }
            else {
              uVar8 = 0;
              if (*(int *)(&DAT_ffffff800898144c + lVar9) != 0) {
                while ((lVar7 = lVar7 + (ulong)uVar8 * 0x48, *(int *)(lVar7 + 4) == 1 ||
                       (lVar6 = FUN_ffffff800846e8a0(lVar6), lVar6 != 0))) {
                  lVar9 = (&DAT_ffffff80089be8c8)[param_1];
                  uVar8 = uVar8 + 1;
                  *(long *)(lVar7 + 0x30) = lVar6;
                  if (*(uint *)(&DAT_ffffff800898144c + lVar9) <= uVar8) goto LAB_ffffff800837d928;
                  lVar7 = *plVar2;
                }
                lVar9 = (&DAT_ffffff80089be8c8)[param_1];
              }
LAB_ffffff800837d928:
              if (uVar8 == *(uint *)(&DAT_ffffff800898144c + lVar9)) goto LAB_ffffff800837d798;
              iVar3 = -2;
            }
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b8ea8,param_1);
          goto LAB_ffffff800837d734;
        }
      }
LAB_ffffff800837d798:
      uVar8 = 0;
      if (*(int *)(&DAT_ffffff800898144c + lVar9) == 0) {
        return 0;
      }
      do {
        lVar9 = *plVar1 + (ulong)uVar8 * 0x48;
        if ((*(ulong *)(lVar9 + 0x20) & 0xf) == 0) {
          FUN_ffffff800826f480(param_1);
          uVar4 = 0xffffffff;
          while (uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(int)(uVar4 + 1)),
                uVar4 < DAT_ffffff80089bda00) {
            if (((param_1 != uVar4) &&
                (lVar6 = *(long *)(&DAT_ffffff8008981440 + (&DAT_ffffff80089be8c8)[uVar4]) +
                         (ulong)uVar8 * 0x48,
                *(long *)(&DAT_ffffff8008981440 + (&DAT_ffffff80089be8c8)[uVar4]) != 0)) &&
               (*(long *)(lVar6 + 0x30) == *(long *)(lVar9 + 0x30))) {
              FUN_ffffff800826f480(param_1,lVar6 + 0x20);
              FUN_ffffff800826f480(uVar4,lVar9 + 0x20);
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(&DAT_ffffff800898144c + (&DAT_ffffff80089be8c8)[param_1]));
      return 0;
    }
  }
  return -2;
}

