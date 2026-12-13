// 功能：功能未能确认；可见将 0x124 写入 plVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008456e08
// address: 0xffffff8008456e08
// body: available
// range: 0xffffff8008456e08-0xffffff8008456f3b inclusive
// range: 0xffffff8008456f40-0xffffff800845709b inclusive
// range: 0xffffff80084570a0-0xffffff80084570a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008456e08(long param_1)

{
  bool bVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  code *pcVar9;
  ulong uVar10;
  undefined1 auStack_4 [4];
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff8008456c00(param_1);
  if (lVar5 == 0) {
    lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
    if (lVar5 == 0) {
      return 0xfffffff4;
    }
    *(long *)(lVar5 + 0x28) = lVar5 + 0x28;
    *(long *)(lVar5 + 0x30) = lVar5 + 0x28;
    FUN_ffffff8008278a58(lVar5,param_1 + 4,0x14);
    uVar7 = FUN_ffffff80084514b8(0);
    *(ulong *)(lVar5 + 0x18) = uVar7;
    uVar10 = uVar7 & 0xffffffff;
    if (0xfffffffffffff000 < uVar7) goto LAB_ffffff8008456fdc;
    *(long *)(uVar7 + 0xa0) = lVar5;
    uVar3 = FUN_ffffff800836fe30
                      (*(undefined8 *)(lVar5 + 0x18),
                       &PTR_s_state_init_ffffff8008821210_8_ffffff8008a63c48);
    uVar10 = (ulong)uVar3;
    if (uVar3 != 0) goto LAB_ffffff8008456fdc;
    uVar10 = 0xfffffff4;
    bVar1 = true;
    plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x78);
    if (plVar6 != (long *)0x0) goto LAB_ffffff8008456e60;
  }
  else {
    plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x78);
    if (plVar6 == (long *)0x0) {
      return 0xfffffff4;
    }
    bVar1 = false;
LAB_ffffff8008456e60:
    plVar6[2] = param_1;
    iVar4 = *(int *)(lVar5 + 0x20) + 1;
    *(int *)(lVar5 + 0x20) = iVar4;
    FUN_ffffff800827cb48(plVar6 + 7,0x10,s_temp_d_input_ffffff80087d7c00,iVar4);
    plVar6[3] = (long)(plVar6 + 7);
    *(undefined2 *)(plVar6 + 4) = 0x124;
    plVar6[5] = (long)FUN_ffffff8008456bb0;
    uVar3 = FUN_ffffff800836fe30(*(undefined8 *)(lVar5 + 0x18),plVar6 + 3);
    if (uVar3 == 0) {
      pcVar9 = *(code **)(*(long *)(param_1 + 800) + 0x58);
      if ((pcVar9 == (code *)0x0) || (iVar4 = (*pcVar9)(param_1,auStack_4), iVar4 != 0)) {
LAB_ffffff8008456ed8:
        FUN_ffffff8008681820(&DAT_ffffff8008a63c10);
        if (bVar1) {
          *(undefined8 **)(lVar5 + 0x38) = &DAT_ffffff8008a63c38;
          *(long **)(lVar5 + 0x40) = DAT_ffffff8008a63c40;
          plVar2 = (long *)(lVar5 + 0x38);
          *DAT_ffffff8008a63c40 = lVar5 + 0x38;
          DAT_ffffff8008a63c40 = plVar2;
        }
        puVar8 = *(undefined8 **)(lVar5 + 0x30);
        *(long **)(lVar5 + 0x30) = plVar6;
        *plVar6 = lVar5 + 0x28;
        plVar6[1] = (long)puVar8;
        *puVar8 = plVar6;
        FUN_ffffff8008681908(&DAT_ffffff8008a63c10);
        return 0;
      }
      FUN_ffffff800827cb48
                (plVar6 + 0xd,0x10,s_temp_d_crit_ffffff80087d7c88,*(undefined4 *)(lVar5 + 0x20));
      plVar6[9] = (long)(plVar6 + 0xd);
      *(undefined2 *)(plVar6 + 10) = 0x124;
      plVar6[0xb] = (long)FUN_ffffff8008456b10;
      uVar3 = FUN_ffffff800836fe30(*(undefined8 *)(lVar5 + 0x18),plVar6 + 9);
      if (uVar3 == 0) goto LAB_ffffff8008456ed8;
      FUN_ffffff800836fee0(*(undefined8 *)(lVar5 + 0x18),plVar6 + 3);
    }
    uVar10 = (ulong)uVar3;
    FUN_ffffff8008151e68(plVar6);
    if (!bVar1) {
      return uVar10;
    }
  }
  FUN_ffffff800836fee0
            (*(undefined8 *)(lVar5 + 0x18),&PTR_s_state_init_ffffff8008821210_8_ffffff8008a63c48);
  FUN_ffffff8008450a28(*(undefined8 *)(lVar5 + 0x18));
LAB_ffffff8008456fdc:
  FUN_ffffff8008151e68(lVar5);
  return uVar10;
}

