// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800827c4e0
// address: 0xffffff800827c4e0
// body: available
// range: 0xffffff800827c4e0-0xffffff800827c64b inclusive
// range: 0xffffff800827c650-0xffffff800827c683 inclusive
// range: 0xffffff800827c688-0xffffff800827c713 inclusive
// range: 0xffffff800827c718-0xffffff800827c74b inclusive
// range: 0xffffff800827c750-0xffffff800827c7db inclusive
// range: 0xffffff800827c7e0-0xffffff800827c7eb inclusive
// range: 0xffffff800827c7f0-0xffffff800827c7fb inclusive
// range: 0xffffff800827c800-0xffffff800827c813 inclusive
// range: 0xffffff800827c818-0xffffff800827c843 inclusive
// range: 0xffffff800827c848-0xffffff800827c863 inclusive
// range: 0xffffff800827c868-0xffffff800827c87b inclusive
// range: 0xffffff800827c880-0xffffff800827c893 inclusive
// range: 0xffffff800827c898-0xffffff800827c8ab inclusive
// range: 0xffffff800827c8b0-0xffffff800827c93b inclusive
// range: 0xffffff800827c940-0xffffff800827ca07 inclusive
// range: 0xffffff800827ca10-0xffffff800827cab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800827c4e0(undefined1 *param_1,ulong param_2,byte *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong *puVar13;
  int iVar14;
  byte *pbVar15;
  undefined8 local_8;
  
  local_8 = 0;
  iVar14 = *(int *)(param_4 + 3);
  puVar13 = (ulong *)*param_4;
  lVar2 = param_4[1];
  if (0x7fffffff < param_2) {
    if (DAT_ffffff8008a8b667 == '\0') {
      DAT_ffffff8008a8b667 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800827ca08);
      (*pcVar4)();
    }
    return 0;
  }
  puVar12 = param_1 + param_2;
  if (puVar12 < param_1) {
    param_2 = ~(ulong)param_1;
    puVar12 = (undefined1 *)0xffffffffffffffff;
  }
  uVar5 = (uint)*param_3;
  puVar9 = param_1;
LAB_ffffff800827c550:
  if (uVar5 == 0) {
switchD_ffffff800827c5a4_caseD_7:
    if (param_2 != 0) {
      if (puVar9 < puVar12) {
        *puVar9 = 0;
      }
      else {
        puVar12[-1] = 0;
      }
    }
    return (int)puVar9 - (int)param_1;
  }
  iVar6 = FUN_ffffff80082799c0(param_3,&local_8);
  lVar11 = (long)iVar6;
  pbVar15 = param_3 + lVar11;
  switch((undefined1)local_8) {
  case 0:
    if (puVar9 < puVar12) {
      lVar1 = (long)(int)((long)puVar12 - (long)puVar9);
      if (lVar11 <= (long)puVar12 - (long)puVar9) {
        lVar1 = lVar11;
      }
      FUN_ffffff8008270300(puVar9,param_3,lVar1);
    }
    puVar9 = puVar9 + lVar11;
    uVar5 = (uint)*pbVar15;
    param_3 = pbVar15;
    goto LAB_ffffff800827c550;
  case 1:
    iVar6 = iVar14;
    if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
      puVar8 = (ulong *)(lVar2 + iVar14);
      iVar14 = iVar6;
    }
    else {
      puVar8 = puVar13;
      puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      iVar14 = iVar6;
    }
    FUN_ffffff80082798b0(&local_8,(uint)*puVar8);
    uVar5 = (uint)*pbVar15;
    param_3 = pbVar15;
    goto LAB_ffffff800827c550;
  case 2:
    iVar6 = iVar14;
    if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
      puVar8 = (ulong *)(lVar2 + iVar14);
      iVar14 = iVar6;
    }
    else {
      puVar8 = puVar13;
      puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      iVar14 = iVar6;
    }
    FUN_ffffff8008279940(&local_8,(uint)*puVar8);
    uVar5 = (uint)*pbVar15;
    param_3 = pbVar15;
    goto LAB_ffffff800827c550;
  case 3:
    if ((local_8._4_1_ >> 1 & 1) == 0) {
      iVar6 = (int)((long)((ulong)(((uint)local_8 >> 8) + 0xffffff) << 0x28) >> 0x28);
      local_8 = CONCAT44(local_8._4_4_,(uint)local_8 & 0xff | iVar6 << 8);
      while (0 < iVar6) {
        if (puVar9 < puVar12) {
          *puVar9 = 0x20;
        }
        puVar9 = puVar9 + 1;
        iVar6 = (int)((long)((ulong)(((uint)local_8 >> 8) + 0xffffff) << 0x28) >> 0x28);
        local_8._4_4_ = (undefined4)((ulong)local_8 >> 0x20);
        local_8 = CONCAT44(local_8._4_4_,(uint)local_8 & 0xff | iVar6 << 8);
      }
    }
    iVar6 = iVar14;
    if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
      puVar8 = (ulong *)(lVar2 + iVar14);
    }
    else {
      puVar8 = puVar13;
      puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
    }
    if (puVar9 < puVar12) {
      *puVar9 = (char)*puVar8;
    }
    uVar5 = (uint)local_8;
    while( true ) {
      puVar9 = puVar9 + 1;
      iVar7 = (int)((long)((ulong)((uVar5 >> 8) + 0xffffff) << 0x28) >> 0x28);
      uVar5 = uVar5 & 0xff | iVar7 << 8;
      local_8 = CONCAT44(local_8._4_4_,uVar5);
      iVar14 = iVar6;
      if (iVar7 < 1) break;
      if (puVar9 < puVar12) {
        *puVar9 = 0x20;
      }
    }
    break;
  case 4:
    iVar6 = iVar14;
    if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
      puVar8 = (ulong *)(lVar2 + iVar14);
      iVar14 = iVar6;
    }
    else {
      puVar8 = puVar13;
      puVar13 = (ulong *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
      iVar14 = iVar6;
    }
    puVar9 = (undefined1 *)FUN_ffffff8008279f18(puVar9,puVar12,*puVar8,local_8);
    uVar5 = (uint)*pbVar15;
    param_3 = pbVar15;
    goto LAB_ffffff800827c550;
  case 5:
    goto switchD_ffffff800827c5a4_caseD_5;
  case 6:
    if (puVar9 < puVar12) {
      *puVar9 = 0x25;
    }
    puVar9 = puVar9 + 1;
    break;
  case 7:
    goto switchD_ffffff800827c5a4_caseD_7;
  default:
    iVar6 = iVar14;
    switch((undefined1)local_8) {
    case 8:
    case 9:
    case 10:
    case 0x11:
    case 0x12:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        puVar8 = (ulong *)(lVar2 + iVar14);
      }
      else {
        puVar8 = puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
      }
      uVar10 = *puVar8;
      break;
    case 0xb:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        uVar10 = (ulong)*(byte *)(lVar2 + iVar14);
      }
      else {
        uVar10 = (ulong)(byte)*puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 0xc:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        uVar10 = (ulong)*(char *)(lVar2 + iVar14);
      }
      else {
        uVar10 = (ulong)(char)*puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 0xd:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        uVar10 = (ulong)*(ushort *)(lVar2 + iVar14);
      }
      else {
        uVar10 = (ulong)(ushort)*puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 0xe:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        uVar10 = (ulong)*(short *)(lVar2 + iVar14);
      }
      else {
        uVar10 = (ulong)(short)*puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    default:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        uVar10 = (ulong)*(uint *)(lVar2 + iVar14);
      }
      else {
        uVar10 = (ulong)(uint)*puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 0x10:
      if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
        uVar10 = (ulong)*(int *)(lVar2 + iVar14);
      }
      else {
        uVar10 = (ulong)(int)(uint)*puVar13;
        puVar13 = (ulong *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
    }
    puVar9 = (undefined1 *)FUN_ffffff8008279380(puVar9,puVar12,uVar10,local_8);
    iVar14 = iVar6;
  }
  uVar5 = (uint)*pbVar15;
  param_3 = pbVar15;
  goto LAB_ffffff800827c550;
switchD_ffffff800827c5a4_caseD_5:
  iVar6 = iVar14;
  if ((iVar14 < 0) && (iVar6 = iVar14 + 8, iVar6 < 1)) {
    puVar8 = (ulong *)(lVar2 + iVar14);
    iVar14 = iVar6;
  }
  else {
    puVar8 = puVar13;
    puVar13 = (ulong *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
    iVar14 = iVar6;
  }
  puVar9 = (undefined1 *)FUN_ffffff800827c1a8(pbVar15,puVar9,puVar12,*puVar8,local_8);
  uVar5 = (uint)*pbVar15;
  bVar3 = (&DAT_ffffff80086be430)[(int)uVar5];
  while (param_3 = pbVar15, (bVar3 & 7) != 0) {
    pbVar15 = pbVar15 + 1;
    uVar5 = (uint)*pbVar15;
    bVar3 = (&DAT_ffffff80086be430)[(int)uVar5];
  }
  goto LAB_ffffff800827c550;
}

