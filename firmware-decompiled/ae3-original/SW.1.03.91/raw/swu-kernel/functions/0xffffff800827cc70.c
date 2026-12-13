// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800827cc70
// address: 0xffffff800827cc70
// body: available
// range: 0xffffff800827cc70-0xffffff800827cd1b inclusive
// range: 0xffffff800827cd20-0xffffff800827cf03 inclusive
// range: 0xffffff800827cf08-0xffffff800827cf2b inclusive
// range: 0xffffff800827cf30-0xffffff800827cf63 inclusive
// range: 0xffffff800827cf68-0xffffff800827cf83 inclusive
// range: 0xffffff800827cf88-0xffffff800827d01b inclusive
// range: 0xffffff800827d020-0xffffff800827d05b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800827cc70(undefined1 *param_1,ulong param_2,byte *param_3,ulong *param_4)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  short *psVar9;
  ushort *puVar10;
  uint *puVar11;
  ulong uVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_10 = 0;
  if (0x7fffffff < param_2) {
    if (DAT_ffffff8008a8b668 == '\0') {
      DAT_ffffff8008a8b668 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800827d05c);
      (*pcVar3)();
    }
    return 0;
  }
  puVar13 = param_1 + param_2;
  if (puVar13 < param_1) {
    param_2 = ~(ulong)param_1;
    puVar13 = (undefined1 *)0xffffffffffffffff;
  }
  uVar4 = (uint)*param_3;
  puVar8 = param_1;
  while (uVar4 != 0) {
    iVar5 = FUN_ffffff80082799c0(param_3,&local_10);
    lVar18 = (long)iVar5;
    pbVar14 = param_3 + lVar18;
    switch((undefined1)local_10) {
    case 0:
      if (puVar8 < puVar13) {
        lVar1 = (long)(int)((long)puVar13 - (long)puVar8);
        if (lVar18 <= (long)puVar13 - (long)puVar8) {
          lVar1 = lVar18;
        }
        FUN_ffffff8008270300(puVar8,param_3,lVar1);
      }
      puVar8 = puVar8 + lVar18;
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      break;
    case 1:
      puVar7 = (undefined4 *)((long)param_4 + 3U & 0xfffffffffffffffc);
      param_4 = (ulong *)(puVar7 + 1);
      FUN_ffffff80082798b0(&local_10,*puVar7);
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      break;
    case 2:
      puVar7 = (undefined4 *)((long)param_4 + 3U & 0xfffffffffffffffc);
      param_4 = (ulong *)(puVar7 + 1);
      FUN_ffffff8008279940(&local_10,*puVar7);
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      break;
    case 3:
      if ((local_10._4_1_ >> 1 & 1) == 0) {
        iVar5 = (int)((long)((ulong)(((uint)local_10 >> 8) + 0xffffff) << 0x28) >> 0x28);
        local_10 = CONCAT44(local_10._4_4_,(uint)local_10 & 0xff | iVar5 << 8);
        while (0 < iVar5) {
          if (puVar8 < puVar13) {
            *puVar8 = 0x20;
          }
          puVar8 = puVar8 + 1;
          iVar5 = (int)((long)((ulong)(((uint)local_10 >> 8) + 0xffffff) << 0x28) >> 0x28);
          local_10._4_4_ = (undefined4)((ulong)local_10 >> 0x20);
          local_10 = CONCAT44(local_10._4_4_,(uint)local_10 & 0xff | iVar5 << 8);
        }
      }
      if (puVar8 < puVar13) {
        *puVar8 = (char)*param_4;
      }
      uVar4 = (uint)local_10;
      while( true ) {
        puVar8 = puVar8 + 1;
        iVar5 = (int)((long)((ulong)((uVar4 >> 8) + 0xffffff) << 0x28) >> 0x28);
        uVar4 = uVar4 & 0xff | iVar5 << 8;
        local_10 = CONCAT44(local_10._4_4_,uVar4);
        if (iVar5 < 1) break;
        if (puVar8 < puVar13) {
          *puVar8 = 0x20;
        }
      }
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      param_4 = (ulong *)((long)param_4 + 1);
      break;
    case 4:
      lVar18 = FUN_ffffff8008270990(param_4);
      puVar8 = (undefined1 *)FUN_ffffff8008279f18(puVar8,puVar13,param_4,local_10);
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      param_4 = (ulong *)((long)param_4 + lVar18 + 1);
      break;
    case 5:
      puVar15 = (undefined8 *)((long)param_4 + 3U & 0xfffffffffffffffc);
      local_8 = *(undefined4 *)puVar15;
      uStack_4 = *(undefined4 *)((long)puVar15 + 4);
      puVar8 = (undefined1 *)FUN_ffffff800827c1a8(pbVar14,puVar8,puVar13,*puVar15,local_10);
      uVar4 = (uint)*pbVar14;
      bVar2 = (&DAT_ffffff80086be430)[(int)uVar4];
      while( true ) {
        param_3 = pbVar14;
        param_4 = puVar15 + 1;
        if ((bVar2 & 7) == 0) break;
        pbVar14 = pbVar14 + 1;
        uVar4 = (uint)*pbVar14;
        bVar2 = (&DAT_ffffff80086be430)[(int)uVar4];
      }
      break;
    case 6:
      if (puVar8 < puVar13) {
        *puVar8 = 0x25;
      }
      puVar8 = puVar8 + 1;
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      break;
    case 7:
      goto switchD_ffffff800827cd2c_caseD_7;
    default:
      switch((undefined1)local_10) {
      case 8:
      case 9:
      case 10:
      case 0x11:
      case 0x12:
        puVar16 = (ulong *)((long)param_4 + 3U & 0xfffffffffffffffc);
        puVar17 = puVar16 + 1;
        local_8 = (undefined4)*puVar16;
        uStack_4 = *(undefined4 *)((long)puVar16 + 4);
        uVar12 = *puVar16;
        break;
      case 0xb:
        puVar17 = (ulong *)((long)param_4 + 1);
        uVar12 = (ulong)(byte)*param_4;
        break;
      case 0xc:
        puVar17 = (ulong *)((long)param_4 + 1);
        uVar12 = (ulong)(char)*param_4;
        break;
      case 0xd:
        puVar10 = (ushort *)((long)param_4 + 1U & 0xfffffffffffffffe);
        puVar17 = (ulong *)(puVar10 + 1);
        uVar12 = (ulong)*puVar10;
        break;
      case 0xe:
        psVar9 = (short *)((long)param_4 + 1U & 0xfffffffffffffffe);
        puVar17 = (ulong *)(psVar9 + 1);
        uVar12 = (ulong)*psVar9;
        break;
      case 0xf:
        puVar11 = (uint *)((long)param_4 + 3U & 0xfffffffffffffffc);
        puVar17 = (ulong *)(puVar11 + 1);
        uVar12 = (ulong)*puVar11;
        break;
      default:
        piVar6 = (int *)((long)param_4 + 3U & 0xfffffffffffffffc);
        puVar17 = (ulong *)(piVar6 + 1);
        uVar12 = (ulong)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_ffffff8008279380(puVar8,puVar13,uVar12,local_10);
      uVar4 = (uint)*pbVar14;
      param_3 = pbVar14;
      param_4 = puVar17;
    }
  }
switchD_ffffff800827cd2c_caseD_7:
  if (param_2 != 0) {
    if (puVar8 < puVar13) {
      *puVar8 = 0;
    }
    else {
      puVar13[-1] = 0;
    }
  }
  return (int)puVar8 - (int)param_1;
}

