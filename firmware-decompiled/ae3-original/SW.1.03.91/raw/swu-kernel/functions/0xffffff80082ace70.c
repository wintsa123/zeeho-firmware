// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082ace70
// address: 0xffffff80082ace70
// body: available
// range: 0xffffff80082ace70-0xffffff80082ad0db inclusive
// range: 0xffffff80082ad0e0-0xffffff80082ad0f3 inclusive
// range: 0xffffff80082ad0f8-0xffffff80082ad10b inclusive
// range: 0xffffff80082ad110-0xffffff80082ad193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082ace70(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar11;
  long *plVar10;
  uint uVar12;
  ulong uVar13;
  uint local_170 [64];
  uint local_70;
  char local_6c [64];
  char local_2c [31];
  undefined1 local_d;
  uint local_c;
  uint local_8;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  bVar5 = 0xfffffffffffffe93 < param_2;
  uVar9 = param_2 + 0x16c;
  uVar13 = 0;
  if (!bVar5 || uVar9 == 0) {
    uVar13 = *(ulong *)(lVar7 + 8);
  }
  if (bVar5) {
    uVar9 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar9,~uVar13) || CARRY8(uVar9 + ~uVar13,(ulong)bVar5)) && uVar9 != uVar13 + !bVar5) {
    return 0xfffffff2;
  }
  lVar7 = FUN_ffffff800826f680(local_170,param_2,0x16c);
  if (lVar7 != 0) {
    return 0xfffffff2;
  }
  if (0x3f < local_c - 1) {
    return 0xffffffea;
  }
  plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x218);
  if (plVar8 == (long *)0x0) {
    return 0xfffffff4;
  }
  *plVar8 = param_1;
  FUN_ffffff8008370450();
  local_d = 0;
  if (local_2c[0] != '\0') {
    lVar7 = FUN_ffffff800811e7f0(local_2c,0x24000c0);
    plVar8[1] = lVar7;
    if (lVar7 == 0) {
      uVar9 = 0xfffffff4;
      goto LAB_ffffff80082ad0ac;
    }
  }
  lVar7 = 0;
  uVar12 = 0;
  plVar10 = plVar8 + 2;
  if (local_c != 0) {
    do {
      uVar4 = local_70;
      uVar6 = local_170[lVar7];
      if ((*(ushort *)(param_1 + 0x344) <= uVar6) || ((local_70 & 0xffffffe0) != 0)) {
        uVar9 = 0xffffffea;
        goto LAB_ffffff80082ad080;
      }
      lVar2 = *(long *)(param_1 + 0x338) + (ulong)uVar6 * 0x20;
      uVar6 = FUN_ffffff80082acbb0(lVar2,plVar8[1]);
      uVar9 = (ulong)uVar6;
      if (uVar6 != 0) goto LAB_ffffff80082ad080;
      *plVar10 = lVar2;
      uVar12 = uVar12 + 1;
      if ((uVar4 >> 2 & 1) == 0) {
        if ((uVar4 >> 3 & 1) == 0) goto LAB_ffffff80082acfb0;
LAB_ffffff80082ad0e0:
        FUN_ffffff800826f480(7,lVar2 + 8);
        if ((uVar4 >> 4 & 1) != 0) goto LAB_ffffff80082ad050;
LAB_ffffff80082acfb4:
        if ((uVar4 >> 1 & 1) == 0) goto LAB_ffffff80082acfb8;
LAB_ffffff80082ad060:
        uVar6 = FUN_ffffff80082ab4d0(lVar2,local_6c[lVar7] != '\0');
joined_r0xffffff80082ad11c:
        uVar9 = (ulong)uVar6;
        if (uVar6 != 0) goto LAB_ffffff80082ad080;
      }
      else {
        FUN_ffffff800826f480(6,lVar2 + 8);
        if ((uVar4 >> 3 & 1) != 0) goto LAB_ffffff80082ad0e0;
LAB_ffffff80082acfb0:
        if ((uVar4 >> 4 & 1) == 0) goto LAB_ffffff80082acfb4;
LAB_ffffff80082ad050:
        FUN_ffffff800826f480(8,lVar2 + 8);
        if ((uVar4 >> 1 & 1) != 0) goto LAB_ffffff80082ad060;
LAB_ffffff80082acfb8:
        if ((uVar4 & 1) != 0) {
          uVar6 = FUN_ffffff80082aa7e8(lVar2);
          goto joined_r0xffffff80082ad11c;
        }
      }
      lVar7 = lVar7 + 1;
      plVar10 = plVar10 + 1;
      uVar12 = (uint)lVar7;
    } while (uVar12 < local_c);
  }
  *(uint *)(plVar8 + 0x42) = local_c;
  local_8 = FUN_ffffff800817cef0(0x80000);
  uVar13 = (ulong)local_8;
  uVar9 = uVar13;
  if (-1 < (int)local_8) {
    uVar9 = FUN_ffffff80081a9850
                      (s_gpio_linehandle_ffffff80087a9840,&DAT_ffffff80086c8c58,plVar8,0x80000);
    if (uVar9 < 0xfffffffffffff001) {
      lVar7 = sp_el0;
      bVar5 = 0xfffffffffffffe93 < param_2;
      uVar1 = param_2 + 0x16c;
      uVar3 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5)
         || (lVar7 = FUN_ffffff800826fd00(param_2,local_170,0x16c), lVar7 != 0)) {
        FUN_ffffff800815d7d8(uVar9);
        FUN_ffffff800817bde8(uVar13);
        return 0xfffffff2;
      }
      FUN_ffffff800817d0a0(uVar13,uVar9);
      return 0;
    }
    uVar9 = uVar9 & 0xffffffff;
    FUN_ffffff800817bde8(uVar13);
  }
LAB_ffffff80082ad080:
  if (0 < (int)uVar12) {
    plVar10 = plVar8 + 2;
    do {
      plVar11 = plVar10 + 1;
      FUN_ffffff80082ace08(*plVar10);
      plVar10 = plVar11;
    } while (plVar11 != plVar8 + (ulong)(uVar12 - 1) + 3);
  }
  FUN_ffffff8008151e68(plVar8[1]);
LAB_ffffff80082ad0ac:
  FUN_ffffff8008151e68(plVar8);
  FUN_ffffff80083704c8(param_1 + 8);
  return uVar9;
}

