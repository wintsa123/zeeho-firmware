// 功能：功能未能确认；根据 (undefined1)local_10 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800827b118
// address: 0xffffff800827b118
// body: available
// range: 0xffffff800827b118-0xffffff800827b1b3 inclusive
// range: 0xffffff800827b1b8-0xffffff800827b29b inclusive
// range: 0xffffff800827b2a0-0xffffff800827b343 inclusive
// range: 0xffffff800827b348-0xffffff800827b383 inclusive
// range: 0xffffff800827b388-0xffffff800827b39b inclusive
// range: 0xffffff800827b3a0-0xffffff800827b3b3 inclusive
// range: 0xffffff800827b3b8-0xffffff800827b3cb inclusive
// range: 0xffffff800827b3d0-0xffffff800827b487 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800827b118(undefined4 *param_1,long param_2,byte *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar1 = param_1 + param_2;
  uVar4 = (uint)*param_3;
  iVar14 = *(int *)(param_4 + 3);
  puVar13 = (undefined8 *)*param_4;
  lVar2 = param_4[1];
  local_10 = 0;
  puVar6 = param_1;
LAB_ffffff800827b168:
  do {
    puVar7 = puVar6;
    if (uVar4 == 0) {
switchD_ffffff800827b1c4_caseD_7:
      return ((long)puVar7 + 3U & 0xfffffffffffffffc) - (long)param_1 >> 2;
    }
LAB_ffffff800827b16c:
    iVar5 = FUN_ffffff80082799c0(param_3,&local_10);
    param_3 = param_3 + iVar5;
    switch((undefined1)local_10) {
    case 1:
    case 2:
      puVar6 = (undefined4 *)((long)puVar7 + 3U & 0xfffffffffffffffc);
      if (iVar14 < 0) {
LAB_ffffff800827b1a0:
        iVar5 = iVar14 + 8;
        if (0 < iVar5) {
          iVar14 = iVar5;
          goto LAB_ffffff800827b274;
        }
        puVar8 = (undefined8 *)(lVar2 + iVar14);
        iVar14 = iVar5;
      }
      else {
LAB_ffffff800827b274:
        puVar8 = puVar13;
        puVar13 = (undefined8 *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
      }
      puVar7 = puVar6 + 1;
      if (puVar1 < puVar7) goto switchD_ffffff800827b1c4_caseD_0;
      *puVar6 = *(undefined4 *)puVar8;
      bVar3 = *param_3;
      goto LAB_ffffff800827b208;
    case 3:
      goto switchD_ffffff800827b354_caseD_b;
    case 4:
      iVar5 = iVar14;
      if ((iVar14 < 0) && (iVar5 = iVar14 + 8, iVar5 < 1)) {
        puVar8 = (undefined8 *)(lVar2 + iVar14);
        iVar14 = iVar5;
      }
      else {
        puVar8 = puVar13;
        puVar13 = (undefined8 *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
        iVar14 = iVar5;
      }
      puVar12 = (undefined4 *)*puVar8;
      if (puVar12 + -0x400 < (undefined4 *)0xffffffffffffe000 ||
          puVar12 == (undefined4 *)0xfffffffffffff000) {
        lVar9 = FUN_ffffff8008270990(puVar12);
        puVar6 = (undefined4 *)((long)puVar7 + lVar9 + 1);
      }
      else {
        puVar6 = (undefined4 *)((long)puVar7 + 7);
        puVar12 = &DAT_ffffff8008787430;
      }
      if (puVar6 < puVar1) {
        FUN_ffffff8008270300(puVar7,puVar12);
      }
      uVar4 = (uint)*param_3;
      break;
    case 5:
      puVar7 = (undefined4 *)((long)puVar7 + 3U & 0xfffffffffffffffc);
      iVar5 = iVar14;
      if ((iVar14 < 0) && (iVar5 = iVar14 + 8, iVar5 < 1)) {
        puVar8 = (undefined8 *)(lVar2 + iVar14);
        iVar14 = iVar5;
      }
      else {
        puVar8 = puVar13;
        puVar13 = (undefined8 *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
        iVar14 = iVar5;
      }
      puVar6 = puVar7 + 2;
      uVar11 = *puVar8;
      if (puVar6 <= puVar1) {
        local_8._0_4_ = (undefined4)uVar11;
        *puVar7 = (undefined4)local_8;
        local_8._4_4_ = (undefined4)((ulong)uVar11 >> 0x20);
        puVar7[1] = local_8._4_4_;
      }
      uVar4 = (uint)*param_3;
      bVar3 = (&DAT_ffffff80086be430)[(int)uVar4];
      while (local_8 = uVar11, (bVar3 & 7) != 0) {
        param_3 = param_3 + 1;
        uVar4 = (uint)*param_3;
        bVar3 = (&DAT_ffffff80086be430)[(int)uVar4];
      }
      break;
    case 7:
      goto switchD_ffffff800827b1c4_caseD_7;
    default:
      switch((undefined1)local_10) {
      case 8:
      case 9:
      case 10:
      case 0x11:
      case 0x12:
        puVar6 = (undefined4 *)((long)puVar7 + 3U & 0xfffffffffffffffc);
        iVar5 = iVar14;
        if ((iVar14 < 0) && (iVar5 = iVar14 + 8, iVar5 < 1)) {
          puVar8 = (undefined8 *)(lVar2 + iVar14);
          iVar14 = iVar5;
        }
        else {
          puVar8 = puVar13;
          puVar13 = (undefined8 *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
          iVar14 = iVar5;
        }
        puVar7 = puVar6 + 2;
        uVar11 = *puVar8;
        local_8 = uVar11;
        if (puVar7 <= puVar1) {
          local_8._0_4_ = (undefined4)uVar11;
          *puVar6 = (undefined4)local_8;
          local_8._4_4_ = (undefined4)((ulong)uVar11 >> 0x20);
          puVar6[1] = local_8._4_4_;
        }
        break;
      case 0xb:
      case 0xc:
        goto switchD_ffffff800827b354_caseD_b;
      case 0xd:
      case 0xe:
        puVar10 = (undefined2 *)((long)puVar7 + 1U & 0xfffffffffffffffe);
        iVar5 = iVar14;
        if ((iVar14 < 0) && (iVar5 = iVar14 + 8, iVar5 < 1)) {
          puVar8 = (undefined8 *)(lVar2 + iVar14);
          iVar14 = iVar5;
        }
        else {
          puVar8 = puVar13;
          puVar13 = (undefined8 *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
          iVar14 = iVar5;
        }
        puVar7 = (undefined4 *)(puVar10 + 1);
        if (puVar7 <= puVar1) {
          *puVar10 = (short)*(undefined4 *)puVar8;
          uVar4 = (uint)*param_3;
          puVar6 = puVar7;
          goto LAB_ffffff800827b168;
        }
        break;
      default:
        puVar6 = (undefined4 *)((long)puVar7 + 3U & 0xfffffffffffffffc);
        if (iVar14 < 0) goto LAB_ffffff800827b1a0;
        goto LAB_ffffff800827b274;
      }
    case 0:
    case 6:
switchD_ffffff800827b1c4_caseD_0:
      bVar3 = *param_3;
LAB_ffffff800827b208:
      if (bVar3 == 0) goto switchD_ffffff800827b1c4_caseD_7;
      goto LAB_ffffff800827b16c;
    }
  } while( true );
switchD_ffffff800827b354_caseD_b:
  iVar5 = iVar14;
  if ((iVar14 < 0) && (iVar5 = iVar14 + 8, iVar5 < 1)) {
    puVar8 = (undefined8 *)(lVar2 + iVar14);
    iVar14 = iVar5;
  }
  else {
    puVar8 = puVar13;
    puVar13 = (undefined8 *)((long)puVar13 + 0xbU & 0xfffffffffffffff8);
    iVar14 = iVar5;
  }
  puVar6 = (undefined4 *)((long)puVar7 + 1);
  if (puVar6 <= puVar1) {
    *(char *)puVar7 = (char)*(undefined4 *)puVar8;
  }
  uVar4 = (uint)*param_3;
  goto LAB_ffffff800827b168;
}

