// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008204f40
// address: 0xffffff8008204f40
// body: available
// range: 0xffffff8008204f40-0xffffff800820506b inclusive
// range: 0xffffff8008205070-0xffffff800820521b inclusive
// range: 0xffffff8008205220-0xffffff800820524b inclusive
// range: 0xffffff8008205250-0xffffff8008205387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008204f40(long param_1,long param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  int iVar11;
  undefined4 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  iVar4 = *(int *)(param_2 + 0x18);
  uVar5 = *(uint *)(param_2 + 0x1c);
  uVar8 = *(int *)(param_2 + 0x418) - 1;
  lVar13 = param_2 + (-(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar8 << 5);
  iVar11 = (*(int *)(lVar13 + 0x20) - uVar5) + *(int *)(lVar13 + 0x1c);
  if (*(int *)(param_2 + 0x410) < iVar11) {
    FUN_ffffff80082239b8
              (param_1,s_buffer_too_small__d_vs__d_ffffff800879e8b8,*(int *)(param_2 + 0x410),iVar11
              );
    return -0x16;
  }
  plVar10 = (long *)FUN_ffffff8008208f20(param_1,iVar4);
  if (plVar10 == (long *)0x0) {
    iVar9 = FUN_ffffff80081ffc08(param_1,iVar4,*(undefined8 *)(param_2 + 0x408),uVar5,iVar11,0);
    goto LAB_ffffff8008205028;
  }
  lVar13 = *plVar10;
  lVar15 = *(long *)(param_2 + 0x408);
  if ((iVar4 < 0) ||
     (bVar1 = *(int *)(lVar13 + 0x994) <= iVar4, (!bVar1 && (int)uVar5 < 0) != bVar1)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_read_wbuf_ffffff80086b9860,0x67b,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((uVar5 & 7) != 0) || (iVar9 = *(int *)(lVar13 + 0x984), iVar9 <= (int)uVar5)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_read_wbuf_ffffff80086b9860,0x67c,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    iVar9 = *(int *)(lVar13 + 0x984);
  }
  if (iVar9 < (int)(uVar5 + iVar11)) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_read_wbuf_ffffff80086b9860,0x67d,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  plVar2 = plVar10 + 0xb;
  FUN_ffffff8008683b40(plVar2);
  if ((iVar4 == (int)plVar10[2]) &&
     (iVar6 = *(int *)((long)plVar10 + 0x14), iVar6 < (int)(uVar5 + iVar11))) {
    iVar9 = iVar6 - uVar5;
    if (iVar9 < 0) {
      iVar9 = 0;
      FUN_ffffff8008270300(lVar15,plVar10[1] + ((long)(int)uVar5 - (long)iVar6),(long)iVar11);
      FUN_ffffff8008683fb8(plVar2);
      goto LAB_ffffff8008205028;
    }
    FUN_ffffff8008270300
              (lVar15 + iVar9,plVar10[1] + ((long)iVar9 - (long)iVar6) + (long)(int)uVar5,
               (long)(iVar11 - iVar9));
    FUN_ffffff8008683fb8(plVar2);
    if (iVar9 == 0) {
      iVar9 = 0;
      goto LAB_ffffff8008205028;
    }
  }
  else {
    FUN_ffffff8008683fb8(plVar2);
    iVar9 = iVar11;
  }
  iVar9 = FUN_ffffff80081ffc08(lVar13,iVar4,lVar15,uVar5,iVar9,0);
LAB_ffffff8008205028:
  DataMemoryBarrier(2,1);
  if ((*(int *)(param_2 + 0x414) == *(int *)(param_1 + 0xbfc)) ||
     ((*(int *)(param_1 + 0xbfc) == *(int *)(param_2 + 0x414) + 1 &&
      (DataMemoryBarrier(2,1),
      *(int *)(param_1 + 0xc00) == *(int *)(param_1 + 0xc00) && iVar4 != *(int *)(param_1 + 0xc00)))
     )) {
    if (iVar9 == 0 || iVar9 == -0x4a) {
      lVar13 = *(long *)(param_2 + 0x408);
      if (*(int *)(param_2 + 0x418) < 1) {
        return 0;
      }
      cVar7 = *(char *)(lVar13 + 0x14);
      piVar14 = (int *)(param_2 + 8);
      puVar12 = (undefined4 *)(param_2 + 0x18);
      iVar11 = 0;
      if (cVar7 == '\x01') {
        do {
          iVar9 = FUN_ffffff8008200168(param_1,lVar13,*puVar12,puVar12[1],0,0);
          if (iVar9 != 0) {
            lVar15 = (long)iVar11;
            FUN_ffffff80082239b8(param_1,s_expected_node_type__d_ffffff800879e7f0,1);
            goto LAB_ffffff8008205120;
          }
          if (*(int *)(lVar13 + 0x10) != puVar12[2]) {
            iVar9 = -0x16;
            lVar15 = (long)iVar11;
            FUN_ffffff80082239b8(param_1,s_bad_node_length__d__expected__d_ffffff800879e808);
            goto LAB_ffffff8008205120;
          }
          if ((*(int *)(lVar13 + 0x18) != *piVar14) || (*(int *)(lVar13 + 0x1c) != piVar14[1])) {
            lVar15 = (long)iVar11;
            lVar3 = param_2 + lVar15 * 0x20;
            iVar9 = -0x16;
            FUN_ffffff80082239b8
                      (param_1,s_bad_key_in_node_at_LEB__d__d_ffffff800879e900,
                       *(undefined4 *)(lVar3 + 0x18),*(undefined4 *)(lVar3 + 0x1c));
            goto LAB_ffffff8008205120;
          }
          iVar11 = iVar11 + 1;
          piVar14 = piVar14 + 8;
          puVar12 = puVar12 + 8;
          lVar13 = lVar13 + (int)(*(int *)(lVar13 + 0x10) + 7U & 0xfffffff8);
          if (*(int *)(param_2 + 0x418) <= iVar11) {
            return 0;
          }
          cVar7 = *(char *)(lVar13 + 0x14);
        } while (cVar7 == '\x01');
      }
      else {
        iVar11 = 0;
      }
      iVar9 = -0x16;
      lVar15 = (long)iVar11;
      FUN_ffffff80082239b8(param_1,s_bad_node_type___d_but_expected___ffffff800879e7c8,cVar7,1);
LAB_ffffff8008205120:
      param_2 = param_2 + lVar15 * 0x20;
      FUN_ffffff80082239b8
                (param_1,s_bad_node_at_LEB__d__d_ffffff800879e758,*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x1c));
      FUN_ffffff800821f968(param_1,lVar13);
      FUN_ffffff8008271810();
    }
    else {
      FUN_ffffff80082239b8
                (param_1,s_failed_to_read_from_LEB__d__d__e_ffffff800879e8d8,iVar4,uVar5,iVar9);
      FUN_ffffff8008271810();
    }
  }
  else {
    iVar9 = -0xb;
  }
  return iVar9;
}

