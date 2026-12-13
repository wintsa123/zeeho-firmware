// 功能：功能未能确认；可见使用内存屏障、发送本地事件的操作。
// rea decompile_all
// name: FUN_ffffff800804ff80
// address: 0xffffff800804ff80
// body: available
// range: 0xffffff800804ff80-0xffffff800805018f inclusive
// range: 0xffffff8008050228-0xffffff80080502ab inclusive
// range: 0xffffff80080502b0-0xffffff80080502bb inclusive
// range: 0xffffff80080502c0-0xffffff80080502e3 inclusive
// range: 0xffffff80080502e8-0xffffff80080502fb inclusive
// range: 0xffffff8008050300-0xffffff800805032f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800804ff80(long param_1,uint param_2,ulong param_3)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auStack_8 [8];
  
  uVar9 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  DataMemoryBarrier(2,3);
  uVar11 = 0;
  uVar7 = FUN_ffffff8008683c10(param_1 + 0x684);
  if ((param_2 & (uint)*(undefined8 *)(param_1 + 0x18)) == 0) goto LAB_ffffff8008050164;
  DataMemoryBarrier(2,1);
  if (*(int *)(param_1 + 100) != 0) {
    lVar10 = FUN_ffffff800804d700(param_1,auStack_8);
    if (*(int *)(param_1 + 100) == 1) {
      if ((*(uint *)(lVar10 + 0x890) >> 1 & 1) == 0) {
        FUN_ffffff800804d098();
      }
      uVar11 = 1;
      FUN_ffffff800804e308(lVar10,param_1,uVar9);
      FUN_ffffff8008683fb8(lVar10);
      goto LAB_ffffff8008050164;
    }
    FUN_ffffff8008683fb8();
  }
  DataMemoryBarrier(2,1);
  piVar1 = (int *)(param_1 + 0x40);
  iVar4 = *piVar1;
  while (iVar4 != 0) {
    SendEventLocally();
    WaitForEvent();
    if (*piVar1 == iVar4) {
      WaitForEvent();
    }
    iVar4 = *piVar1;
  }
  lVar10 = (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)];
  FUN_ffffff8008683b40(&DAT_ffffff8008983700 + lVar10);
  FUN_ffffff8008683fb8(&DAT_ffffff8008983700 + lVar10);
  if ((((uint)*(undefined8 *)(param_1 + 0x18) >> 1 & 1) == 0) ||
     ((*(uint *)(param_1 + 0x2c) >> 0x10 & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x18) = 0x100;
    *(byte *)(param_1 + 0x3c4) = *(byte *)(param_1 + 0x3c4) & 0xfd;
    if (1 < *(int *)(param_1 + 0x2dc)) goto LAB_ffffff8008050070;
LAB_ffffff8008050264:
    uVar6 = FUN_ffffff80082858d0(param_1 + 0x2e0,4,0);
  }
  else {
    uVar8 = *(ulong *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = 0x100;
    *(byte *)(param_1 + 0x3c4) =
         *(byte *)(param_1 + 0x3c4) & 0xfc |
         *(byte *)(param_1 + 0x3c4) & 1 | (byte)((((uint)(uVar8 >> 10) ^ 1) & 1) << 1);
    if (*(int *)(param_1 + 0x2dc) < 2) goto LAB_ffffff8008050264;
LAB_ffffff8008050070:
    uVar6 = (**(code **)(*(long *)(param_1 + 0x78) + 0x40))
                      (param_1,*(undefined4 *)(param_1 + 0x60),0x10,uVar9);
  }
  uVar3 = uVar6 + 0x3f;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if (((*(ulong *)(param_1 + 0x2e0 + (long)((int)uVar3 >> 6) * 8) >> (ulong)(uVar6 & 0x3f) & 1) == 0
      ) || (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar3 >> 6] >> (ulong)(uVar6 & 0x3f) & 1) == 0)) {
    uVar6 = FUN_ffffff800804f518(*(undefined4 *)(param_1 + 0x44),param_1);
  }
  if (uVar6 != *(uint *)(param_1 + 0x44)) {
    uVar9 = (ulong)((uint)param_3 | 4);
    FUN_ffffff800804f6d0(param_1,uVar6);
  }
  lVar10 = tpidr_el1;
  if (*(int *)(&DAT_ffffff800897ca9c +
              (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar10)]) ==
      *(int *)(&DAT_ffffff800897ca9c + (&DAT_ffffff80089be8c8)[(int)uVar6])) {
    puVar2 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[(int)uVar6];
    uVar11 = 1;
    FUN_ffffff8008683b40(puVar2);
    FUN_ffffff800804e448(puVar2,param_1,uVar9);
    FUN_ffffff8008683fb8(puVar2);
  }
  else {
    uVar11 = 1;
    FUN_ffffff8008055d78(uVar6);
    lVar10 = (&DAT_ffffff80089be8c8)[(int)uVar6];
    *(byte *)(param_1 + 0x3c4) =
         *(byte *)(param_1 + 0x3c4) & 0xf0 |
         *(byte *)(param_1 + 0x3c4) & 7 | (byte)(((uint)(uVar9 >> 2) & 1) << 3);
    cVar5 = FUN_ffffff8008285990(param_1 + 0x38,param_1 + 0x38,&DAT_ffffff80089840d0 + lVar10);
    if (cVar5 != '\0') {
      FUN_ffffff80080110a0(uVar6);
    }
  }
LAB_ffffff8008050164:
  FUN_ffffff8008684008(param_1 + 0x684,uVar7);
  return uVar11;
}

