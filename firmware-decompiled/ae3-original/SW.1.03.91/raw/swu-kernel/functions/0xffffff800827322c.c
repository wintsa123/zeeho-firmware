// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800827322c
// address: 0xffffff800827322c
// body: available
// range: 0xffffff800827322c-0xffffff800827322f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800827322c(long param_1,int param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long alStack_28 [5];
  
  uVar10 = (ulong)(long)param_2 / 0x3c0 & 0xffffffff;
  param_2 = param_2 + (int)((ulong)(long)param_2 / 0x3c0) * -0x3c0;
  do {
    iVar6 = FUN_ffffff8008272d20(param_1,uVar10,alStack_28,0,param_1);
    lVar8 = ((long)iVar6 & 0xffU) * 8;
    if (iVar6 < 0) {
      if (iVar6 == -0xc) {
        return -0xb;
      }
      return iVar6;
    }
    if (0x7fffffff < (ulong)((long)iVar6 * 0x3c0)) {
      return -0x1c;
    }
    if ((int)uVar10 != iVar6) {
      param_2 = 0;
    }
    plVar9 = *(long **)(alStack_28[0] + lVar8 + 8);
    if (plVar9 == (long *)0x0) {
      uVar7 = FUN_ffffff8008683c10(param_1 + 0x18);
      plVar9 = *(long **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = 0;
      FUN_ffffff8008684008(param_1 + 0x18,uVar7);
      if (plVar9 == (long *)0x0) {
        return -0xb;
      }
      *plVar9 = 0;
      plVar9[1] = 0;
      plVar9[2] = 0;
      plVar9[3] = 0;
      plVar9[4] = 0;
      plVar9[5] = 0;
      plVar9[6] = 0;
      plVar9[7] = 0;
      plVar9[8] = 0;
      plVar9[9] = 0;
      plVar9[10] = 0;
      plVar9[0xb] = 0;
      plVar9[0xc] = 0;
      plVar9[0xd] = 0;
      plVar9[0xe] = 0;
      plVar9[0xf] = 0;
      *(long **)(alStack_28[0] + lVar8 + 8) = plVar9;
      *(int *)(alStack_28[0] + 0x808) = *(int *)(alStack_28[0] + 0x808) + 1;
    }
    plVar1 = plVar9 + 1;
    lVar8 = (long)param_2;
    uVar10 = (ulong)(iVar6 + 1);
    param_2 = 0;
    uVar5 = FUN_ffffff8008285900(plVar1,0x3c0,lVar8);
  } while (uVar5 == 0x3c0);
  iVar2 = uVar5 + iVar6 * 0x3c0;
  if (iVar2 < 0) {
    return -0x1c;
  }
  uVar4 = uVar5 + 0x3f;
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  uVar3 = uVar5 & 0x3f;
  if (-1 < (int)-uVar5) {
    uVar3 = -(-uVar5 & 0x3f);
  }
  plVar1[(int)uVar4 >> 6] = plVar1[(int)uVar4 >> 6] | 1L << ((ulong)uVar3 & 0x3f);
  lVar8 = *plVar9;
  *plVar9 = lVar8 + 1;
  if (lVar8 + 1 == 0x3c0) {
    FUN_ffffff80082722b8(alStack_28,iVar6);
  }
  *param_3 = iVar2;
  if (((*(int *)(param_1 + 0x1c) != 0) || (*(long *)(param_1 + 0x28) != 0)) &&
     (lVar8 = FUN_ffffff8008272098(param_1), lVar8 != 0)) {
    FUN_ffffff80081518f0(_DAT_ffffff8008abd288,lVar8);
  }
  return 0;
}

