// 功能：功能未能确认；函数体调用了 FUN_ffffff8008557148、FUN_ffffff8008557828。
// rea decompile_all
// name: FUN_ffffff8008557a88
// address: 0xffffff8008557a88
// body: available
// range: 0xffffff8008557a88-0xffffff8008557b7b inclusive
// range: 0xffffff8008557b80-0xffffff8008557bb3 inclusive
// range: 0xffffff8008557bb8-0xffffff8008557d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff8008557a88(uint *param_1,long param_2,byte param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong local_30;
  long lStack_28;
  undefined4 local_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if ((short)param_1[4] != 2) {
    if ((short)param_1[4] != 10) {
      return (long *)0x0;
    }
    uVar3 = *(ulong *)(param_1 + 0xe);
    if (param_1[0x10] != 0xffff0000 || uVar3 != 0) {
      local_18 = *(ulong *)(param_1 + 0xe);
      uStack_10 = *(undefined8 *)(param_1 + 0x10);
      uVar3 = uVar3 ^ *(ulong *)(param_1 + 0x10);
      local_20 = CONCAT22(local_20._2_2_,10);
      local_30 = *(ulong *)(param_1 + 0x12);
      lStack_28 = *(long *)(param_1 + 0x14);
      local_8 = CONCAT22(local_8._2_2_,10);
      uVar2 = (uint)(uVar3 >> 0x20) ^ (uint)uVar3;
      goto LAB_ffffff8008557af8;
    }
  }
  uVar2 = *param_1;
  local_20 = CONCAT22(local_20._2_2_,2);
  local_8 = CONCAT22(local_8._2_2_,2);
  local_30 = (ulong)param_1[0xac];
  local_18 = (ulong)uVar2;
LAB_ffffff8008557af8:
  lVar6 = *(long *)(*(long *)(param_2 + 0x18) + 0x498);
  uVar3 = (ulong)((uVar2 ^ *(uint *)(lVar6 + 0xc)) * 0x61c88647 >>
                 (ulong)(0x20U - DAT_ffffff80089c2cb0 & 0x1f));
  plVar4 = (long *)FUN_ffffff8008557148(&local_30,&local_18,lVar6,uVar3);
  plVar5 = plVar4;
  if (plVar4 == (long *)0x1) {
    plVar5 = (long *)0x0;
  }
  if ((param_3 & plVar4 < (long *)0x2) == 0) {
    FUN_ffffff8008557828(plVar5,param_2);
    return plVar5;
  }
  FUN_ffffff8008683ea0(0xffffff8008ad8810);
  lVar6 = *(long *)(*(long *)(param_2 + 0x18) + 0x498);
  plVar5 = (long *)FUN_ffffff8008557148(&local_30,&local_18,lVar6,uVar3);
  if (plVar5 == (long *)0x1) {
    plVar5 = *(long **)(DAT_ffffff80089c2ca8 + uVar3 * 8);
    for (plVar4 = (long *)*plVar5; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if (plVar4[7] - plVar5[7] < 0) {
        plVar5 = plVar4;
      }
    }
    plVar5[1] = lVar6;
    plVar5[2] = local_30;
    plVar5[3] = lStack_28;
    *(undefined4 *)(plVar5 + 4) = local_20;
    *(ulong *)((long)plVar5 + 0x24) = local_18;
    *(undefined8 *)((long)plVar5 + 0x2c) = uStack_10;
    *(undefined4 *)((long)plVar5 + 0x34) = local_8;
    FUN_ffffff8008557718(plVar5,param_2 + 0x28,1);
  }
  else if (plVar5 == (long *)0x0) {
    plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x2080020,0x98);
    if (plVar5 != (long *)0x0) {
      *(undefined4 *)(plVar5 + 4) = local_20;
      plVar5[2] = local_30;
      plVar5[3] = lStack_28;
      plVar5[1] = lVar6;
      *(ulong *)((long)plVar5 + 0x24) = local_18;
      *(undefined8 *)((long)plVar5 + 0x2c) = uStack_10;
      *(undefined4 *)((long)plVar5 + 0x34) = local_8;
      FUN_ffffff8008557718(plVar5,param_2 + 0x28,1);
      puVar1 = (undefined8 *)(DAT_ffffff80089c2ca8 + uVar3 * 8);
      *plVar5 = *(long *)(DAT_ffffff80089c2ca8 + uVar3 * 8);
      *puVar1 = plVar5;
    }
  }
  else {
    FUN_ffffff8008557828(plVar5,param_2);
  }
  FUN_ffffff80086842b0(0xffffff8008ad8810);
  return plVar5;
}

