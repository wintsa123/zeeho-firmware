// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00662e98
// address: 0x662e98
// body: available
// range: 0x662e98-0x6633bf inclusive
// range: 0x664248-0x66425f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00662e98(long param_1,long param_2,ulong *param_3,undefined8 param_4,uint param_5,
                 uint param_6)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  ulong uVar17;
  ushort *puVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  short *psVar23;
  short *psVar24;
  short *psVar25;
  undefined8 uVar26;
  ulong uVar27;
  int local_28;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar8 = (long *)FUN_005bd258(*(undefined8 *)(param_1 + 0x38),param_6);
  plVar9 = (long *)FUN_005bd258(*(undefined8 *)(param_1 + 0x38),(ulong)param_5);
  if (*(ushort *)(*plVar9 + 0x18) == *(ushort *)(*plVar8 + 0x18)) {
    lVar10 = *(long *)(param_1 + 0x38);
    if (param_6 != param_5) {
      if (((int)param_6 < 0) || ((int)param_5 < 0)) {
LAB_006633a8:
                    /* WARNING: Could not recover jumptable at 0x006633bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_006633c0 +
                  (long)*(short *)(&DAT_01211458 + (ulong)*(ushort *)(*plVar8 + 0x18) * 2) * 4))();
        return;
      }
      lVar22 = *(long *)(lVar10 + 0x38);
      uVar14 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)param_6 * 0x18 + 0x10);
      uVar19 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)param_5 * 0x18 + 0x10);
      lVar4 = (ulong)(uVar14 >> 4) * 2;
      lVar21 = (ulong)(uVar19 >> 4) * 2;
      puVar18 = (ushort *)(lVar22 + lVar4 + 2);
      puVar16 = (ushort *)(lVar22 + lVar21 + 2);
      uVar15 = (uint)*(ushort *)(lVar22 + lVar4) + param_6 * (uVar14 & 0xf) & 0xffff;
      uVar14 = (uint)*(ushort *)(lVar22 + lVar21) + param_5 * (uVar19 & 0xf) & 0xffff;
      do {
        if (uVar15 == uVar14) break;
        if (uVar15 < uVar14) {
          uVar2 = *puVar18;
          if (uVar2 == 0) goto LAB_006633a8;
          puVar18 = puVar18 + 1;
          uVar15 = uVar2 + uVar15 & 0xffff;
        }
        else {
          uVar2 = *puVar16;
          if (uVar2 == 0) goto LAB_006633a8;
          puVar16 = puVar16 + 1;
          uVar14 = uVar2 + uVar14 & 0xffff;
        }
        if ((puVar18 == (ushort *)0x0) || (puVar16 == (ushort *)0x0)) goto LAB_006633a8;
      } while( true );
    }
  }
  else {
    lVar10 = *(long *)(param_1 + 0x38);
  }
  uVar14 = *(uint *)(lVar10 + 0x10);
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0x66323c);
    (*pcVar6)();
  }
  uVar19 = 0;
  lVar21 = *(long *)(lVar10 + 0x38);
  lVar22 = *(long *)(lVar10 + 0x30);
  uVar15 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)param_6 * 0x18 + 0x10);
  lVar4 = (ulong)(uVar15 >> 4) * 2;
  psVar23 = (short *)(lVar21 + lVar4 + 2);
  uVar20 = (ulong)(ushort)(*(short *)(lVar21 + lVar4) + (short)param_6 * ((ushort)uVar15 & 0xf));
  uVar2 = *(ushort *)(lVar22 + uVar20 * 4);
  uVar7 = (uint)uVar2;
  uVar12 = (uint)*(ushort *)(lVar22 + uVar20 * 4 + 2);
  uVar27 = uVar20;
  psVar24 = psVar23;
  uVar15 = uVar14;
  if (uVar2 != 0) {
    do {
      uVar19 = uVar19 + 1;
      if (uVar7 < uVar15) {
        uVar15 = uVar7;
      }
      uVar7 = uVar12;
      uVar13 = 0;
      if (uVar12 == 0) {
        uVar27 = (ulong)(ushort)(*psVar24 + (short)uVar27);
        uVar13 = uVar12;
        if (*psVar24 == 0) {
          psVar24 = (short *)0x0;
        }
        else {
          psVar24 = psVar24 + 1;
          if (psVar24 != (short *)0x0) {
            uVar7 = (uint)*(ushort *)(lVar22 + uVar27 * 4);
            uVar13 = (uint)*(ushort *)(lVar22 + uVar27 * 4 + 2);
          }
        }
      }
      uVar12 = uVar13;
    } while (uVar7 != 0);
  }
  uVar7 = 0;
  uVar12 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)param_5 * 0x18 + 0x10);
  lVar10 = (ulong)(uVar12 >> 4) * 2;
  psVar25 = (short *)(lVar21 + lVar10 + 2);
  uVar17 = (ulong)(ushort)(*(short *)(lVar21 + lVar10) + (short)param_5 * ((ushort)uVar12 & 0xf));
  uVar2 = *(ushort *)(lVar22 + uVar17 * 4);
  uVar12 = (uint)uVar2;
  uVar13 = (uint)*(ushort *)(lVar22 + uVar17 * 4 + 2);
  uVar27 = uVar17;
  psVar24 = psVar25;
  if (uVar2 != 0) {
    do {
      uVar7 = uVar7 + 1;
      if (uVar12 < uVar14) {
        uVar14 = uVar12;
      }
      uVar12 = uVar13;
      uVar5 = 0;
      if (uVar13 == 0) {
        uVar27 = (ulong)(ushort)(*psVar24 + (short)uVar27);
        uVar5 = uVar13;
        if (*psVar24 == 0) {
          psVar24 = (short *)0x0;
        }
        else {
          psVar24 = psVar24 + 1;
          if (psVar24 != (short *)0x0) {
            uVar12 = (uint)*(ushort *)(lVar22 + uVar27 * 4);
            uVar5 = (uint)*(ushort *)(lVar22 + uVar27 * 4 + 2);
          }
        }
      }
      uVar13 = uVar5;
    } while (uVar12 != 0);
  }
  if (uVar19 < uVar7) {
    uVar7 = uVar19;
  }
  if (param_6 == param_5) {
LAB_006632cc:
    local_28 = 1;
    if (uVar15 < uVar14) {
      uVar15 = (uVar15 - 1) + uVar7;
      uVar14 = (uVar14 - 1) + uVar7;
      local_28 = -1;
    }
  }
  else {
    if ((-1 < (int)param_6) && (-1 < (int)param_5)) {
      do {
        if ((uint)uVar20 == (uint)uVar17) goto LAB_006632cc;
        if ((uint)uVar20 < (uint)uVar17) {
          sVar1 = *psVar23;
          if (sVar1 == 0) break;
          psVar23 = psVar23 + 1;
          uVar20 = (ulong)(ushort)(sVar1 + (short)uVar20);
        }
        else {
          sVar1 = *psVar25;
          if (sVar1 == 0) break;
          psVar25 = psVar25 + 1;
          uVar17 = (ulong)(ushort)(sVar1 + (short)uVar17);
        }
        if ((psVar23 == (short *)0x0) || (psVar25 == (short *)0x0)) break;
      } while( true );
    }
    local_28 = 1;
  }
  if (uVar7 != 0) {
    uVar27 = 0;
    iVar3 = uVar15 - uVar14;
    do {
      uVar26 = *(undefined8 *)(param_2 + 0x38);
      puVar11 = (ulong *)FUN_00a510d4(uVar26,*(long *)(param_1 + 8) + 0xb400,param_4,0);
      FUN_00a240d8(param_2 + 0x10,puVar11);
      uVar20 = *param_3;
      puVar11[1] = (ulong)param_3;
      *puVar11 = *puVar11 & 7 | uVar20 & 0xfffffffffffffff8;
      *(ulong **)((uVar20 & 0xfffffffffffffff8) + 8) = puVar11;
      local_18 = 0;
      *param_3 = (ulong)puVar11 | *param_3 & 7;
      local_20 = 0x1000000;
      local_10 = 0;
      local_8 = 0;
      local_1c = uVar14;
      FUN_00a5f49c(puVar11,uVar26,&local_20);
      local_18 = 0;
      local_10 = 0;
      local_20 = 0;
      local_8 = 0;
      local_1c = iVar3 + uVar14;
      FUN_00a5f49c(puVar11,uVar26,&local_20);
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar11,uVar26,&local_20);
      local_18 = 0;
      local_20 = CONCAT31(local_20._1_3_,1);
      local_10 = 0;
      local_20 = local_20 & 0xfff000ff;
      FUN_00a5f49c(puVar11,uVar26,&local_20);
      if (param_5 != uVar14) {
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_20 = 0x3000000;
        local_1c = param_5;
        FUN_00a5f49c(puVar11,uVar26,&local_20);
      }
      uVar27 = uVar27 + 1;
      uVar14 = uVar14 + local_28;
    } while (uVar7 != uVar27);
  }
  return;
}

