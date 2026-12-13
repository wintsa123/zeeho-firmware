// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800830b508
// address: 0xffffff800830b508
// body: available
// range: 0xffffff800830b508-0xffffff800830b577 inclusive
// range: 0xffffff800830b594-0xffffff800830b727 inclusive
// range: 0xffffff800830b738-0xffffff800830b73b inclusive
// range: 0xffffff800830b748-0xffffff800830b74b inclusive
// range: 0xffffff800830b750-0xffffff800830b75b inclusive
// range: 0xffffff800830b760-0xffffff800830b76b inclusive
// range: 0xffffff800830b770-0xffffff800830b78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800830b508(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x2fc) == -1) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800830b73c);
    (*pcVar5)();
  }
  if (*(int *)(param_1 + 0x300) == -1) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800830b74c);
    (*pcVar5)();
  }
  lVar1 = param_1 + 0x2b0;
  iVar6 = FUN_ffffff8008028298(param_2,lVar1);
  if (iVar6 != 0) {
    return iVar6;
  }
  if (*(int *)(param_1 + 0x2f8) == 0) {
    uVar11 = (ulong)(uint)(((int)*(undefined8 *)(param_1 + 0x2b8) + 1) -
                          (int)*(undefined8 *)(param_1 + 0x2b0));
    uVar2 = 0xe8000000000707;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
      uVar2 = 0xe8000000000f07;
    }
    lVar7 = FUN_ffffff800801ab98(*(undefined8 *)(param_1 + 0x2b0),uVar11,uVar2);
    if (lVar7 == 0) {
      iVar6 = -0xc;
      goto LAB_ffffff800830b598;
    }
    iVar6 = FUN_ffffff8008380020(param_1,1);
    if (iVar6 == -0x205) {
      FUN_ffffff800801abe8(lVar7);
      iVar6 = -0x205;
      goto LAB_ffffff800830b598;
    }
    iVar6 = FUN_ffffff800830abd8(param_1);
    if (iVar6 != 0) {
LAB_ffffff800830b708:
      FUN_ffffff800801abe8(lVar7);
      FUN_ffffff8008380040(param_1,1);
      FUN_ffffff8008027068(lVar1);
      return iVar6;
    }
    uVar8 = 0;
    puVar9 = (uint *)(lVar7 + (uVar11 - 0x20));
    uVar12 = 0;
    do {
      uVar10 = *puVar9;
      DataSynchronizationBarrier(3,1,0);
      puVar9 = puVar9 + 1;
      uVar3 = uVar8 & 0x1f;
      uVar8 = uVar8 + 8;
      uVar12 = uVar12 | (uVar10 & 0xff) << (ulong)uVar3;
    } while (uVar8 != 0x20);
    uVar8 = 0;
    puVar9 = (uint *)(lVar7 + (uVar11 - 0x10));
    uVar10 = 0;
    do {
      uVar3 = *puVar9;
      DataSynchronizationBarrier(3,1,0);
      puVar9 = puVar9 + 1;
      uVar4 = uVar8 & 0x1f;
      uVar8 = uVar8 + 8;
      uVar10 = uVar10 | (uVar3 & 0xff) << (ulong)uVar4;
    } while (uVar8 != 0x20);
    FUN_ffffff800830b170(param_1 + 0x2f0);
    if (uVar10 == 0xb105f00d || uVar10 == 0xb105900d) {
      *(uint *)(param_1 + 0x2f8) = uVar12;
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x2f8);
    }
    if (uVar12 == 0) {
      iVar6 = -0x13;
      goto LAB_ffffff800830b708;
    }
    FUN_ffffff800801abe8(lVar7);
    FUN_ffffff8008380040(param_1,1);
  }
  iVar6 = FUN_ffffff8008371e00(param_1);
  if (iVar6 == 0) {
    if ((*(int *)(param_1 + 0x2fc) == 0) ||
       (iVar6 = FUN_ffffff800836fe30(param_1,&PTR_s_d_printk_ffffff800882fced_3_ffffff8008a336d8),
       iVar6 == 0)) {
      if (*(int *)(param_1 + 0x300) == 0) {
        return 0;
      }
      iVar6 = FUN_ffffff800836fe30(param_1,&PTR_s_mand_ffffff800882fcd7_0x11_ffffff8008a336f8);
      if (iVar6 == 0) {
        return 0;
      }
    }
    FUN_ffffff8008370d60(param_1);
  }
LAB_ffffff800830b598:
  FUN_ffffff8008027068(lVar1);
  return iVar6;
}

