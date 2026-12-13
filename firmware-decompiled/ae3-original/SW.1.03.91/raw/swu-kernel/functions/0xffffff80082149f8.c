// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_ffffff80082149f8
// address: 0xffffff80082149f8
// body: available
// range: 0xffffff80082149f8-0xffffff8008214b4b inclusive
// range: 0xffffff8008214b50-0xffffff8008214e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082149f8(long param_1,int param_2,int param_3,code *param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  if (param_2 == -1) {
    iVar7 = *(int *)(param_1 + 0x994);
    param_2 = param_3 + 1;
    iVar1 = *(int *)(param_1 + 0x948);
    if (iVar7 <= param_2) {
      param_2 = iVar1;
      goto LAB_ffffff8008214a44;
    }
    if (param_2 < iVar1) goto LAB_ffffff8008214d90;
LAB_ffffff8008214a4c:
    if (iVar1 <= param_3) goto LAB_ffffff8008214a54;
LAB_ffffff8008214dc4:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_lpt_scan_nolock_ffffff80086b9df8,0x78e,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  else {
    iVar1 = *(int *)(param_1 + 0x948);
    if (iVar1 <= param_2) {
      iVar7 = *(int *)(param_1 + 0x994);
LAB_ffffff8008214a44:
      if (param_2 < iVar7) goto LAB_ffffff8008214a4c;
    }
LAB_ffffff8008214d90:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_lpt_scan_nolock_ffffff80086b9df8,0x78d,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    if (param_3 < *(int *)(param_1 + 0x948)) goto LAB_ffffff8008214dc4;
LAB_ffffff8008214a54:
    if (*(int *)(param_1 + 0x994) <= param_3) goto LAB_ffffff8008214dc4;
  }
  if ((*(long *)(param_1 + 0xce0) == 0) &&
     (uVar10 = FUN_ffffff80082139e8(param_1,0,0), (int)uVar10 != 0)) {
    return uVar10;
  }
  lVar4 = FUN_ffffff8008150d68((long)(*(int *)(param_1 + 0xc74) + 1) * 0xb8,0x2400040);
  if (lVar4 == 0) {
    return 0xfffffff4;
  }
  uVar10 = *(ulong *)(param_1 + 0xce0);
  iVar1 = *(int *)(param_1 + 0x948);
  *(undefined4 *)(lVar4 + 0xa8) = 1;
  *(ulong *)(lVar4 + 0xb0) = uVar10;
  while( true ) {
    uVar11 = param_2 - iVar1;
    uVar2 = *(int *)(param_1 + 0xc74) << 1;
    if (*(int *)(param_1 + 0xc74) < 2) {
      lVar9 = 0xb8;
      iVar1 = 1;
    }
    else {
      iVar1 = 1;
      do {
        uVar3 = uVar2 & 0x1f;
        lVar9 = (long)iVar1;
        iVar1 = iVar1 + 1;
        uVar2 = uVar2 - 2;
        uVar10 = FUN_ffffff8008213848(param_1,lVar4 + lVar9 * 0xb8,uVar10,(int)uVar11 >> uVar3 & 3);
        if (0xfffffffffffff000 < uVar10) goto LAB_ffffff8008214b04;
      } while (iVar1 < *(int *)(param_1 + 0xc74));
      lVar9 = (long)iVar1 * 0xb8;
    }
    plVar5 = (long *)FUN_ffffff80082125b8
                               (param_1,lVar4 + lVar9,uVar10,(int)uVar11 >> (uVar2 & 0x1f) & 3);
    if ((long *)0xfffffffffffff000 < plVar5) break;
    uVar11 = uVar11 & 3;
LAB_ffffff8008214b80:
    iVar7 = *(int *)((long)plVar5 + ((long)(int)uVar11 + 1) * 0x20 + 0x14);
    uVar2 = (*param_4)(param_1,plVar5 + ((long)(int)uVar11 + 1) * 4 + 1,
                       *(undefined4 *)(lVar4 + (long)iVar1 * 0xb8 + 0xa8),param_5);
    uVar10 = (ulong)uVar2;
    if ((int)uVar2 < 0) goto LAB_ffffff8008214b08;
    if ((uVar2 & 1) != 0) {
      iVar8 = *(int *)(param_1 + 0xc74);
      if (iVar8 < 2) {
        lVar9 = 0xb8;
        iVar1 = 1;
      }
      else {
        iVar1 = 1;
        do {
          while( true ) {
            lVar9 = lVar4 + (long)iVar1 * 0xb8;
            iVar1 = iVar1 + 1;
            if (*(int *)(lVar9 + 0xa8) != 0) break;
            plVar6 = (long *)FUN_ffffff800811e8e0(lVar9,0x68,0x2400040);
            if (plVar6 == (long *)0x0) goto LAB_ffffff8008214e40;
            *(long **)(*plVar6 + (long)(int)plVar6[3] * 0x10 + 0x30) = plVar6;
            *(undefined4 *)(lVar9 + 0xa8) = 1;
            iVar8 = *(int *)(param_1 + 0xc74);
            *(long **)(lVar9 + 0xb0) = plVar6;
            *(long **)(lVar9 + 0xb8) = plVar6;
            if (iVar8 <= iVar1) goto LAB_ffffff8008214c24;
          }
        } while (iVar1 < iVar8);
LAB_ffffff8008214c24:
        lVar9 = (long)iVar1 * 0xb8;
      }
      lVar9 = lVar4 + lVar9;
      if (*(int *)(lVar9 + 0xa8) == 0) {
        plVar5 = (long *)FUN_ffffff800811e8e0(lVar9,0xa8,0x2400040);
        if (plVar5 == (long *)0x0) {
LAB_ffffff8008214e40:
          uVar10 = 0xfffffff4;
          goto LAB_ffffff8008214b08;
        }
        *(long **)(*plVar5 + (long)(int)plVar5[3] * 0x10 + 0x30) = plVar5;
        *(undefined4 *)(lVar9 + 0xa8) = 1;
        *(long **)(lVar9 + 0xb0) = plVar5;
        FUN_ffffff8008211cd0(param_1,plVar5);
        *(int *)(param_1 + 0xc78) = *(int *)(param_1 + 0xc78) + 1;
      }
      else {
        FUN_ffffff8008216ba8(param_1,plVar5 + ((long)(int)uVar11 + 1) * 4 + 1);
      }
      uVar3 = FUN_ffffff80082145d8(param_1,*(undefined8 *)(param_1 + 0xce0),0,0);
      if ((uVar3 != 0) || (uVar3 = FUN_ffffff80082160f8(param_1), uVar3 != 0)) {
        uVar10 = (ulong)uVar3;
        goto LAB_ffffff8008214b08;
      }
    }
    if ((uVar2 >> 1 & 1) != 0) {
      uVar10 = 0;
      goto LAB_ffffff8008214b08;
    }
    if (param_3 == iVar7) {
      uVar10 = 0xffffffe4;
      goto LAB_ffffff8008214b08;
    }
    if (iVar7 + 1 < *(int *)(param_1 + 0x994)) {
      uVar11 = uVar11 + 1;
      if (uVar11 == 4) {
        iVar7 = (int)plVar5[3];
        while( true ) {
          iVar8 = iVar1 + -1;
          if (iVar8 < 0) {
            lVar9 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_ubifs_lpt_scan_nolock_ffffff80086b9df8,0x805,
                       *(undefined4 *)(lVar9 + 0x408));
            FUN_ffffff8008271810();
            uVar10 = *(ulong *)(lVar4 + (long)iVar8 * 0xb8 + 0xb0);
          }
          else {
            uVar10 = *(ulong *)(lVar4 + (long)iVar8 * 0xb8 + 0xb0);
          }
          if (iVar7 + 1 < 4) break;
          iVar7 = *(int *)(uVar10 + 0x18);
          iVar1 = iVar8;
        }
        iVar7 = iVar7 + 1;
        if (iVar1 < *(int *)(param_1 + 0xc74)) {
          do {
            lVar9 = (long)iVar1;
            iVar1 = iVar1 + 1;
            uVar10 = FUN_ffffff8008213848(param_1,lVar4 + lVar9 * 0xb8,uVar10,iVar7);
            iVar7 = 0;
            if (0xfffffffffffff000 < uVar10) goto LAB_ffffff8008214b04;
          } while (iVar1 < *(int *)(param_1 + 0xc74));
        }
        uVar11 = 0;
        plVar5 = (long *)FUN_ffffff80082125b8(param_1,lVar4 + (long)iVar1 * 0xb8);
        if ((long *)0xfffffffffffff000 < plVar5) break;
      }
      goto LAB_ffffff8008214b80;
    }
    iVar1 = *(int *)(param_1 + 0x948);
    uVar10 = *(ulong *)(param_1 + 0xce0);
    param_2 = iVar1;
  }
  uVar10 = (ulong)plVar5 & 0xffffffff;
LAB_ffffff8008214b08:
  FUN_ffffff8008151e68(lVar4);
  return uVar10;
LAB_ffffff8008214b04:
  uVar10 = uVar10 & 0xffffffff;
  goto LAB_ffffff8008214b08;
}

