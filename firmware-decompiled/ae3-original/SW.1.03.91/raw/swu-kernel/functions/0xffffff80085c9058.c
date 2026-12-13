// 功能：功能未能确认；可见将 1 写入 plVar10 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80085c9058
// address: 0xffffff80085c9058
// body: available
// range: 0xffffff80085c9058-0xffffff80085c90cb inclusive
// range: 0xffffff80085c90d0-0xffffff80085c9113 inclusive
// range: 0xffffff80085c9118-0xffffff80085c925b inclusive
// range: 0xffffff80085c9260-0xffffff80085c92b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085c9058
              (long param_1,long *param_2,int param_3,int param_4,long param_5,int param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    iVar8 = -0x13;
  }
  else {
    lVar1 = param_1 + 0xe8;
    FUN_ffffff8008683f08(lVar1);
    plVar10 = *(long **)(param_1 + 0x18);
    if (plVar10 != (long *)0x0) {
      if (*param_2 != *plVar10 || param_2[1] != plVar10[1]) {
        do {
          plVar10 = (long *)plVar10[3];
          if (plVar10 == (long *)0x0) goto LAB_ffffff80085c90ec;
        } while (*param_2 != *plVar10 || param_2[1] != plVar10[1]);
      }
      lVar2 = (long)plVar10 + 0x84;
      FUN_ffffff8008683ea0(lVar2);
      plVar7 = (long *)plVar10[4];
      lVar9 = plVar10[7];
      iVar8 = (int)lVar9;
      if (plVar7 != (long *)0x0) {
        while( true ) {
          if (lVar9 == 0) {
            *(bool *)((long)plVar7 + 0x29) = plVar7[4] != 0;
            plVar7 = (long *)*plVar7;
          }
          else {
            bVar5 = false;
            if ((long)iVar8 == plVar7[3]) {
              bVar5 = plVar7[4] == 0;
            }
            *(bool *)((long)plVar7 + 0x29) = bVar5;
            plVar7 = (long *)*plVar7;
          }
          if (plVar7 == (long *)0x0) break;
          lVar9 = plVar10[7];
        }
      }
      if (param_6 == 0) {
        if (plVar10[(long)param_3 + 7] == 0) {
          FUN_ffffff80086842b0(lVar2);
          FUN_ffffff80086842f0(lVar1);
          return -0x16;
        }
        plVar10[(long)param_3 + 7] = plVar10[(long)param_3 + 7] + -1;
      }
      if (param_4 < 1) {
        iVar8 = 0;
        bVar5 = false;
      }
      else {
        iVar8 = 0;
        bVar5 = false;
        lVar9 = param_5;
        do {
          lVar3 = lVar9 + 0x10;
          iVar6 = FUN_ffffff80085c8938(plVar10,param_3,lVar9);
          bVar5 = (bool)(bVar5 | 0 < iVar6);
          if (iVar8 == 0 && iVar6 < 0) {
            iVar8 = iVar6;
          }
          lVar9 = lVar3;
        } while (param_5 + ((ulong)(param_4 - 1) + 1) * 0x10 != lVar3);
      }
      if ((((int)plVar10[6] == 0) && (plVar10[7] == 0)) && (plVar10[8] != 0)) {
        *(undefined4 *)(plVar10 + 6) = 1;
        uVar4 = *(undefined1 *)(param_1 + 0x2c);
        *(undefined1 *)((long)plVar10 + 0x34) = uVar4;
        *(undefined1 *)(param_1 + 0x2e) = uVar4;
        for (plVar7 = (long *)plVar10[4]; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          *(undefined1 *)((long)plVar7 + 0x2a) = 0;
        }
        FUN_ffffff80085c9010(plVar10[2]);
      }
      else {
        iVar6 = FUN_ffffff80085c7c18(plVar10);
        if (iVar6 != 0 || bVar5) {
          FUN_ffffff80085c9010(plVar10[2]);
        }
      }
      FUN_ffffff80086842b0(lVar2);
      FUN_ffffff80086842f0(lVar1);
      return iVar8;
    }
LAB_ffffff80085c90ec:
    FUN_ffffff80086842f0(lVar1);
    iVar8 = -3;
  }
  return iVar8;
}

