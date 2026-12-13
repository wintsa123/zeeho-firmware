// 功能：功能未能确认；检查 uVar4 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800814dde0
// address: 0xffffff800814dde0
// body: available
// range: 0xffffff800814dde0-0xffffff800814df9b inclusive
// range: 0xffffff800814dfa0-0xffffff800814e07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800814dde0(long param_1,ulong param_2,long param_3,char param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  uVar4 = *(ulong *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (((uint)uVar4 >> 10 & 1) == 0) {
    if (((uint)uVar4 >> 0xb & 1) != 0) {
      if (iVar3 < *(int *)(param_1 + 0x50)) {
        FUN_ffffff800814dcc0
                  (param_1,param_2,param_3,s_Alignment_padding_ffffff8008796e08,param_3 + iVar3,0x5a
                   ,*(int *)(param_1 + 0x50) - iVar3);
        goto LAB_ffffff800814dfe4;
      }
      goto LAB_ffffff800814de2c;
    }
  }
  else {
    iVar2 = FUN_ffffff800814dcc0
                      (param_1,param_2,param_3,s_Redzone_ffffff8008796e00,
                       param_3 - *(int *)(param_1 + 0x78),param_4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_ffffff800814dcc0
                      (param_1,param_2,param_3,s_Redzone_ffffff8008796e00,param_3 + iVar3,param_4,
                       *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x1c));
    if (iVar3 == 0) {
      return 0;
    }
LAB_ffffff800814dfe4:
    uVar4 = *(ulong *)(param_1 + 8);
    if (((uint)uVar4 >> 0xb & 1) != 0) {
LAB_ffffff800814de2c:
      if ((param_4 != -0x34) && ((int)uVar4 < 0)) {
        iVar3 = FUN_ffffff800814dcc0
                          (param_1,param_2,param_3,s_Poison_ffffff8008796e20,param_3,0x6b,
                           *(int *)(param_1 + 0x1c) + -1);
        if ((iVar3 == 0) ||
           (iVar3 = FUN_ffffff800814dcc0
                              (param_1,param_2,param_3,s_Poison_ffffff8008796e20,
                               param_3 + (long)*(int *)(param_1 + 0x1c) + -1,0xa5,1), iVar3 == 0)) {
          return 0;
        }
        uVar4 = *(ulong *)(param_1 + 8);
      }
      iVar3 = *(int *)(param_1 + 0x20);
      lVar1 = (long)*(int *)(param_1 + 0x50) + 8;
      if (iVar3 == 0) {
        lVar1 = (long)*(int *)(param_1 + 0x50);
      }
      lVar6 = lVar1 + 0x130;
      if ((uVar4 & 0x10000) == 0) {
        lVar6 = lVar1;
      }
      if (((uint)uVar4 >> 10 & 1) == 0) {
        iVar2 = *(int *)(param_1 + 0x18);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x78);
      }
      if (lVar6 == iVar2) goto LAB_ffffff800814de90;
      FUN_ffffff800814dcc0
                (param_1,param_2,param_3,s_Object_padding_ffffff8008796e28,param_3 + lVar6,0x5a,
                 iVar2 - (int)lVar6);
    }
  }
  iVar3 = *(int *)(param_1 + 0x20);
LAB_ffffff800814de90:
  if ((iVar3 == 0 && param_4 == -0x34) || (uVar4 = *(ulong *)(param_3 + iVar3), uVar4 == 0)) {
    return 1;
  }
  uVar5 = (param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
  if (((uint)*(undefined8 *)(param_1 + 8) >> 10 & 1) != 0) {
    uVar4 = uVar4 - (long)*(int *)(param_1 + 0x78);
  }
  if ((uVar5 <= uVar4) &&
     (uVar4 < uVar5 + (long)(int)((*(ushort *)(param_2 + 0x1a) & 0x7fff) * *(int *)(param_1 + 0x18))
     )) {
    lVar6 = (long)*(int *)(param_1 + 0x18);
    lVar1 = 0;
    if (lVar6 != 0) {
      lVar1 = (long)(uVar4 - uVar5) / lVar6;
    }
    if (uVar4 - uVar5 == lVar1 * lVar6) {
      return 1;
    }
  }
  FUN_ffffff800814c488
            (param_1,s__02i__02i___s____s_ffffff80087de168 + 0x10,
             s_Freepointer_corrupt_ffffff8008796cc0);
  FUN_ffffff800814d840(param_1,param_2,param_3);
  *(undefined8 *)(param_3 + *(int *)(param_1 + 0x20)) = 0;
  return 0;
}

