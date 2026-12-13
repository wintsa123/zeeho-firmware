// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008116e30
// address: 0xffffff8008116e30
// body: available
// range: 0xffffff8008116e30-0xffffff80081170db inclusive
// range: 0xffffff80081170e0-0xffffff800811710b inclusive
// range: 0xffffff8008117110-0xffffff800811711b inclusive
// range: 0xffffff8008117120-0xffffff800811713b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008116e30(long param_1,ulong ***param_2)

{
  long lVar1;
  ulong ****ppppuVar2;
  ulong ***pppuVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  ulong ***pppuVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  ulong ****ppppuVar12;
  ulong ****ppppuVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong ****local_10;
  ulong ****local_8;
  
  lVar1 = param_1 + -0x1488;
  FUN_ffffff8008014090();
  lVar15 = param_1 + -8;
  local_8 = (ulong ****)&local_10;
  local_10 = local_8;
LAB_ffffff8008116e7c:
  do {
    pppuVar8 = (ulong ***)*param_2;
    ppppuVar2 = local_8;
    while( true ) {
      if (param_2 == pppuVar8) {
        if (&local_10 != (ulong *****)local_10) {
          pppuVar8 = (ulong ***)*param_2;
          local_10[1] = param_2;
          *param_2 = (ulong **)local_10;
          *ppppuVar2 = pppuVar8;
          pppuVar8[1] = (ulong **)ppppuVar2;
        }
        return;
      }
      ppppuVar12 = (ulong ****)param_2[1];
      ppppuVar13 = ppppuVar12 + -4;
      pppuVar8 = *ppppuVar12;
      pppuVar3 = ppppuVar12[1];
      pppuVar8[1] = (ulong **)pppuVar3;
      *pppuVar3 = (ulong **)pppuVar8;
      *ppppuVar12 = (ulong ***)&DAT_dead000000000100;
      ppppuVar12[1] = (ulong ***)&DAT_dead000000000200;
      local_8 = ppppuVar2;
      iVar7 = FUN_ffffff8008115e90(ppppuVar13);
      if (iVar7 == 0) {
        FUN_ffffff8008684060(lVar15);
        FUN_ffffff8008115ef8(ppppuVar13);
        FUN_ffffff8008683ba8(lVar15);
        goto LAB_ffffff8008116e7c;
      }
      ppppuVar2 = ppppuVar13;
      if (((ulong)*ppppuVar12 & 1) != 0) {
        ppppuVar2 = (ulong ****)((long)*ppppuVar12 + -1);
      }
      FUN_ffffff800826f480(5,ppppuVar2);
      ppppuVar2 = ppppuVar13;
      if (((ulong)*ppppuVar12 & 1) != 0) {
        ppppuVar2 = (ulong ****)((long)*ppppuVar12 + -1);
      }
      if (((uint)*ppppuVar2 >> 0x15 & 1) == 0) {
        ppppuVar2 = ppppuVar13;
        if (((ulong)*ppppuVar12 & 1) != 0) {
          ppppuVar2 = (ulong ****)((long)*ppppuVar12 + -1);
        }
        uVar11 = 3;
        if (((ulong)*ppppuVar2 & 0x100000) != 0) {
          uVar11 = 1;
        }
        uVar16 = (ulong)uVar11;
        uVar9 = 0;
        if (((ulong)*ppppuVar2 & 0x100000) == 0) {
          uVar9 = 2;
        }
        ppppuVar2 = ppppuVar13;
        if (((ulong)*ppppuVar12 & 1) != 0) {
          ppppuVar2 = (ulong ****)((long)*ppppuVar12 + -1);
        }
        if (((uint)*ppppuVar2 >> 6 & 1) == 0) {
          uVar11 = 0;
          uVar14 = uVar16;
          uVar16 = (ulong)uVar9;
        }
        else {
          uVar14 = (ulong)(uVar11 + 1);
          uVar11 = uVar11 & 0xfffffffd;
        }
      }
      else {
        uVar14 = 5;
        uVar11 = 4;
        uVar16 = 4;
      }
      pppuVar8 = ppppuVar12[-4];
      FUN_ffffff800811fc40(lVar1,uVar16,1);
      FUN_ffffff800811fb78(lVar1 + ((ulong)pppuVar8 >> 0x3e) * 0x680,uVar14,1);
      lVar6 = uVar16 * 0x10;
      pppuVar8 = *(ulong ****)(param_1 + lVar6);
      pppuVar8[1] = (ulong **)ppppuVar12;
      *ppppuVar12 = pppuVar8;
      ppppuVar12[1] = (ulong ***)(param_1 + lVar6);
      *(ulong *****)(param_1 + lVar6) = ppppuVar12;
      if (uVar11 == 1) {
        lVar6 = param_1 + (ulong)((int)uVar16 - 2U < 2) * 8;
        *(long *)(lVar6 + 0x50) = *(long *)(lVar6 + 0x50) + 1;
      }
      piVar10 = (int *)((long)ppppuVar12 + -4);
      Hint_Prefetch(piVar10,2,0,1);
      do {
        iVar7 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 != 0) goto LAB_ffffff8008116e7c;
      ppppuVar2 = ppppuVar13;
      if (((ulong)*ppppuVar12 & 1) != 0) {
        ppppuVar2 = (ulong ****)((long)*ppppuVar12 + -1);
      }
      *ppppuVar2 = (ulong ***)((ulong)*ppppuVar2 & 0xffffffffffffffdf);
      ppppuVar2 = ppppuVar13;
      if (((ulong)*ppppuVar12 & 1) != 0) {
        ppppuVar2 = (ulong ****)((long)*ppppuVar12 + -1);
      }
      *ppppuVar2 = (ulong ***)((ulong)*ppppuVar2 & 0xffffffffffffffbf);
      pppuVar8 = *ppppuVar12;
      pppuVar3 = ppppuVar12[1];
      pppuVar8[1] = (ulong **)pppuVar3;
      *pppuVar3 = (ulong **)pppuVar8;
      *ppppuVar12 = (ulong ***)&DAT_dead000000000100;
      ppppuVar12[1] = (ulong ***)&DAT_dead000000000200;
      pppuVar8 = ppppuVar12[-4];
      FUN_ffffff800811fc40(lVar1,uVar16);
      FUN_ffffff800811fb78(lVar1 + ((ulong)pppuVar8 >> 0x3e) * 0x680,uVar14,0xffffffffffffffff);
      if ((((uint)ppppuVar12[-4] >> 0x10 & 1) == 0) && (((ulong)*ppppuVar12 & 1) == 0)) break;
      FUN_ffffff8008684060(lVar15);
      (**(code **)(&DAT_ffffff80086a5d40 + (ulong)*(uint *)(ppppuVar12 + 9) * 8))(ppppuVar13);
      FUN_ffffff8008683ba8(lVar15);
      pppuVar8 = (ulong ***)*param_2;
      ppppuVar2 = local_8;
    }
    local_10[1] = (ulong ***)ppppuVar12;
    *ppppuVar12 = (ulong ***)local_10;
    ppppuVar12[1] = (ulong ***)&local_10;
    local_10 = ppppuVar12;
  } while( true );
}

