// 功能：功能未能确认；可见将 param_2 写入 puVar5 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a0ba8
// address: 0xffffff80082a0ba8
// body: available
// range: 0xffffff80082a0ba8-0xffffff80082a0c9b inclusive
// range: 0xffffff80082a0ca0-0xffffff80082a0cab inclusive
// range: 0xffffff80082a0cb0-0xffffff80082a0dab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082a0ba8(long *param_1,uint param_2,char param_3)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
LAB_ffffff80082a0cb0:
    puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a7648);
      uVar4 = 0xfffffff4;
    }
    else {
      *(uint *)(puVar5 + 3) = param_2;
      if (param_3 == '\0') {
        puVar5[2] = param_1;
      }
      else {
        lVar7 = FUN_ffffff800811e8e0(param_1,(ulong)param_2 * 0x38,0x24000c0);
        puVar5[2] = lVar7;
        if (lVar7 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087a7680);
          FUN_ffffff8008151e68(puVar5);
          return 0xfffffff4;
        }
      }
      FUN_ffffff8008681820(&DAT_ffffff80089f1ed8);
      puVar2 = PTR_DAT_ffffff80089f1f08;
      PTR_DAT_ffffff80089f1f08 = (undefined *)puVar5;
      *puVar5 = &PTR_DAT_ffffff80089f1f00;
      puVar5[1] = puVar2;
      *(undefined8 **)puVar2 = puVar5;
      FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
      uVar4 = 0;
    }
  }
  else {
    plVar6 = param_1;
    if (*param_1 == 0) {
      uVar8 = 0;
LAB_ffffff80082a0d58:
      FUN_ffffff80080fcfec(&DAT_ffffff80087a7528,plVar6[1],uVar8);
      uVar4 = 0xffffffea;
    }
    else {
      lVar7 = param_1[1];
      if (lVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        do {
          uVar1 = *(uint *)(plVar6 + 2);
          if (uVar1 != 1) {
            if (plVar6[3] == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087a75b0,lVar7,uVar8);
              return 0xffffffea;
            }
            if (uVar1 == 2) {
              uVar4 = FUN_ffffff80082a1bd8(plVar6,uVar8);
              iVar3 = (int)uVar4;
            }
            else {
              if ((uVar1 < 2) || (4 < uVar1)) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087a7600,lVar7,uVar8);
                return 0xffffffea;
              }
              uVar4 = FUN_ffffff80082a3018();
              iVar3 = (int)uVar4;
            }
            if (iVar3 < 0) {
              return uVar4;
            }
          }
          uVar8 = uVar8 + 1;
          if (uVar8 == param_2) goto LAB_ffffff80082a0cb0;
          plVar6 = param_1 + (long)(int)uVar8 * 7;
          if (param_1[(long)(int)uVar8 * 7] == 0) goto LAB_ffffff80082a0d58;
          lVar7 = plVar6[1];
        } while (lVar7 != 0);
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087a7570,uVar8);
      uVar4 = 0xffffffea;
    }
  }
  return uVar4;
}

