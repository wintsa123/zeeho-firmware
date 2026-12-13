// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008152468
// address: 0xffffff8008152468
// body: available
// range: 0xffffff8008152468-0xffffff800815262b inclusive
// range: 0xffffff8008152630-0xffffff800815263b inclusive
// range: 0xffffff8008152640-0xffffff8008152643 inclusive
// range: 0xffffff8008152648-0xffffff800815268f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008152468(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  lVar2 = _DAT_ffffff8008ab4e30;
  iVar4 = FUN_ffffff8008127a28(param_1);
  if (lVar2 == 0) {
    iVar4 = 0;
    FUN_ffffff8008273cb0(param_1 + 0x80,&DAT_ffffff80089e6468);
  }
  else {
    if (iVar4 == 0) {
      puVar6 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
      if (puVar6 == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008152644);
        (*pcVar3)();
      }
      uVar10 = *(undefined8 *)(param_1 + 8);
      *puVar6 = 0x3a;
      uVar9 = (uint)uVar10;
      puVar8 = puVar6 + 1;
      if ((uVar9 >> 0xe & 1) != 0) {
        puVar8 = puVar6 + 2;
        puVar6[1] = 100;
      }
      puVar7 = puVar8;
      if ((uVar9 >> 0x11 & 1) != 0) {
        puVar7 = puVar8 + 1;
        *puVar8 = 0x61;
      }
      puVar8 = puVar7;
      if ((uVar9 >> 8 & 1) != 0) {
        puVar8 = puVar7 + 1;
        *puVar7 = 0x46;
      }
      puVar7 = puVar8 + 1;
      *puVar8 = 0x74;
      if (puVar6 + 1 != puVar7) {
        puVar7 = puVar8 + 2;
        puVar8[1] = 0x2d;
      }
      iVar4 = FUN_ffffff800827cc18(puVar7,&DAT_ffffff80087971e8,*(undefined4 *)(param_1 + 0x18));
      if (puVar6 + 0x3f < puVar7 + iVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008152664);
        (*pcVar3)();
      }
      lVar1 = param_1 + 0x80;
      *(long *)(param_1 + 0xa0) = lVar2;
      iVar4 = FUN_ffffff8008274b68
                        (lVar1,&DAT_ffffff80089e6468,0,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                         puVar6);
      if (iVar4 == 0) {
        iVar4 = FUN_ffffff80081db140(lVar1,&DAT_ffffff80089e64c0);
        if (iVar4 == 0) {
          FUN_ffffff80082755e0(lVar1,0);
          FUN_ffffff8008150ca0(param_1,*(undefined8 *)(param_1 + 0x60));
        }
        else {
          FUN_ffffff8008273ed8(lVar1);
        }
      }
      FUN_ffffff8008151e68(puVar6);
      return iVar4;
    }
    lVar1 = param_1 + 0x80;
    FUN_ffffff80081da4f0(_DAT_ffffff8008ab4e30 + 0x18,*(undefined8 *)(param_1 + 0x60));
    *(long *)(param_1 + 0xa0) = lVar2;
    iVar5 = FUN_ffffff8008274b68
                      (lVar1,&DAT_ffffff80089e6468,0,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                       *(undefined8 *)(param_1 + 0x60));
    iVar4 = iVar5;
    if (iVar5 == 0) {
      iVar4 = FUN_ffffff80081db140(lVar1,&DAT_ffffff80089e64c0);
      if (iVar4 == 0) {
        FUN_ffffff80082755e0();
        iVar4 = iVar5;
      }
      else {
        FUN_ffffff8008273ed8(lVar1);
      }
    }
  }
  return iVar4;
}

