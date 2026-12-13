// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081e46f8
// address: 0xffffff80081e46f8
// body: available
// range: 0xffffff80081e46f8-0xffffff80081e47ab inclusive
// range: 0xffffff80081e47b0-0xffffff80081e487f inclusive
// range: 0xffffff80081e4888-0xffffff80081e48cb inclusive
// range: 0xffffff80081e48d0-0xffffff80081e4903 inclusive
// range: 0xffffff80081e4908-0xffffff80081e4943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081e46f8(undefined8 param_1,ulong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar6 = **(long **)(param_2 + 8);
  local_8 = *(undefined8 *)(lVar6 + -0x38);
  lVar11 = *(long *)(lVar6 + 0x28);
  local_c = *(undefined4 *)(lVar6 + -0x30);
  lVar9 = *(long *)(lVar11 + 0x458);
  iVar5 = (int)(*(long *)(param_2 + 0x10) << 0xc);
  iVar8 = (int)*(undefined8 *)(lVar6 + 0x48) - iVar5;
  if (0x1000 < iVar8) {
    iVar8 = 0x1000;
  }
  if ((iVar5 == 0) || (iVar5 = FUN_ffffff80081e1c50(lVar11,0,&local_8,&local_c), -1 < iVar5)) {
    if (0 < iVar8) {
      puVar2 = (undefined8 *)sp_el0;
      uVar10 = (param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
      iVar5 = 0;
      do {
        lVar7 = FUN_ffffff80081e15e0(lVar11,*(undefined8 *)(lVar9 + 0x10),local_8,0);
        if (*(int *)(lVar7 + 0x1c) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879c550,*(undefined8 *)(lVar6 + -0x38),
                     *(undefined4 *)(lVar6 + -0x30));
          FUN_ffffff80081e18e8(lVar7);
          goto LAB_ffffff80081e4928;
        }
        *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
        *(int *)(puVar2 + 0xfd) = *(int *)(puVar2 + 0xfd) + 1;
        iVar4 = FUN_ffffff80081e1be0(uVar10 + (long)iVar5,lVar7,local_c,iVar8 - iVar5);
        if (iVar8 - iVar5 == iVar4) {
          FUN_ffffff8008270600(uVar10 + (long)iVar8,0,0x1000 - (long)iVar8);
          iVar1 = *(int *)(puVar2 + 0xfd) + -1;
          *(int *)(puVar2 + 0xfd) = iVar1;
        }
        else {
          local_8 = *(undefined8 *)(lVar7 + 0x10);
          iVar1 = *(int *)(puVar2 + 0xfd) + -1;
          *(int *)(puVar2 + 0xfd) = iVar1;
        }
        if (iVar1 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e4880);
          (*pcVar3)();
        }
        iVar1 = *(int *)(puVar2 + 2);
        *(int *)(puVar2 + 2) = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        iVar5 = iVar5 + iVar4;
        FUN_ffffff80081e18e8(lVar7);
        local_c = 0;
      } while (iVar5 < iVar8);
    }
    FUN_ffffff800801a8c8(param_2);
    DataMemoryBarrier(2,2);
    FUN_ffffff800826f480(3,param_2);
    FUN_ffffff80080fe170(param_2);
  }
  else {
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879c550,*(undefined8 *)(lVar6 + -0x38),*(undefined4 *)(lVar6 + -0x30));
LAB_ffffff80081e4928:
    FUN_ffffff800826f480(8,param_2);
    FUN_ffffff80080fe170(param_2);
  }
  return 0;
}

