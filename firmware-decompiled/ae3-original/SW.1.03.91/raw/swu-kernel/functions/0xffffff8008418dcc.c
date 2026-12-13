// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008683c10。
// rea decompile_all
// name: FUN_ffffff8008418dcc
// address: 0xffffff8008418dcc
// body: available
// range: 0xffffff8008418dcc-0xffffff8008418e4b inclusive
// range: 0xffffff8008418e50-0xffffff8008418f53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008418dcc(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if (*(long *)(_DAT_ffffff8008ad2108 + 0x740) == 0) {
    FUN_ffffff80080fcfec(s_ERR__sunxi_udc_dequeue__driver_i_ffffff80087cdce8);
    uVar8 = 0xffffff94;
  }
  else if (param_1 == 0 || param_2 == (long *)0x0) {
    FUN_ffffff80080fcfec(s_ERR__sunxi_udc_dequeue__invalid_a_ffffff80087cdd10);
    uVar8 = 0xffffffea;
  }
  else {
    plVar5 = (long *)(param_1 + -0x30);
    if ((plVar5 == (long *)0x0) || (*(long *)(param_1 + -0x18) == 0x410)) {
      FUN_ffffff80080fcfec(s_ERR__ep____NULL_ffffff80087cdd40);
      uVar8 = 0xffffffea;
    }
    else {
      uVar6 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + -0x10));
      for (plVar7 = *(long **)(param_1 + -0x30); plVar5 != plVar7; plVar7 = (long *)*plVar7) {
        if (param_2 == plVar7 + 2) {
          lVar2 = *plVar7;
          plVar3 = (long *)plVar7[1];
          *(long **)(lVar2 + 8) = plVar3;
          *plVar3 = lVar2;
          *plVar7 = (long)plVar7;
          plVar7[1] = (long)plVar7;
          *(undefined4 *)((long)param_2 + 0x54) = 0xffffff98;
          FUN_ffffff80084184d0(plVar5,plVar7,0xffffff98);
          uVar4 = *(uint *)(plVar7 + 3);
          if (uVar4 == *(uint *)(plVar7 + 0xd)) {
            bVar1 = *(ushort *)(param_1 + 0x2e) < uVar4;
          }
          else {
            bVar1 = (uint)*(ushort *)(param_1 + 0x2e) < uVar4 - *(uint *)(plVar7 + 0xd);
          }
          uVar8 = 0;
          if (((bVar1) && ((int)plVar7[0xc] != 0)) && (*(char *)(param_1 + 0x48) != '\0')) {
            FUN_ffffff800841cfb8(*(undefined8 *)(param_1 + 0x50));
            FUN_ffffff8008418c78(plVar5);
          }
          goto LAB_ffffff8008418e6c;
        }
      }
      uVar8 = 0xffffffea;
LAB_ffffff8008418e6c:
      FUN_ffffff8008684008(*(undefined8 *)(param_1 + -0x10),uVar6);
    }
  }
  return uVar8;
}

