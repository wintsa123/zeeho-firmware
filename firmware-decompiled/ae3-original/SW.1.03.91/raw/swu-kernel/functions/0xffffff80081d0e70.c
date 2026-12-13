// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff80081d0e70
// address: 0xffffff80081d0e70
// body: available
// range: 0xffffff80081d0e70-0xffffff80081d0ef3 inclusive
// range: 0xffffff80081d0ef8-0xffffff80081d1033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081d0e70(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  lVar10 = param_2[1];
  if (lVar10 == 0) {
    iVar4 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x38),
                                4);
    if (iVar4 != 0) {
      return 0;
    }
    param_2[1] = 1;
  }
  else {
    iVar4 = (int)lVar10 + -2;
    if (lVar10 != 1) goto LAB_ffffff80081d0eb0;
  }
  lVar7 = *(long *)(param_1 + 0x18);
  pcVar8 = (code *)*param_2;
  lVar10 = lVar7 + 0x58;
  FUN_ffffff8008683b40(lVar10);
  uVar5 = *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x18) + 0x30) + 0x38);
  FUN_ffffff8008683fb8(lVar10);
  iVar4 = (*pcVar8)(param_2,&DAT_ffffff8008798668,2,1,uVar5,4);
  if (iVar4 != 0) {
    return 0;
  }
  param_2[1] = 2;
  iVar4 = 0;
LAB_ffffff80081d0eb0:
  uVar9 = 0;
  iVar6 = 0;
  FUN_ffffff8008682378(0xffffff8008abb378);
  do {
    lVar10 = *(long *)(uVar9 * 8 + -0x7ff7546c88);
    while ((lVar10 != 0 && (puVar1 = (undefined4 *)(lVar10 + -8), puVar1 != (undefined4 *)0x0))) {
      if (iVar6 < iVar4) {
        lVar10 = *(long *)(puVar1 + 2);
      }
      else {
        iVar6 = iVar6 + 1;
        uVar3 = FUN_ffffff800827cb48
                          (auStack_10,0xd,s_max_mean_erase_counter___d__d__W_ffffff80087c62d8 + 0x48
                           ,*puVar1);
        cVar2 = FUN_ffffff80081ca638(param_1,param_2,auStack_10,uVar3,FUN_ffffff80081d1208,0,puVar1)
        ;
        if (cVar2 == '\0') goto LAB_ffffff80081d0f74;
        param_2[1] = param_2[1] + 1;
        lVar10 = *(long *)(puVar1 + 2);
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x400);
LAB_ffffff80081d0f74:
  FUN_ffffff8008682460(0xffffff8008abb378);
  return 0;
}

