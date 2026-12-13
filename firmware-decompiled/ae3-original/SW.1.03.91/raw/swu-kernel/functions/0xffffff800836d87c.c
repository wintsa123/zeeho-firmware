// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800836d87c
// address: 0xffffff800836d87c
// body: available
// range: 0xffffff800836d87c-0xffffff800836d87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800836d87c(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  
  FUN_ffffff8008014090();
  uVar3 = 0xe8000000000f07;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar3 = 0xe8000000000707;
  }
  puVar2 = (uint *)FUN_ffffff800801ab98(0x3000024,4,uVar3);
  if (puVar2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_sunxi_ic_version_read__ioremap_f_ffffff80087b8280);
  }
  DataSynchronizationBarrier(3,1,0);
  _DAT_ffffff8008acff74 = *puVar2 & 7;
  FUN_ffffff800801abe8();
  uVar3 = FUN_ffffff8008683c10(param_1 + 4);
  if ((*(ulong *)(param_2 + -0x40) >> 0x26 & 1) == 0) {
    iVar1 = -(int)DAT_ffffff80087f04c0;
  }
  else {
    iVar1 = (int)DAT_ffffff80087f04b0;
  }
  DataSynchronizationBarrier(3,2,0);
  puVar5 = (undefined4 *)param_1[1];
  puVar5[0x14] = (int)*(ulong *)(param_2 + -0x40) + iVar1;
  _DAT_ffffff8008acff70 = *puVar5;
  DataSynchronizationBarrier(3,1,0);
  if (_DAT_ffffff8008acff74 == 2) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[1] + 0x70) = 0x3f;
  }
  else {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[1] + 0x70) = 0;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[1] + 0x100) = 0x3003f;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[1] + 0x30) = *(undefined4 *)((long)param_1 + 0x1c);
  DataSynchronizationBarrier(3,2,0);
  lVar4 = param_1[1];
  *(undefined4 *)(lVar4 + 0x84) = 1;
  if (_DAT_ffffff8008acff74 == 2) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[1] + 0x70) = *(uint *)(lVar4 + 0x70) | 0x30000;
    iVar1 = FUN_ffffff800836d688(param_1,param_1 + 1);
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[1] + 0x70) = *(uint *)(lVar4 + 0x70) & 0xfffcffff;
    iVar1 = FUN_ffffff800836d688(param_1,param_1 + 1);
  }
  if (iVar1 == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[1] + 0x40) = 1;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[1] + 0x20) = 1;
    DAT_ffffff8008acff78 = 1;
  }
  else {
    FUN_ffffff8008371618(*param_1,s_Enable_flush_all_request_timed_o_ffffff80087b8258);
  }
  FUN_ffffff8008684008(param_1 + 4,uVar3);
  return iVar1;
}

