// 功能：功能未能确认；可见将 1000 写入 lVar1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008268dc0
// address: 0xffffff8008268dc0
// body: available
// range: 0xffffff8008268dc0-0xffffff8008268f33 inclusive
// range: 0xffffff8008268f38-0xffffff80082690c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008268dc0(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar6;
  long *plVar5;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff8008245470(param_1,param_2);
  if (lVar1 != 0) {
    plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x290);
    if (plVar2 != (long *)0x0) {
      *(long **)(lVar1 + 8) = plVar2;
      uVar3 = *(undefined8 *)(param_1 + 0x458);
      *plVar2 = param_1;
      FUN_ffffff8008683ba8(uVar3);
      *(long *)(param_1 + 0x18) = lVar1;
      FUN_ffffff8008684060(*(undefined8 *)(param_1 + 0x458));
      lVar4 = FUN_ffffff8008099b58();
      plVar2[1] = 0;
      plVar2[2] = 0;
      plVar2[3] = 0;
      plVar2[4] = 0;
      plVar2[5] = 0;
      plVar2[6] = 0;
      plVar2[7] = 0;
      plVar2[8] = 0;
      plVar2[5] = lVar4;
      lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2d8);
      plVar2[9] = lVar4;
      if (lVar4 != 0) {
        puVar9 = (undefined8 *)(lVar4 + 0x58);
        iVar8 = 0;
        do {
          iVar10 = 0;
          puVar7 = (undefined8 *)(lVar4 + 0x1d8);
          if (iVar8 != 2) {
            puVar7 = puVar9;
          }
          if (iVar8 < 2) goto LAB_ffffff8008268f04;
          while (iVar8 == 2 && iVar10 == 0) {
            uVar3 = FUN_ffffff8008099b58();
            puVar7[4] = 0;
            puVar7[5] = 0;
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            puVar7[3] = 0;
            puVar7[6] = 0;
            puVar7[7] = 0;
            puVar7[4] = uVar3;
            puVar7 = (undefined8 *)0x0;
            while (iVar10 = iVar10 + 1, iVar8 < 2 && iVar10 < 3) {
LAB_ffffff8008268f04:
              uVar3 = FUN_ffffff8008099b58();
              puVar7[4] = 0;
              puVar7[5] = 0;
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7[2] = 0;
              puVar7[3] = 0;
              puVar7[6] = 0;
              puVar7[7] = 0;
              puVar7[4] = uVar3;
              puVar7 = (undefined8 *)(lVar4 + ((long)iVar8 * 3 + (long)(iVar10 + 1)) * 0x40 + 0x58);
            }
          }
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 0x18;
        } while (iVar8 != 3);
        *(long *)lVar4 = lVar4;
        uVar3 = FUN_ffffff8008099b58();
        lVar1 = plVar2[9];
        *(undefined8 *)(lVar4 + 0x230) = uVar3;
        *(undefined4 *)(lVar1 + 0x2c) = 1000;
        *(undefined4 *)(plVar2[9] + 0x38) = 1000;
        plVar5 = plVar2 + 0xd;
        do {
          plVar6 = plVar5 + 1;
          *plVar5 = 0;
          plVar5 = plVar6;
        } while (plVar2 + 0x15 != plVar6);
        plVar2[0x35] = (long)(plVar2 + 0x35);
        plVar2[0x39] = (long)(plVar2 + 0x39);
        plVar2[0x41] = (long)(plVar2 + 0x41);
        plVar2[0x42] = (long)(plVar2 + 0x41);
        uVar3 = *(undefined8 *)(param_1 + 0x458);
        *(undefined4 *)(plVar2 + 0x33) = 1;
        plVar2[0x34] = (long)plVar2;
        *(uint *)((long)plVar2 + 0x19c) = *(uint *)((long)plVar2 + 0x19c) | 0x40;
        *(undefined4 *)(plVar2 + 0x4b) = 1;
        FUN_ffffff8008683ba8(uVar3);
        uVar3 = *(undefined8 *)(param_1 + 0x458);
        plVar2[0x4f] = plVar2[9];
        FUN_ffffff8008684060(uVar3);
        FUN_ffffff80080938e0(plVar2 + 0x1a,1,1);
        plVar2[0x23] = (long)(plVar2 + 0x23);
        plVar2[0x22] = 0xfffffffe0;
        plVar2[0x1f] = (long)FUN_ffffff8008269ef8;
        plVar2[0x24] = (long)(plVar2 + 0x23);
        plVar2[0x25] = (long)FUN_ffffff8008268d78;
        lVar1 = DAT_ffffff80089f0fb0;
        *(undefined4 *)(plVar2 + 0x29) = 8;
        *(undefined4 *)((long)plVar2 + 0x14c) = 2;
        *(undefined4 *)(plVar2 + 0x2a) = 0x4000;
        *(undefined4 *)((long)plVar2 + 0x154) = 2;
        plVar2[0x2c] = 250000000;
        plVar2[0x2d] = 125000000;
        plVar2[0x30] = 8000000;
        plVar2[0x31] = lVar1;
        *(undefined4 *)(plVar2 + 0x2b) = 1;
        plVar2[0x2e] = 40000000;
        plVar2[0x2f] = 100000000;
        *(undefined4 *)(plVar2 + 0x18) = 0xffffffff;
        plVar2[0x32] = 300000000;
        lVar1 = FUN_ffffff8008099b58();
        plVar2[0x51] = lVar1 + -1000000000;
        return 0;
      }
      FUN_ffffff8008151e68(plVar2);
    }
    FUN_ffffff8008273d80(lVar1 + 0x10);
  }
  return 0xfffffff4;
}

