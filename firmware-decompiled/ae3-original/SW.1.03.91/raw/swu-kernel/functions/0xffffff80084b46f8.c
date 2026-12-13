// 功能：功能未能确认；通过 puVar11[2] + 0x88 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80084b46f8
// address: 0xffffff80084b46f8
// body: available
// range: 0xffffff80084b46f8-0xffffff80084b475b inclusive
// range: 0xffffff80084b4760-0xffffff80084b49bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80084b46f8(long param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  lVar9 = (long)param_2;
  FUN_ffffff8008014090();
  lVar10 = lVar9 * 0x2a0;
  lVar2 = param_1 + lVar10 + 0xc0;
  lVar7 = *(long *)(param_1 + lVar10 + 0xc0);
  do {
    while( true ) {
      if (lVar2 == lVar7) {
        return 0;
      }
      puVar8 = (undefined8 *)(lVar7 + -0x18);
      iVar4 = *(int *)(param_1 + lVar10 + 0x350);
      puVar11 = (undefined8 *)*puVar8;
      if ((iVar4 == 2) || ((iVar4 == 1 && (*(int *)(puVar11 + lVar9 * 0x54 + 0x6a) != 0)))) break;
LAB_ffffff80084b4768:
      lVar7 = puVar8[3];
    }
    puVar1 = puVar8 + 7;
    uVar12 = *(undefined8 *)(puVar11[0xc3] + lVar9 * 0x2e8 + 0xd0);
    FUN_ffffff8008270300(puVar1,param_1 + lVar10 + 0xf0,0x260);
    if ((*(code **)(puVar11[2] + 0x88) != (code *)0x0) &&
       (iVar4 = (**(code **)(puVar11[2] + 0x88))(puVar11,puVar1), iVar4 < 0)) {
      FUN_ffffff8008371618(*puVar11,s_ASoC__hw_params_BE_fixup_failed___ffffff80087e08f0,iVar4);
LAB_ffffff80084b487c:
      lVar7 = puVar8[4];
      if (lVar2 == lVar7) {
        return iVar4;
      }
      lVar10 = lVar9 * 0x2a0;
      break;
    }
    iVar4 = FUN_ffffff80084b0a98(param_1,puVar11,param_2);
    if ((iVar4 == 0) ||
       (iVar4 = *(int *)((long)puVar11 + lVar10 + 0x354), 1 < iVar4 - 1U && iVar4 != 8))
    goto LAB_ffffff80084b4768;
    iVar4 = FUN_ffffff80084b3018(uVar12,puVar1);
    if (iVar4 < 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)*puVar8,s_ASoC__hw_params_BE_failed__d_ffffff80087e0918,iVar4);
      goto LAB_ffffff80084b487c;
    }
    *(undefined4 *)((long)puVar11 + lVar10 + 0x354) = 2;
    lVar7 = puVar8[3];
  } while( true );
LAB_ffffff80084b48c0:
  iVar3 = *(int *)(param_1 + lVar10 + 0x350);
  lVar6 = *(long *)(lVar7 + -0x18);
  if ((iVar3 == 2) || ((iVar3 == 1 && (*(int *)(lVar6 + lVar10 + 0x350) != 0)))) {
    for (plVar5 = *(long **)(lVar6 + lVar10 + 0xd0); (long *)(lVar6 + lVar10 + 0xd0) != plVar5;
        plVar5 = (long *)*plVar5) {
      if ((param_1 != plVar5[-4]) &&
         (iVar3 = *(int *)(plVar5[-4] + lVar10 + 0x354), iVar3 - 6U < 2 || iVar3 == 4))
      goto LAB_ffffff80084b48b0;
    }
    iVar3 = *(int *)(lVar6 + lVar10 + 0x354);
    if ((iVar3 != 8 && iVar3 != 5) && (iVar3 != 1 && iVar3 != 2)) goto LAB_ffffff80084b48b0;
    FUN_ffffff80084b0c28(*(undefined8 *)(*(long *)(lVar6 + 0x618) + lVar9 * 0x2e8 + 0xd0));
    lVar7 = *(long *)(lVar7 + 8);
  }
  else {
LAB_ffffff80084b48b0:
    lVar7 = *(long *)(lVar7 + 8);
  }
  if (lVar2 == lVar7) {
    return iVar4;
  }
  goto LAB_ffffff80084b48c0;
}

