// 功能：功能未能确认；通过 ppuVar7[2] + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80080e1288
// address: 0xffffff80080e1288
// body: available
// range: 0xffffff80080e1288-0xffffff80080e12cb inclusive
// range: 0xffffff80080e12d0-0xffffff80080e14fb inclusive
// range: 0xffffff80080e1500-0xffffff80080e153b inclusive
// range: 0xffffff80080e1540-0xffffff80080e1567 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080e1288(long param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  undefined **ppuVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0xd8);
  FUN_ffffff8008681820(&DAT_ffffff80089d9528);
  ppuVar7 = (undefined **)PTR_DAT_ffffff80089d9588;
  if ((undefined **)PTR_DAT_ffffff80089d9588 != &PTR_DAT_ffffff80089d9588) {
    do {
      if ((((lVar8 == *(int *)(ppuVar7 + 8)) && (ppuVar7[2] != (undefined *)0x0)) &&
          (*(long *)(ppuVar7[2] + 0x18) != 0)) &&
         (cVar2 = FUN_ffffff80080abf30(ppuVar7[0xc]), cVar2 != '\0')) {
        if (((code *)ppuVar7[0x12] != (code *)0x0) &&
           (iVar3 = (*(code *)ppuVar7[0x12])(ppuVar7,param_1), iVar3 != 0))
        goto LAB_ffffff80080e136c;
        if (*(long *)(param_1 + 0x260) == 0) {
          cVar2 = FUN_ffffff80080e1048(ppuVar7);
          if (cVar2 == '\0') {
            uVar4 = (uint)*(undefined8 *)(param_1 + 0xe8);
LAB_ffffff80080e14c8:
            if ((((uVar4 >> 10 & 1) == 0) ||
                (((*(int *)(param_1 + 0x8c) == 4 && ((*(uint *)(ppuVar7 + 0xe) >> 1 & 1) != 0)) ||
                 (DAT_ffffff80089be7d4 < 0)))) ||
               (cVar2 = FUN_ffffff800802b418(0x15), cVar2 != '\0')) goto LAB_ffffff80080e1328;
          }
          else if ((DAT_ffffff80089be7d4 < 0) || (cVar2 = FUN_ffffff800802b418(0x15), cVar2 != '\0')
                  ) {
            if (*(long *)(param_1 + 0xe0) == 0) goto LAB_ffffff80080e1328;
            if (((*(byte *)(param_1 + 0xfa) >> 6 & 1) != 0) &&
               (uVar4 = (uint)*(undefined8 *)(param_1 + 0xe8), (uVar4 >> 0xd & 1) == 0))
            goto LAB_ffffff80080e14c8;
            iVar3 = -0x16;
            goto LAB_ffffff80080e136c;
          }
          iVar3 = -1;
          goto LAB_ffffff80080e136c;
        }
LAB_ffffff80080e1328:
        *(undefined ***)(param_1 + 0x398) = ppuVar7;
        iVar3 = *(int *)((long)ppuVar7 + 0x74);
        *(int *)((long)ppuVar7 + 0x74) = iVar3 + 1;
        if (0 < iVar3) goto LAB_ffffff80080e1340;
        puVar5 = (undefined *)FUN_ffffff8008125258(8);
        if (puVar5 == (undefined *)0x0) goto LAB_ffffff80080e1560;
        iVar3 = -1;
        while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1)),
              iVar3 < DAT_ffffff80089bda00) {
          *(undefined8 *)(puVar5 + (&DAT_ffffff80089be8c8)[iVar3]) = 0;
        }
        ppuVar7[0xf] = puVar5;
        lVar8 = 0;
        if (_DAT_ffffff8008ab0ac0 == 0) {
          while (lVar6 = FUN_ffffff8008125258(0x800,8), lVar6 != 0) {
            *(long *)(lVar8 + -0x7ff754f560) = lVar6;
            lVar8 = lVar8 + 8;
            if (lVar8 == 0x20) goto LAB_ffffff80080e144c;
          }
LAB_ffffff80080e1560:
          iVar3 = -0xc;
LAB_ffffff80080e146c:
          if (_DAT_ffffff8008ab0ac0 == 0) {
            lVar8 = 0;
            do {
              FUN_ffffff8008125298(*(undefined8 *)(lVar8 + -0x7ff754f560));
              *(undefined8 *)(lVar8 + -0x7ff754f560) = 0;
              lVar8 = lVar8 + 8;
            } while (lVar8 != 0x20);
          }
          iVar1 = *(int *)((long)ppuVar7 + 0x74) + -1;
          *(int *)((long)ppuVar7 + 0x74) = iVar1;
          if (iVar1 == 0) {
            FUN_ffffff8008125298(ppuVar7[0xf]);
            ppuVar7[0xf] = (undefined *)0x0;
          }
        }
        else {
LAB_ffffff80080e144c:
          iVar3 = (**(code **)(ppuVar7[2] + 0x18))(ppuVar7,2,0);
          if (iVar3 != 0) goto LAB_ffffff80080e146c;
          _DAT_ffffff8008ab0ac0 = _DAT_ffffff8008ab0ac0 + 1;
LAB_ffffff80080e1340:
          iVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 0x398) + 0x10) + 0x18))
                            (*(long *)(param_1 + 0x398),4,param_1);
          if (iVar3 == 0) goto LAB_ffffff80080e137c;
          FUN_ffffff80080e11d8(*(undefined8 *)(param_1 + 0x398));
        }
LAB_ffffff80080e136c:
        FUN_ffffff80080ac0f8(ppuVar7[0xc]);
        goto LAB_ffffff80080e137c;
      }
      ppuVar7 = (undefined **)*ppuVar7;
    } while (ppuVar7 != &PTR_DAT_ffffff80089d9588);
  }
  iVar3 = -0x16;
LAB_ffffff80080e137c:
  FUN_ffffff8008681908(&DAT_ffffff80089d9528);
  return iVar3;
}

