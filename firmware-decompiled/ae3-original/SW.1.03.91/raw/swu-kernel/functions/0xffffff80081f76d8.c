// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081f76d8
// address: 0xffffff80081f76d8
// body: available
// range: 0xffffff80081f76d8-0xffffff80081f7963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081f76d8(undefined8 param_1,ulong param_2,long param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar8 = (param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
  iVar6 = *param_4;
  lVar11 = **(long **)(param_2 + 8);
  uVar9 = *(ulong *)(lVar11 + 0x48);
  if (uVar9 == 0) {
LAB_ffffff80081f773c:
    FUN_ffffff8008270600(uVar8,0,0x1000);
  }
  else {
    uVar10 = *(ulong *)(param_2 + 0x10);
    uVar7 = (long)(uVar9 - 1) >> 0xc;
    if (uVar7 < uVar10) goto LAB_ffffff80081f773c;
    iVar1 = *(int *)(param_3 + 0x418);
    if (iVar6 < iVar1) {
      lVar5 = (long)iVar6;
      uVar2 = *(uint *)(param_3 + lVar5 * 0x20 + 0xc);
      while ((uint)uVar10 != (uVar2 & 0x1fffffff)) {
        if ((uint)uVar10 <= (uVar2 & 0x1fffffff)) goto LAB_ffffff80081f773c;
        iVar4 = iVar6 + 1;
        lVar5 = (long)iVar4;
        iVar6 = iVar1;
        if (iVar4 == iVar1) goto LAB_ffffff80081f78b4;
        iVar6 = iVar4;
        uVar2 = *(uint *)(param_3 + lVar5 * 0x20 + 0xc);
      }
      lVar5 = *(long *)(param_3 + 0x408) +
              (long)(*(int *)(param_3 + lVar5 * 0x20 + 0x1c) - *(int *)(param_3 + 0x1c));
      if (*(ulong *)(lVar5 + 8) <= *(ulong *)(lVar11 + 0x228)) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_populate_page_ffffff80086b8a48,0x285,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
      }
      iVar1 = *(int *)(lVar5 + 0x28);
      if (0xfff < iVar1 - 1U) {
LAB_ffffff80081f78ec:
        uVar8 = param_2;
        if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
          uVar8 = *(ulong *)(param_2 + 0x20) - 1;
        }
        FUN_ffffff800826f450(3,uVar8);
        FUN_ffffff800826f480(8,param_2);
        FUN_ffffff800801a8c8(param_2);
        FUN_ffffff80082239b8
                  (param_1,s_bad_data_node__block__u__inode___ffffff800879d708,uVar10 & 0xffffffff,
                   *(undefined8 *)(lVar11 + 0x38));
        return 0xffffffea;
      }
      local_4 = 0x1000;
      iVar4 = FUN_ffffff80082112d8
                        (param_1,lVar5 + 0x30,*(int *)(lVar5 + 0x10) + -0x30,uVar8,&local_4,
                         *(undefined2 *)(lVar5 + 0x2c));
      if ((iVar4 != 0) || (iVar1 != local_4)) goto LAB_ffffff80081f78ec;
      if (iVar1 < 0x1000) {
        FUN_ffffff8008270600(uVar8 + (long)iVar1,0,(long)(0x1000 - iVar1));
      }
      iVar6 = iVar6 + 1;
      if ((uVar7 == *(ulong *)(param_2 + 0x10)) &&
         (uVar2 = (uint)uVar9 & 0xfff, (uVar9 & 0xfff) != 0 && (int)uVar2 < iVar1)) {
        FUN_ffffff8008270600(uVar8 + (long)(int)uVar2,0,(long)(int)(iVar1 - uVar2));
      }
      goto LAB_ffffff80081f7758;
    }
LAB_ffffff80081f78b4:
    FUN_ffffff8008270600(uVar8,0,0x1000);
  }
  FUN_ffffff800826f480(10,param_2);
LAB_ffffff80081f7758:
  DataMemoryBarrier(2,2);
  FUN_ffffff800826f480(3,param_2);
  FUN_ffffff800826f450(8,param_2);
  FUN_ffffff800801a8c8(param_2);
  *param_4 = iVar6;
  return 0;
}

