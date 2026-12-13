// 功能：功能未能确认；可见返回表达式 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff800814da50
// address: 0xffffff800814da50
// body: available
// range: 0xffffff800814da50-0xffffff800814daab inclusive
// range: 0xffffff800814dab0-0xffffff800814dc23 inclusive
// range: 0xffffff800814dc28-0xffffff800814dc53 inclusive
// range: 0xffffff800814dc58-0xffffff800814dcbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff800814da50(long param_1,undefined8 *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  uVar2 = param_2[2];
  if (uVar2 == 0) {
    iVar7 = 0;
    uVar6 = (ulong)*(int *)(param_1 + 0x18);
    uVar4 = *(ushort *)((long)param_2 + 0x1a) & 0x7fff;
LAB_ffffff800814db58:
    if (((uint)*param_2 >> 0x10 & 1) == 0) {
      uVar8 = 0;
      if (uVar6 != 0) {
        uVar8 = (uint)((0x1000U - (long)*(int *)(param_1 + 0x58)) / uVar6);
      }
      if (0x7fff < (int)uVar8) {
        uVar8 = 0x7fff;
      }
    }
    else {
      uVar8 = 0;
      if (uVar6 != 0) {
        uVar8 = (uint)((ulong)((0x1000L << ((ulong)*(uint *)((long)param_2 + 0x6c) & 0x3f)) -
                              (long)*(int *)(param_1 + 0x58)) / uVar6);
      }
      if (0x7fff < (int)uVar8) {
        uVar8 = 0x7fff;
      }
    }
    if (uVar8 != uVar4) {
      FUN_ffffff800814c520
                (param_1,param_2,s_Wrong_number_of_objects__Found___ffffff8008796cf0,uVar4,uVar8);
      *(ushort *)((long)param_2 + 0x1a) =
           *(ushort *)((long)param_2 + 0x1a) & 0x8000 | (ushort)uVar8 & 0x7fff;
      FUN_ffffff800814c420(param_1,s_Number_of_objects_adjusted__ffffff8008796d28);
      uVar4 = *(ushort *)((long)param_2 + 0x1a) & 0x7fff;
    }
    if ((uint)*(ushort *)(param_2 + 3) != uVar4 - iVar7) {
      FUN_ffffff800814c520
                (param_1,param_2,s_Wrong_object_count__Counter_is___ffffff8008796d48,
                 (uint)*(ushort *)(param_2 + 3));
      *(ushort *)(param_2 + 3) = (*(ushort *)((long)param_2 + 0x1a) & 0x7fff) - (short)iVar7;
      FUN_ffffff800814c420(param_1,s_Object_count_adjusted__ffffff8008796d80);
    }
    return param_3 == 0;
  }
  uVar4 = *(ushort *)((long)param_2 + 0x1a) & 0x7fff;
  if (uVar2 != param_3) {
    uVar5 = ((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
    iVar7 = 0;
    uVar9 = 0;
    do {
      uVar3 = uVar2;
      uVar2 = uVar3;
      if ((*(ulong *)(param_1 + 8) & 0x400) != 0) {
        uVar2 = uVar3 - (long)*(int *)(param_1 + 0x78);
      }
      if ((uVar2 < uVar5) ||
         (uVar6 = (ulong)*(int *)(param_1 + 0x18),
         uVar5 + (long)(int)(*(int *)(param_1 + 0x18) * uVar4) <= uVar2)) {
LAB_ffffff800814db18:
        if (uVar9 == 0) {
          FUN_ffffff800814c520(param_1,param_2,s_Freepointer_corrupt_ffffff8008796cc0);
          param_2[2] = 0;
          *(ushort *)(param_2 + 3) = *(ushort *)((long)param_2 + 0x1a) & 0x7fff;
          FUN_ffffff800814c420(param_1,s_Freelist_cleared_ffffff8008796cd8);
          return false;
        }
        FUN_ffffff800814c488
                  (param_1,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                   s_Freechain_corrupt_ffffff8008796ca8);
        FUN_ffffff800814d840(param_1,param_2,uVar9);
        *(undefined8 *)(uVar9 + (long)*(int *)(param_1 + 0x20)) = 0;
        uVar6 = (ulong)*(int *)(param_1 + 0x18);
        uVar4 = *(ushort *)((long)param_2 + 0x1a) & 0x7fff;
        goto LAB_ffffff800814db58;
      }
      lVar1 = 0;
      if (uVar6 != 0) {
        lVar1 = (long)(uVar2 - uVar5) / (long)uVar6;
      }
      if (uVar2 - uVar5 != lVar1 * uVar6) goto LAB_ffffff800814db18;
      iVar7 = iVar7 + 1;
      uVar2 = *(ulong *)(uVar3 + (long)*(int *)(param_1 + 0x20));
      if ((uVar2 == 0) || ((int)uVar4 < iVar7)) goto LAB_ffffff800814db58;
      uVar9 = uVar3;
    } while (param_3 != uVar2);
  }
  return true;
}

