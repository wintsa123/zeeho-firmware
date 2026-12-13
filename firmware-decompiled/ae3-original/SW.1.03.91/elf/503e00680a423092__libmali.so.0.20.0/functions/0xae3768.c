// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ae3768
// address: 0xae3768
// body: available
// range: 0xae3768-0xae3b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae3768(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ushort *puVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  short *psVar16;
  long lVar17;
  ulong uVar18;
  code *pcVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong local_10;
  uint local_8;
  undefined4 local_4;
  
  bVar5 = 0;
  lVar6 = *(long *)(*(long *)(param_2 + 8) + 0x18);
  plVar13 = *(long **)(*(long *)(param_1 + 0x20) + 0x10);
  lVar14 = *(long *)(*(long *)(param_2 + 8) + 0x28) + (ulong)param_3 * 0x20;
  if (*(ushort *)(lVar6 + 2) <= param_3) {
    bVar5 = FUN_00f84b54(lVar6,*(undefined4 *)(lVar14 + 4),0);
    bVar5 = bVar5 ^ 1;
  }
  lVar6 = *(long *)(param_1 + 0x18);
  uVar12 = *(uint *)(lVar14 + 4);
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1000,0xae3b20);
    (*pcVar19)();
  }
  uVar15 = 0;
  uVar21 = 0;
  lVar17 = *(long *)(lVar6 + 8);
  lVar7 = *(long *)(lVar6 + 0x38);
  uVar11 = *(uint *)(lVar17 + (ulong)uVar12 * 0x18 + 0x10);
  lVar14 = (ulong)(uVar11 >> 4) * 2;
  uVar20 = (ulong)(ushort)(*(short *)(lVar7 + lVar14) + (short)uVar12 * ((ushort)uVar11 & 0xf));
  psVar10 = (short *)(lVar7 + lVar14 + 2);
  while (psVar10 != (short *)0x0) {
    uVar4 = *(ushort *)(*(long *)(lVar6 + 0x30) + uVar20 * 4);
    uVar23 = (ulong)uVar4;
    uVar21 = (uint)*(ushort *)(*(long *)(lVar6 + 0x30) + uVar20 * 4 + 2);
    if (uVar4 != 0) {
      psVar16 = (short *)(lVar7 + (ulong)*(uint *)(lVar17 + (ulong)(uint)uVar4 * 0x18 + 8) * 2);
      if (psVar16 != (short *)0x0) goto LAB_00ae384c;
      uVar23 = (ulong)uVar21;
      uVar15 = (uint)uVar4;
      if (uVar21 != 0) {
        psVar16 = (short *)(lVar7 + (ulong)*(uint *)(lVar17 + (ulong)uVar21 * 0x18 + 8) * 2);
        if (psVar16 != (short *)0x0) {
          uVar21 = 0;
          goto LAB_00ae384c;
        }
        uVar15 = uVar21;
      }
      uVar21 = 0;
    }
    sVar3 = *psVar10;
    uVar20 = (ulong)(ushort)(sVar3 + (short)uVar20);
    psVar10 = psVar10 + 1;
    if (sVar3 == 0) {
      psVar10 = (short *)0x0;
    }
  }
  uVar23 = (ulong)uVar15;
  psVar16 = (short *)0x0;
LAB_00ae384c:
  uVar8 = param_2 & 0xfffffffffffffff9;
LAB_00ae386c:
  if (psVar10 == (short *)0x0) {
    return;
  }
  uVar15 = *(uint *)(param_1 + 0x4f0);
  uVar4 = *(ushort *)(*(long *)(param_1 + 0x5b8) + uVar23 * 2);
  uVar11 = (uint)uVar4;
  uVar12 = (uint)uVar4;
  uVar22 = (uint)uVar23;
  if (uVar12 < uVar15) {
    lVar14 = *(long *)(param_1 + 0x4e8);
    do {
      lVar7 = lVar14 + (ulong)uVar12 * 0x18;
      if (((uVar22 == *(uint *)(lVar7 + 0xc)) &&
          (uVar1 = *(uint *)(lVar7 + 0x10), uVar1 != 0xffffffff)) &&
         (*(int *)(lVar14 + (ulong)uVar1 * 0x18 + 0x14) == -1)) {
        if (uVar12 != 0xffffffff) goto LAB_00ae38e8;
        break;
      }
      uVar12 = uVar12 + 0x10000;
    } while (uVar12 < uVar15);
  }
  goto LAB_00ae39dc;
  while (uVar11 = uVar11 + 0x10000, uVar11 < uVar15) {
LAB_00ae38e8:
    lVar7 = lVar14 + (ulong)uVar11 * 0x18;
    if (((uVar22 == *(uint *)(lVar7 + 0xc)) &&
        (uVar12 = *(uint *)(lVar7 + 0x10), uVar12 != 0xffffffff)) &&
       (*(int *)(lVar14 + (ulong)uVar12 * 0x18 + 0x14) == -1)) goto joined_r0x00ae3924;
  }
LAB_00ae39dc:
  sVar3 = *psVar16;
  psVar16 = psVar16 + 1;
  uVar23 = (ulong)(ushort)(sVar3 + (short)uVar23);
  if ((sVar3 == 0) || (psVar16 == (short *)0x0)) {
    if (uVar21 == 0) {
      uVar20 = (ulong)(ushort)(*psVar10 + (short)uVar20);
      if (*psVar10 == 0) {
        return;
      }
      psVar10 = psVar10 + 1;
      psVar16 = (short *)0x0;
      if (psVar10 != (short *)0x0) {
        uVar23 = (ulong)*(ushort *)(*(long *)(lVar6 + 0x30) + uVar20 * 4);
        uVar21 = (uint)*(ushort *)(*(long *)(lVar6 + 0x30) + uVar20 * 4 + 2);
        psVar16 = (short *)(*(long *)(lVar6 + 0x38) +
                           (ulong)*(uint *)(*(long *)(lVar6 + 8) + uVar23 * 0x18 + 8) * 2);
      }
    }
    else {
      uVar23 = (ulong)uVar21;
      uVar18 = (ulong)uVar21;
      uVar21 = 0;
      psVar16 = (short *)(*(long *)(lVar6 + 0x38) +
                         (ulong)*(uint *)(*(long *)(lVar6 + 8) + uVar18 * 0x18 + 8) * 2);
    }
  }
  goto LAB_00ae386c;
joined_r0x00ae3924:
  if (uVar11 == 0xffffffff) goto LAB_00ae39dc;
  lVar17 = (ulong)uVar11 * 0x18;
  lVar7 = lVar14 + lVar17;
  uVar18 = *(ulong *)(lVar14 + lVar17);
  if (uVar18 != param_2) {
    iVar2 = *(int *)(lVar7 + 8);
    if (iVar2 < 0) {
      local_8 = 3;
      local_4 = 0;
      local_10 = uVar8 | 6;
LAB_00ae3ae4:
      lVar14 = 0;
LAB_00ae39a4:
      if (bVar5 != 0) goto LAB_00ae39ac;
      local_4 = FUN_00b38680(param_1 + 0x2a8,*(undefined8 *)(param_2 + 8),param_3,lVar14);
      pcVar19 = *(code **)(*plVar13 + 0xf0);
      if (pcVar19 != (code *)&LAB_005c4174) {
        (*pcVar19)(plVar13,param_2,uVar18,&local_10);
      }
    }
    else {
      local_4 = 1;
      *(byte *)(param_2 + 0xfc) = *(byte *)(param_2 + 0xfc) | 0x40;
      lVar14 = *(long *)(uVar18 + 8);
      local_10 = uVar8;
      local_8 = uVar22;
      if (lVar14 == 0) goto LAB_00ae3ae4;
      lVar7 = *(long *)(lVar14 + 0x18);
      if ((lVar7 == 0) || (iVar2 < (int)(uint)*(ushort *)(lVar7 + 2))) goto LAB_00ae39a4;
      puVar9 = *(ushort **)(lVar7 + 0x18);
      if (puVar9 != (ushort *)0x0) {
        uVar4 = *puVar9;
        while (uVar4 != 0) {
          if (uVar22 == uVar4) goto LAB_00ae39a4;
          puVar9 = puVar9 + 1;
          uVar4 = *puVar9;
        }
      }
LAB_00ae39ac:
      local_4 = 0;
    }
    FUN_00ae15c0(uVar18,&local_10,1);
    lVar14 = *(long *)(param_1 + 0x4e8);
    lVar7 = lVar14 + lVar17;
  }
  uVar11 = *(uint *)(lVar7 + 0x14);
  goto joined_r0x00ae3924;
}

