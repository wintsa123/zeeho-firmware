// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800810e698
// address: 0xffffff800810e698
// body: available
// range: 0xffffff800810e698-0xffffff800810e813 inclusive
// range: 0xffffff800810e818-0xffffff800810e86b inclusive
// range: 0xffffff800810e870-0xffffff800810e90b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800810e698(long *param_1,undefined8 param_2,ulong param_3,ulong param_4,long param_5)

{
  int *piVar1;
  ulong ***pppuVar2;
  ulong ***pppuVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  ulong ****ppppuVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong ****ppppuVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong ****local_40;
  ulong ****local_38;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  if (*(long *)(*param_1 + 0x48) == 0) {
    return 0;
  }
  uVar14 = *(long *)(*param_1 + 0x48) + -1 >> 0xc;
  local_40 = (ulong ****)&local_40;
  local_38 = (ulong ****)&local_40;
  if ((param_4 != 0) && (param_3 <= uVar14)) {
    iVar15 = 0;
    iVar13 = 0;
    uVar4 = *(uint *)((long)param_1 + 0x7c) | 0x1300;
    uVar16 = 0;
    uVar11 = param_3;
    do {
      FUN_ffffff8008086b80();
      lVar10 = FUN_ffffff8008276cf8(param_1 + 1,uVar11);
      FUN_ffffff8008086d88();
      if ((lVar10 == 0) || (((uint)lVar10 >> 1 & 1) != 0)) {
        lVar10 = FUN_ffffff8008108e18(uVar4,0,&DAT_ffffff8008a86a00,0);
        if (lVar10 == 0) goto LAB_ffffff800810e7b0;
        ppppuVar12 = (ulong ****)(lVar10 + 0x20);
        *(ulong *)(lVar10 + 0x10) = uVar11;
        local_40[1] = (ulong ***)ppppuVar12;
        *(ulong *****)(lVar10 + 0x20) = local_40;
        *(ulong ******)(lVar10 + 0x28) = &local_40;
        local_40 = ppppuVar12;
        if (param_4 - param_5 == uVar16) {
          FUN_ffffff800826f480(0x13,lVar10);
        }
        iVar15 = iVar15 + 1;
      }
      iVar13 = iVar13 + 1;
      uVar16 = (ulong)iVar13;
      if ((param_4 <= uVar16) || (uVar11 = uVar16 + param_3, uVar14 < uVar11))
      goto LAB_ffffff800810e7b0;
    } while( true );
  }
  iVar15 = 0;
LAB_ffffff800810e7b4:
  if (&local_40 != (ulong *****)local_40) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800810e904);
    (*pcVar8)();
  }
  return iVar15;
LAB_ffffff800810e7b0:
  if (iVar15 != 0) {
    FUN_ffffff8008246f80(auStack_30);
    if (*(code **)(param_1[0xd] + 0x20) == (code *)0x0) {
      iVar13 = 0;
      do {
        ppppuVar7 = local_38;
        ppppuVar12 = local_38 + -4;
        pppuVar2 = *local_38;
        pppuVar3 = local_38[1];
        pppuVar2[1] = (ulong **)pppuVar3;
        *pppuVar3 = (ulong **)pppuVar2;
        *local_38 = (ulong ***)&DAT_dead000000000100;
        ppppuVar7[1] = (ulong ***)&DAT_dead000000000200;
        iVar9 = FUN_ffffff80080ffb00(ppppuVar12,param_1,ppppuVar7[-2],uVar4);
        if (iVar9 == 0) {
          (**(code **)(param_1[0xd] + 8))(param_2,ppppuVar12);
        }
        if (((ulong)*ppppuVar7 & 1) != 0) {
          ppppuVar12 = (ulong ****)((long)*ppppuVar7 + -1);
        }
        piVar1 = (int *)((long)ppppuVar12 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar9 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        iVar13 = iVar13 + 1;
      } while (iVar15 != iVar13);
    }
    else {
      (**(code **)(param_1[0xd] + 0x20))(param_2,param_1,&local_40,iVar15);
      FUN_ffffff80081108f8(&local_40);
    }
    FUN_ffffff800824e8b8(auStack_30);
  }
  goto LAB_ffffff800810e7b4;
}

