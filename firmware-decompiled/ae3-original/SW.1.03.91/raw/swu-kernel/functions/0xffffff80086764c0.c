// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80086764c0
// address: 0xffffff80086764c0
// body: available
// range: 0xffffff80086764c0-0xffffff800867673b inclusive
// range: 0xffffff8008676740-0xffffff8008676753 inclusive
// range: 0xffffff8008676758-0xffffff80086767cb inclusive
// range: 0xffffff80086767d0-0xffffff80086767db inclusive
// range: 0xffffff80086767e0-0xffffff800867681b inclusive
// range: 0xffffff8008676820-0xffffff8008676887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80086764c0
              (ulong *param_1,uint param_2,long param_3,code *param_4,undefined8 param_5,
              undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ushort uVar13;
  char acStack_28 [40];
  
  FUN_ffffff8008014090();
  iVar4 = (uint)*(ushort *)(param_3 + 6) * (uint)*(ushort *)(param_3 + 2);
  if (param_2 - 0x8b1a < 4) {
    uVar8 = (ushort)param_1[1];
    if ((uint)uVar8 == *(ushort *)(param_3 + 6) + 1) {
      uVar13 = 1;
      goto LAB_ffffff80086766ac;
    }
    if (((uint)(uVar8 != 0) & (param_2 ^ 0xffffffff)) == 0) {
      uVar13 = 0;
      goto LAB_ffffff80086766ac;
    }
    uVar9 = (uint)*(ushort *)(param_3 + 2) * (uint)uVar8;
    uVar11 = (ulong)uVar9;
    if (0x20 < uVar9) {
      return -0xe;
    }
    uVar7 = *param_1;
    lVar5 = sp_el0;
    bVar3 = CARRY8(uVar7,uVar11);
    uVar1 = uVar7 + uVar11;
    uVar12 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar12 = *(ulong *)(lVar5 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar6 = uVar11;
    if (!CARRY8(uVar1,~uVar12) && !CARRY8(uVar1 + ~uVar12,(ulong)bVar3) || uVar1 == uVar12 + !bVar3)
    {
      uVar6 = FUN_ffffff800826f680(acStack_28,uVar7,uVar11);
    }
    if ((uVar6 != 0) &&
       (FUN_ffffff8008270600(acStack_28 + (uVar11 - uVar6),0,uVar6), (int)uVar6 != 0)) {
      return -0xe;
    }
    uVar13 = (ushort)(acStack_28[(int)((ushort)param_1[1] - 1)] == '\0');
    uVar10 = (uint)(ushort)param_1[1] - (uint)(acStack_28[(int)((ushort)param_1[1] - 1)] == '\0');
    uVar9 = uVar10 & 0xffff;
    *(short *)(param_1 + 1) = (short)uVar10;
LAB_ffffff80086765a0:
    if (*param_1 == 0 && uVar9 != 0) {
      return -0xe;
    }
    if (*(ushort *)(param_3 + 6) < uVar9) {
      return -7;
    }
    if (uVar9 < *(ushort *)(param_3 + 4)) {
      return -0x16;
    }
    lVar5 = FUN_ffffff8008150d68((long)iVar4,0x24080c0);
    if (lVar5 == 0) {
      return -0xc;
    }
    if ((ushort)param_1[1] != 0) {
      lVar2 = sp_el0;
      uVar12 = (ulong)(int)((uint)*(ushort *)(param_3 + 2) * (uint)(ushort)param_1[1]);
      bVar3 = CARRY8(*param_1,uVar12);
      uVar11 = *param_1 + uVar12;
      uVar1 = 0;
      if (!bVar3 || uVar11 == 0) {
        uVar1 = *(ulong *)(lVar2 + 8);
      }
      if (bVar3) {
        uVar11 = 0xffffffffffffffff;
      }
      uVar7 = uVar12;
      if (!CARRY8(uVar11,~uVar1) && !CARRY8(uVar11 + ~uVar1,(ulong)bVar3) ||
          uVar11 == uVar1 + !bVar3) {
        uVar7 = FUN_ffffff800826f680();
      }
      if (uVar7 != 0) {
        iVar4 = -0xe;
        FUN_ffffff8008270600(lVar5 + (uVar12 - uVar7),0);
        goto LAB_ffffff8008676678;
      }
      if ((param_2 == 0x8b34) &&
         ((ulong)(ushort)param_1[1] < (ulong)*(ushort *)(lVar5 + 0x26) + 0x28)) {
LAB_ffffff8008676814:
        iVar4 = -0xe;
        goto LAB_ffffff8008676678;
      }
    }
    iVar4 = (*param_4)(param_5,param_6,param_1,lVar5);
    bVar3 = iVar4 == 0;
    *(ushort *)(param_1 + 1) = uVar13 + (short)param_1[1];
LAB_ffffff8008676660:
    uVar9 = *(uint *)(param_3 + 8);
    if (((uVar9 >> 1 & 1) == 0) || (!bVar3 && iVar4 != -0x73)) goto LAB_ffffff8008676678;
  }
  else {
    uVar8 = (ushort)param_1[1];
    uVar13 = 0;
LAB_ffffff80086766ac:
    uVar8 = uVar8 - uVar13;
    uVar9 = (uint)uVar8;
    *(ushort *)(param_1 + 1) = uVar8;
    if ((param_2 & 1) == 0) goto LAB_ffffff80086765a0;
    if (*param_1 == 0) {
      return -0xe;
    }
    uVar10 = (uint)uVar8;
    if (((*(uint *)(param_3 + 8) >> 3 & 1) != 0) &&
       (uVar10 != *(ushort *)(param_3 + 6) && *(ushort *)(param_3 + 6) <= uVar9)) {
      iVar4 = *(ushort *)(param_3 + 2) * uVar10;
    }
    lVar5 = FUN_ffffff8008150d68((long)iVar4,0x24080c0);
    if (lVar5 == 0) {
      return -0xc;
    }
    if ((*(uint *)(param_3 + 8) >> 3 & 1) == 0) {
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_3 + 6);
    }
    iVar4 = (*param_4)(param_5,param_6,param_1,lVar5);
    uVar13 = uVar13 + (short)param_1[1];
    *(ushort *)(param_1 + 1) = uVar13;
    if (iVar4 != 0) {
      bVar3 = false;
      goto LAB_ffffff8008676660;
    }
    if (uVar10 < uVar13) {
      iVar4 = -7;
      goto LAB_ffffff8008676678;
    }
    uVar12 = *param_1;
    lVar2 = sp_el0;
    uVar7 = (ulong)(int)((uint)*(ushort *)(param_3 + 2) * (uint)uVar13);
    bVar3 = CARRY8(uVar12,uVar7);
    uVar11 = uVar12 + uVar7;
    uVar1 = 0;
    if (!bVar3 || uVar11 == 0) {
      uVar1 = *(ulong *)(lVar2 + 8);
    }
    if (bVar3) {
      uVar11 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar11,~uVar1) && !CARRY8(uVar11 + ~uVar1,(ulong)bVar3) || uVar11 == uVar1 + !bVar3)
    {
      uVar7 = FUN_ffffff800826fd00(uVar12,lVar5);
    }
    if (uVar7 != 0) goto LAB_ffffff8008676814;
    uVar9 = *(uint *)(param_3 + 8);
    if ((uVar9 >> 1 & 1) == 0) goto LAB_ffffff8008676678;
  }
  if ((uVar9 >> 2 & 1) == 0) {
    FUN_ffffff8008676070(param_5,param_2,param_1,lVar5);
  }
  else {
    FUN_ffffff8008676070(param_5,param_2,param_1,0);
  }
LAB_ffffff8008676678:
  FUN_ffffff8008151e68(lVar5);
  return iVar4;
}

