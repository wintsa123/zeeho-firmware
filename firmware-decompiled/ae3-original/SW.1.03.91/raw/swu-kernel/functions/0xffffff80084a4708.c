// 功能：功能未能确认；可见将 param_1 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80084a4708
// address: 0xffffff80084a4708
// body: available
// range: 0xffffff80084a4708-0xffffff80084a478b inclusive
// range: 0xffffff80084a4790-0xffffff80084a486b inclusive
// range: 0xffffff80084a4870-0xffffff80084a4993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084a4708(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_2 + 0x40);
  for (plVar4 = *(long **)(param_1 + 0x110); (long *)(param_1 + 0x110) != plVar4;
      plVar4 = (long *)*plVar4) {
    if (param_2 == plVar4[-0xd9]) {
      return 0;
    }
  }
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x6e8);
  if (lVar5 != 0) {
    uVar1 = *(uint *)(param_2 + 0x48);
    *(long *)(lVar5 + 8) = param_1;
    *(long *)(lVar5 + 0x10) = param_2;
    plVar4 = (long *)FUN_ffffff8008150d68((ulong)uVar1 << 3,0x24080c0);
    *(long **)(lVar5 + 0x650) = plVar4;
    if (plVar4 != (long *)0x0) {
      local_18 = *(undefined8 *)(param_2 + 0x10);
      uStack_10 = *(undefined8 *)(param_2 + 0x18);
      uVar7 = *(undefined8 *)(param_2 + 0x20);
      local_8 = uVar7;
      lVar6 = FUN_ffffff80084a2f88(&local_18);
      *(long *)(lVar5 + 0x640) = lVar6;
      if (lVar6 == 0) {
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x18),
                   s_ASoC__CPU_DAI__s_not_registered_ffffff80087de8a8,uVar7);
      }
      else {
        iVar2 = *(int *)(param_2 + 0x48);
        iVar3 = 0;
        *(int *)(lVar5 + 0x658) = iVar2;
        if (iVar2 != 0) {
          do {
            lVar12 = (long)iVar3;
            lVar13 = lVar9 + (long)iVar3 * 0x18;
            iVar3 = iVar3 + 1;
            lVar6 = FUN_ffffff80084a2f88(lVar13);
            plVar4[lVar12] = lVar6;
            if (lVar6 == 0) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(param_1 + 0x18),
                         s_ASoC__CODEC_DAI__s_not_registere_ffffff80087de8d0,
                         *(undefined8 *)(lVar13 + 0x10));
              goto LAB_ffffff80084a4844;
            }
          } while (iVar3 != iVar2);
        }
        lVar9 = *plVar4;
        pcVar10 = *(char **)(param_2 + 0x50);
        *(long *)(lVar5 + 0x638) = lVar9;
        *(undefined8 *)(lVar5 + 0x628) = *(undefined8 *)(lVar9 + 0x60);
        if (pcVar10 == (char *)0x0) {
          if (*(long *)(param_2 + 0x58) == 0) {
            pcVar11 = s_snd_soc_dummy_ffffff80087de898;
          }
          else {
            pcVar11 = (char *)0x0;
          }
        }
        else {
          pcVar11 = pcVar10;
        }
        if ((undefined8 **)DAT_ffffff8008a670c8 != &DAT_ffffff8008a670c8) {
          lVar9 = *(long *)(param_2 + 0x58);
          puVar8 = DAT_ffffff8008a670c8;
          do {
            if (lVar9 == 0) {
              iVar3 = FUN_ffffff8008270830(puVar8[2],pcVar11);
              if (iVar3 == 0) goto LAB_ffffff80084a4930;
            }
            else if (*(long *)(puVar8[-2] + 0x230) == lVar9) {
LAB_ffffff80084a4930:
              *(undefined8 **)(lVar5 + 0x630) = puVar8 + -2;
            }
            puVar8 = (undefined8 *)*puVar8;
          } while ((undefined8 **)puVar8 != &DAT_ffffff8008a670c8);
        }
        if (*(long *)(lVar5 + 0x630) != 0) {
          plVar4 = *(long **)(param_1 + 0x118);
          *(long *)(param_1 + 0x118) = lVar5 + 0x6d8;
          *(long *)(lVar5 + 0x6d8) = param_1 + 0x110;
          *(long **)(lVar5 + 0x6e0) = plVar4;
          *plVar4 = lVar5 + 0x6d8;
          iVar3 = *(int *)(param_1 + 0x120);
          *(int *)(lVar5 + 0x6d0) = iVar3;
          *(int *)(param_1 + 0x120) = iVar3 + 1;
          return 0;
        }
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x18),
                   s_ASoC__platform__s_not_registered_ffffff80087de8f8,pcVar10);
      }
LAB_ffffff80084a4844:
      FUN_ffffff80084a3f58(lVar5);
      return 0xfffffdfb;
    }
    FUN_ffffff8008151e68(lVar5);
  }
  return 0xfffffff4;
}

