// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff8008169e08
// address: 0xffffff8008169e08
// body: available
// range: 0xffffff8008169e08-0xffffff8008169e9b inclusive
// range: 0xffffff8008169ea0-0xffffff8008169ee3 inclusive
// range: 0xffffff8008169ee8-0xffffff8008169f23 inclusive
// range: 0xffffff8008169f28-0xffffff800816a02b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008169e08(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)((long)param_1 + 0x4c);
  *(int *)((long)param_1 + 0x4c) = iVar3 + 1;
  if (iVar3 < 0x28) {
    if (((*(uint *)(param_1 + 7) >> 6 & 1) == 0) && (*param_2 == *param_1)) {
      FUN_ffffff800817e378();
    }
    uVar4 = *(uint *)(param_1 + 9);
    plVar6 = (long *)param_1[10];
    plVar7 = plVar6;
    if ((uVar4 != 2) || (plVar6 != param_1 + 0xb)) goto LAB_ffffff8008169e60;
    iVar3 = FUN_ffffff80081667d0(param_1);
    if (iVar3 != 0) {
      if (iVar3 != -10) {
LAB_ffffff8008169f0c:
        FUN_ffffff8008173cd8(param_2[1]);
        FUN_ffffff8008180028(*param_2);
        return iVar3;
      }
      cVar2 = FUN_ffffff8008169618((int)param_1[8],param_2,param_4);
      if (cVar2 == '\0') {
        iVar3 = (int)param_1[9] + -1;
        if ((int)param_1[9] != 0) {
          do {
            lVar5 = param_1[10] + (long)iVar3 * 0x30;
            iVar3 = iVar3 + -1;
            if (*(code **)(lVar5 + 0x10) != (code *)0x0) {
              (**(code **)(lVar5 + 0x10))(*(undefined8 *)(lVar5 + 0x18));
            }
            *(undefined8 *)(lVar5 + 0x10) = 0;
          } while (iVar3 != -1);
        }
        uVar4 = *(uint *)(param_1 + 7);
        *param_1 = 0;
        param_1[1] = 0;
        *(undefined4 *)(param_1 + 9) = 0;
        *(uint *)(param_1 + 7) = uVar4 & 0xffffffbf;
        if ((uVar4 >> 0xd & 1) == 0) {
          param_1[4] = 0;
        }
        FUN_ffffff8008086d88();
LAB_ffffff8008169f74:
        FUN_ffffff8008173cd8(param_2[1]);
        FUN_ffffff8008180028(*param_2);
        return -10;
      }
      iVar3 = FUN_ffffff80081696a8(param_1,0,0);
      if (iVar3 != 0) goto LAB_ffffff8008169f74;
      uVar4 = *(uint *)(param_1 + 9);
      if (uVar4 != 2) {
        plVar7 = (long *)param_1[10];
        goto LAB_ffffff8008169e60;
      }
      plVar7 = (long *)param_1[10];
      if (plVar6 != plVar7) goto LAB_ffffff8008169e60;
      iVar3 = FUN_ffffff80081667d0(param_1);
      if (iVar3 != 0) goto LAB_ffffff8008169f0c;
    }
    uVar4 = *(uint *)(param_1 + 9);
    plVar7 = (long *)param_1[10];
LAB_ffffff8008169e60:
    *(uint *)(param_1 + 9) = uVar4 + 1;
    plVar7 = plVar7 + (ulong)uVar4 * 6;
    lVar5 = *param_2;
    lVar1 = param_2[1];
    plVar7[2] = 0;
    *plVar7 = lVar5;
    plVar7[1] = lVar1;
    param_1[0x19] = param_3;
    *(undefined4 *)(plVar7 + 5) = param_4;
    return 1;
  }
  if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
    FUN_ffffff8008173cd8(param_1[1]);
    lVar5 = *param_1;
    if (lVar5 == *param_2) goto LAB_ffffff8008169ec0;
    FUN_ffffff8008180028();
  }
  lVar5 = *param_2;
LAB_ffffff8008169ec0:
  *param_1 = lVar5;
  param_1[1] = param_2[1];
  return -0x28;
}

