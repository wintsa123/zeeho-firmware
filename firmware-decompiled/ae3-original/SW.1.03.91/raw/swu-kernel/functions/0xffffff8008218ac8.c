// 功能：功能未能确认；函数体调用了 FUN_ffffff80081fff00、FUN_ffffff80081ffc08。
// rea decompile_all
// name: FUN_ffffff8008218ac8
// address: 0xffffff8008218ac8
// body: available
// range: 0xffffff8008218ac8-0xffffff8008218c1b inclusive
// range: 0xffffff8008218c20-0xffffff8008218c3b inclusive
// range: 0xffffff8008218c40-0xffffff8008218c53 inclusive
// range: 0xffffff8008218c58-0xffffff8008218d07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008218ac8(long param_1,long param_2)

{
  undefined4 uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0xe00);
  do {
    if (param_1 + 0xe00 == lVar4) {
      return 0;
    }
    plVar8 = *(long **)(param_1 + 0xe00);
    uVar1 = (undefined4)plVar8[2];
    iVar6 = *(int *)((long)plVar8 + 0x14);
    if (iVar6 == 0) {
      uVar5 = FUN_ffffff80081fff00(param_1,uVar1);
      iVar6 = (int)uVar5;
    }
    else {
      uVar5 = FUN_ffffff80081ffc08(param_1,uVar1,param_2,0,iVar6,0);
      if ((int)uVar5 != 0 && (int)uVar5 != -0x4a) {
        return uVar5;
      }
      if (7 < iVar6) {
        iVar7 = 1;
        iVar9 = 0;
        lVar4 = param_2;
LAB_ffffff8008218b58:
        do {
          uVar3 = FUN_ffffff80082070f0(param_1,lVar4,iVar6,uVar1,iVar9,iVar7);
          if (uVar3 == 0xfffffffe) {
            uVar3 = *(int *)(lVar4 + 0x10) + 7U & 0xfffffff8;
          }
          else if ((int)uVar3 < 1) {
            if (uVar3 == 0xffffffff) {
              FUN_ffffff80082239b8
                        (param_1,s_unexpected_empty_space_at__d__d_ffffff800879fb70,uVar1,iVar9);
              return 0xffffff8b;
            }
            if (iVar7 == 0) {
              FUN_ffffff80082074f8(param_1,uVar1,iVar9,lVar4);
              return 0xffffff8b;
            }
            iVar7 = 0;
            goto LAB_ffffff8008218b58;
          }
          iVar6 = iVar6 - uVar3;
          lVar4 = lVar4 + (int)uVar3;
          iVar9 = iVar9 + uVar3;
        } while (7 < iVar6);
      }
      iVar6 = *(int *)((long)plVar8 + 0x14);
      uVar3 = *(int *)(param_1 + 0x974) + -1 + iVar6 & -*(int *)(param_1 + 0x974);
      if ((iVar6 < (int)uVar3) && (iVar6 = uVar3 - (iVar6 + 7U & 0xfffffff8), 0 < iVar6)) {
        FUN_ffffff80082003a8(param_1,*(long *)(param_1 + 0xbe0) + ((long)(int)uVar3 - (long)iVar6));
      }
      uVar5 = FUN_ffffff80081ffde8(param_1,uVar1,param_2,uVar3);
      iVar6 = (int)uVar5;
    }
    if (iVar6 != 0) {
      return uVar5;
    }
    lVar4 = *plVar8;
    plVar2 = (long *)plVar8[1];
    *(long **)(lVar4 + 8) = plVar2;
    *plVar2 = lVar4;
    *plVar8 = (long)&DAT_dead000000000100;
    plVar8[1] = (long)&DAT_dead000000000200;
    FUN_ffffff8008151e68(plVar8);
    lVar4 = *(long *)(param_1 + 0xe00);
  } while( true );
}

