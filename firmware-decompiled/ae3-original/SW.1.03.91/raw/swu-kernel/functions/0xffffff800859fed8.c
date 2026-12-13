// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80084c3c38。
// rea decompile_all
// name: FUN_ffffff800859fed8
// address: 0xffffff800859fed8
// body: available
// range: 0xffffff800859fed8-0xffffff800859ff73 inclusive
// range: 0xffffff800859ff78-0xffffff80085a000b inclusive
// range: 0xffffff80085a0010-0xffffff80085a009b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800859fed8(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  lVar5 = param_2[1];
  uVar12 = param_2[9];
  uVar9 = param_2[10];
  iVar8 = (int)uVar9;
  lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  FUN_ffffff8008683b40(0xffffff8008ada778);
  uVar6 = (uint)uVar12;
  uVar12 = uVar12 & 0xffffffff;
  uVar9 = uVar9 & 0xffffffff;
  if (uVar6 < 0x200) {
    do {
      while( true ) {
        iVar11 = (int)uVar12;
        lVar10 = (long)iVar11;
        if ((*(long *)(&DAT_ffffff8008ada780 + lVar10 * 8) == 0) ||
           (lVar4 = *(long *)(&DAT_ffffff8008ada780 + lVar10 * 8) + -0x68, lVar4 == 0)) break;
        iVar8 = 0;
        do {
          if (lVar7 == *(long *)(lVar4 + 0x30)) {
            if (((int)uVar9 <= iVar8) &&
               ((1 << (ulong)(*(byte *)(lVar4 + 0x12) & 0x1f) & *(uint *)(lVar5 + 0x14)) != 0)) {
              uVar1 = *(undefined4 *)(*param_2 + 0x34);
              uVar2 = *(undefined4 *)(param_2[1] + 8);
              FUN_ffffff8008683b40(lVar4 + 0x330);
              iVar3 = FUN_ffffff80084c3c38(lVar4);
              FUN_ffffff8008683fb8(lVar4 + 0x330);
              if ((iVar3 != 0) &&
                 (iVar3 = FUN_ffffff800859f8f0(lVar4,param_1,lVar5 + 0x1c,uVar1,uVar2,2), iVar3 < 0)
                 ) goto LAB_ffffff800859ffd4;
            }
            iVar8 = iVar8 + 1;
            lVar4 = *(long *)(lVar4 + 0x68);
          }
          else {
            lVar4 = *(long *)(lVar4 + 0x68);
          }
        } while ((lVar4 != 0) && (lVar4 = lVar4 + -0x68, lVar4 != 0));
        uVar12 = (ulong)(iVar11 + 1U);
        uVar9 = 0;
        if (iVar11 + 1U == 0x200) goto LAB_ffffff800859ffd0;
      }
      uVar12 = (ulong)(iVar11 + 1U);
      iVar8 = 0;
      uVar9 = 0;
    } while (iVar11 + 1U != 0x200);
LAB_ffffff800859ffd0:
    lVar10 = 0x200;
  }
  else {
    lVar10 = (long)(int)uVar6;
  }
LAB_ffffff800859ffd4:
  FUN_ffffff8008683fb8(0xffffff8008ada778);
  param_2[9] = lVar10;
  param_2[10] = (long)iVar8;
  return *(undefined4 *)(param_1 + 0x78);
}

