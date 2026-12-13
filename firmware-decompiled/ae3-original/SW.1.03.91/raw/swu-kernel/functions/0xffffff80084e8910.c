// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e8910
// address: 0xffffff80084e8910
// body: available
// range: 0xffffff80084e8910-0xffffff80084e896b inclusive
// range: 0xffffff80084e8970-0xffffff80084e8a13 inclusive
// range: 0xffffff80084e8a18-0xffffff80084e8a63 inclusive
// range: 0xffffff80084e8a68-0xffffff80084e8acb inclusive
// range: 0xffffff80084e8ad0-0xffffff80084e8b13 inclusive
// range: 0xffffff80084e8b18-0xffffff80084e8b87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80084e8910(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  undefined1 auStack_10 [4];
  int local_c;
  uint local_8;
  
  FUN_ffffff8008014090();
  lVar9 = sp_el0;
  bVar8 = 0xfffffffffffffff3 < param_2;
  uVar10 = param_2 + 0xc;
  uVar1 = 0;
  if (!bVar8 || uVar10 == 0) {
    uVar1 = *(ulong *)(lVar9 + 8);
  }
  if (bVar8) {
    uVar10 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar8)) && uVar10 != uVar1 + !bVar8)
     || (lVar9 = FUN_ffffff800826f680(auStack_10,param_2,0xc), lVar9 != 0)) {
    return 0xfffffff2;
  }
  uVar10 = FUN_ffffff80084e86c0(param_1,local_c);
  local_8 = (uint)uVar10;
  if ((int)local_8 < 0) {
    return uVar10 & 0xffffffff;
  }
  if (local_8 == 0) {
    pcVar11 = (char *)0x0;
  }
  else {
    pcVar11 = (char *)FUN_ffffff8008150d68
                                (-(uVar10 >> 0x1f & 1) & 0xffffffe000000000 |
                                 (uVar10 & 0xffffffff) << 5,0x24280c0);
    uVar7 = DAT_ffffff8008703580;
    uVar6 = DAT_ffffff8008703578;
    uVar5 = DAT_ffffff8008703570;
    uVar4 = DAT_ffffff8008703540;
    uVar3 = DAT_ffffff8008703538;
    uVar2 = ram0xffffff8008703530;
    if (pcVar11 == (char *)0x0) {
      return 0xfffffff4;
    }
    if (local_c == 4) {
      FUN_ffffff8008270300(pcVar11,s_tx_scatter_gather_ffffff8008702f28,0x600);
    }
    else if (local_c == 5) {
      *(undefined8 *)pcVar11 = s_toeplitz_ffffff8008703528._0_8_;
      *(undefined8 *)(pcVar11 + 8) = uVar2;
      uVar5 = DAT_ffffff8008703550;
      uVar2 = DAT_ffffff8008703548;
      *(undefined8 *)(pcVar11 + 0x10) = uVar3;
      *(undefined8 *)(pcVar11 + 0x18) = uVar4;
      uVar4 = DAT_ffffff8008703560;
      uVar3 = DAT_ffffff8008703558;
      *(undefined8 *)(pcVar11 + 0x20) = uVar2;
      *(undefined8 *)(pcVar11 + 0x28) = uVar5;
      *(undefined8 *)(pcVar11 + 0x30) = uVar3;
      *(undefined8 *)(pcVar11 + 0x38) = uVar4;
    }
    else if (local_c == 6) {
      *(undefined8 *)pcVar11 = _s_Unspec_ffffff8008703568;
      *(undefined8 *)(pcVar11 + 8) = uVar5;
      uVar3 = ram0xffffff8008703590;
      uVar2 = s_rx_copybreak_ffffff8008703588._0_8_;
      *(undefined8 *)(pcVar11 + 0x10) = uVar6;
      *(undefined8 *)(pcVar11 + 0x18) = uVar7;
      uVar5 = DAT_ffffff80087035a0;
      uVar4 = DAT_ffffff8008703598;
      *(undefined8 *)(pcVar11 + 0x20) = uVar2;
      *(undefined8 *)(pcVar11 + 0x28) = uVar3;
      uVar3 = ram0xffffff80087035b0;
      uVar2 = s_tx_copybreak_ffffff80087035a8._0_8_;
      *(undefined8 *)(pcVar11 + 0x30) = uVar4;
      *(undefined8 *)(pcVar11 + 0x38) = uVar5;
      uVar5 = DAT_ffffff80087035c0;
      uVar4 = DAT_ffffff80087035b8;
      *(undefined8 *)(pcVar11 + 0x40) = uVar2;
      *(undefined8 *)(pcVar11 + 0x48) = uVar3;
      *(undefined8 *)(pcVar11 + 0x50) = uVar4;
      *(undefined8 *)(pcVar11 + 0x58) = uVar5;
    }
    else if (local_c == 7) {
      lVar9 = *(long *)(param_1 + 0x7f0);
      if (lVar9 != 0) {
        FUN_ffffff8008681820(lVar9 + 1000);
        (**(code **)(*(long *)(lVar9 + 0x2e0) + 0x170))(lVar9,pcVar11);
        FUN_ffffff8008681908(lVar9 + 1000);
      }
    }
    else {
      (**(code **)(*(long *)(param_1 + 0x218) + 0xa8))(param_1,local_c,pcVar11);
    }
  }
  lVar9 = sp_el0;
  bVar8 = 0xfffffffffffffff3 < param_2;
  uVar10 = param_2 + 0xc;
  uVar1 = 0;
  if (!bVar8 || uVar10 == 0) {
    uVar1 = *(ulong *)(lVar9 + 8);
  }
  if (bVar8) {
    uVar10 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar8)) && uVar10 != uVar1 + !bVar8)
     || (lVar12 = FUN_ffffff800826fd00(param_2,auStack_10,0xc), lVar12 != 0))
  goto LAB_ffffff80084e8a40;
  if (local_8 == 0) {
LAB_ffffff80084e8ab0:
    uVar10 = 0;
  }
  else {
    param_2 = param_2 + 0xc;
    uVar10 = ((ulong)local_8 & 0x7ffffff) * 0x20;
    bVar8 = CARRY8(param_2,uVar10);
    uVar10 = param_2 + uVar10;
    uVar1 = 0;
    if (!bVar8 || uVar10 == 0) {
      uVar1 = *(ulong *)(lVar9 + 8);
    }
    if (bVar8) {
      uVar10 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar8)) && uVar10 != uVar1 + !bVar8)
    {
      if ((local_8 & 0x7ffffff) == 0) goto LAB_ffffff80084e8ab0;
    }
    else {
      lVar9 = FUN_ffffff800826fd00(param_2,pcVar11);
      if (lVar9 == 0) goto LAB_ffffff80084e8ab0;
    }
LAB_ffffff80084e8a40:
    uVar10 = 0xfffffff2;
  }
  FUN_ffffff8008151e68(pcVar11);
  return uVar10;
}

