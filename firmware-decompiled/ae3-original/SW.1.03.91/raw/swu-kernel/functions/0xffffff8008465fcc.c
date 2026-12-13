// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff800845d688。
// rea decompile_all
// name: FUN_ffffff8008465fcc
// address: 0xffffff8008465fcc
// body: available
// range: 0xffffff8008465fcc-0xffffff8008465fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008465fcc(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uStack_8;
  
  uVar6 = 0xffffffff;
  uVar15 = 0;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(*(long *)(param_1 + 0x58) + 0x80);
  iVar3 = *(int *)(*(long *)(param_1 + 0x58) + 0x98);
  iVar1 = *(int *)(lVar8 + 0x8c);
  iVar2 = *(int *)(lVar8 + 0x90);
  uVar4 = *(undefined4 *)(lVar8 + 0x9c);
  while( true ) {
    uVar9 = FUN_ffffff80082858d0(param_1,4,(long)(int)(uVar6 + 1));
    uVar6 = (uint)uVar9;
    if (DAT_ffffff80089bda00 <= uVar6) break;
    lVar8 = (&DAT_ffffff80089be8c8)[uVar9 & 0xffffffff];
    uVar10 = FUN_ffffff800845d688(uVar9,&uStack_8,uVar4);
    uVar14 = *(undefined8 *)(&DAT_ffffff80089825b0 + lVar8);
    *(undefined8 *)(&DAT_ffffff80089825b0 + lVar8) = uStack_8;
    uVar5 = (int)uStack_8 - (int)uVar14;
    uVar14 = *(undefined8 *)(&DAT_ffffff80089825a8 + lVar8);
    *(undefined8 *)(&DAT_ffffff80089825a8 + lVar8) = uVar10;
    uVar7 = (int)uVar10 - (int)uVar14;
    if (iVar1 != 0) {
      lVar13 = *(long *)(&DAT_ffffff80089825b8 + lVar8);
      lVar12 = *(long *)(&DAT_ffffff800897cad0 + (&DAT_ffffff80089be8c8)[uVar9 & 0xffffffff]);
      *(long *)(&DAT_ffffff80089825b8 + lVar8) = lVar12;
      uVar7 = uVar7 + (int)((ulong)(lVar12 - lVar13) / 1000);
    }
    if (uVar5 == 0) {
      uVar11 = *(uint *)(&DAT_ffffff80089825c0 + lVar8);
    }
    else if (((uint)(iVar2 * iVar3 * 2) < uVar5) &&
            (uVar11 = *(uint *)(&DAT_ffffff80089825c0 + lVar8), uVar11 != 0)) {
      *(undefined4 *)(&DAT_ffffff80089825c0 + lVar8) = 0;
    }
    else {
      if (uVar5 < uVar7) {
        uVar11 = 0;
        if ((int)uVar7 < 0) {
          uVar11 = 100;
        }
      }
      else {
        uVar11 = 0;
        if (uVar5 != 0) {
          uVar11 = ((uVar5 - uVar7) * 100) / uVar5;
        }
      }
      *(uint *)(&DAT_ffffff80089825c0 + lVar8) = uVar11;
    }
    if (uVar15 < uVar11) {
      uVar15 = uVar11;
    }
  }
  return uVar15;
}

