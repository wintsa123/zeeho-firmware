// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800811dfa8
// address: 0xffffff800811dfa8
// body: available
// range: 0xffffff800811dfa8-0xffffff800811e02b inclusive
// range: 0xffffff800811e030-0xffffff800811e20b inclusive
// range: 0xffffff800811e210-0xffffff800811e257 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800811dfa8(long param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  ulong uVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined8 *local_8;
  
  local_8 = param_2;
  FUN_ffffff8008014090();
  if ((((uint)*local_8 >> 0x11 & 1) == 0) || (local_8[6] != param_1)) {
    uVar14 = 0;
  }
  else {
    FUN_ffffff8008681820(&DAT_ffffff80089e00a8);
    if ((undefined **)PTR_DAT_ffffff80089e00d0 != &PTR_DAT_ffffff80089e00d0) {
      uVar12 = param_1 << 2 | 2;
      ppuVar10 = (undefined **)PTR_DAT_ffffff80089e00d0;
      ppuVar11 = *(undefined ***)PTR_DAT_ffffff80089e00d0;
      do {
        if (ppuVar10[-3] == (undefined *)0x0) {
          puVar13 = *ppuVar10;
          plVar3 = (long *)ppuVar10[1];
          *(long **)(puVar13 + 8) = plVar3;
          *plVar3 = (long)puVar13;
          *ppuVar10 = (undefined *)ppuVar10;
          ppuVar10[1] = (undefined *)ppuVar10;
        }
        else {
          puVar13 = ppuVar10[0xb];
          lVar9 = FUN_ffffff8008276d18(puVar13 + 8,uVar12);
          if (lVar9 != -1) {
            if ((undefined **)PTR_DAT_ffffff80089e00d0 != ppuVar10) {
              *(undefined **)(PTR_DAT_ffffff80089e00d0 + 8) = PTR_DAT_ffffff80089e00d8;
              *(undefined **)PTR_DAT_ffffff80089e00d8 = PTR_DAT_ffffff80089e00d0;
              PTR_DAT_ffffff80089e00d8 = ppuVar10[1];
              ppuVar10[1] = (undefined *)&PTR_DAT_ffffff80089e00d0;
              PTR_DAT_ffffff80089e00d0 = (undefined *)ppuVar10;
              *(undefined ***)PTR_DAT_ffffff80089e00d8 = &PTR_DAT_ffffff80089e00d0;
            }
            uVar4 = *(uint *)(puVar13 + 0x7c);
            if ((0x1210111 >> ((uVar4 & 0xf) << 1) & 3U) < (uint)((ulong)*local_8 >> 0x3e)) {
              FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
              iVar7 = FUN_ffffff800811b508(&local_8,uVar4);
              FUN_ffffff8008681820(&DAT_ffffff80089e00a8);
              iVar8 = FUN_ffffff80081489b8(local_8);
              if (iVar8 == 0) {
                iVar7 = -2;
LAB_ffffff800811e1d0:
                FUN_ffffff80081469d0(local_8);
                FUN_ffffff800810b730(local_8);
                goto LAB_ffffff800811e1e0;
              }
              if (iVar7 == 0) goto LAB_ffffff800811e0d4;
              if (iVar7 != -0xc) goto LAB_ffffff800811e1d0;
LAB_ffffff800811e210:
              FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
            }
            else {
LAB_ffffff800811e0d4:
              iVar7 = FUN_ffffff800811b3e8(local_8,puVar13,lVar9,uVar12);
              if (iVar7 == -0xc) goto LAB_ffffff800811e210;
              FUN_ffffff80081469d0(local_8);
              FUN_ffffff800810b730(local_8);
              if (iVar7 == 0) {
                FUN_ffffff8008683ba8(ppuVar10 + -6);
                ppuVar10[-3] = ppuVar10[-3] + -1;
                FUN_ffffff8008684060(ppuVar10 + -6);
                FUN_ffffff80081484b8(param_1);
                FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
                uVar14 = 0;
                goto LAB_ffffff800811e134;
              }
LAB_ffffff800811e1e0:
              if (iVar7 == -0xb) goto LAB_ffffff800811e044;
              FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
              uVar14 = 0;
              if (iVar7 == 0) goto LAB_ffffff800811e134;
              if (iVar7 != -0xc) {
                uVar14 = 0;
                goto LAB_ffffff800811e134;
              }
            }
            uVar14 = 0xfffffff4;
            goto LAB_ffffff800811e134;
          }
        }
LAB_ffffff800811e044:
        if (ppuVar11 == &PTR_DAT_ffffff80089e00d0) break;
        ppuVar10 = ppuVar11;
        ppuVar11 = (undefined **)*ppuVar11;
      } while( true );
    }
    uVar14 = 0;
    FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
  }
LAB_ffffff800811e134:
  FUN_ffffff80080fe170(local_8);
  puVar2 = local_8;
  if ((local_8[4] & 1) != 0) {
    puVar2 = (undefined8 *)(local_8[4] - 1);
  }
  piVar1 = (int *)((long)puVar2 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar7 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff8008110880();
  }
  return uVar14;
}

