// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081a1e38
// address: 0xffffff80081a1e38
// body: available
// range: 0xffffff80081a1e38-0xffffff80081a1f13 inclusive
// range: 0xffffff80081a1f18-0xffffff80081a225b inclusive
// range: 0xffffff80081a2260-0xffffff80081a229b inclusive
// range: 0xffffff80081a22a0-0xffffff80081a22d3 inclusive
// range: 0xffffff80081a22d8-0xffffff80081a230b inclusive
// range: 0xffffff80081a2310-0xffffff80081a247f inclusive
// range: 0xffffff80081a2484-0xffffff80081a24a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081a1e38
               (long param_1,undefined8 *param_2,int param_3,long *param_4,ulong *param_5,
               ulong *param_6,code *param_7,undefined4 param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  bool bVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  long local_40 [8];
  
  FUN_ffffff8008014090();
  if (((uint)*param_2 >> 0xd & 1) != 0) goto LAB_ffffff80081a21b0;
  lVar10 = *(long *)param_2[1];
  uVar8 = *(uint *)(lVar10 + 0x88);
  uVar16 = (ulong)uVar8;
  uVar13 = 0x1000L >> (uVar16 & 0x3f);
  uVar19 = (uint)uVar13;
  uVar20 = param_2[2] << ((ulong)(0xc - uVar8) & 0x3f);
  uVar11 = (long)((ulong)(uint)(1 << (ulong)(uVar8 & 0x1f)) + *(long *)(lVar10 + 0x48) + -1) >>
           (uVar16 & 0x3f);
  uVar1 = param_3 * uVar19 + uVar20;
  if (uVar11 < uVar1) {
    uVar1 = uVar11;
  }
  if (((((uint)*param_5 >> 5 & 1) == 0) || (uVar11 = *param_6, uVar20 <= uVar11)) ||
     (uVar22 = param_5[4] >> (uVar16 & 0x3f), uVar11 + (uVar22 & 0xffffffff) <= uVar20)) {
    uVar11 = 0;
    uVar17 = 0;
  }
  else {
    uVar21 = (int)uVar20 - (int)uVar11;
    uVar3 = (int)uVar22 - uVar21;
    uVar22 = uVar20;
    if (uVar3 == 0) {
LAB_ffffff80081a2280:
      FUN_ffffff800826f450(5,param_5);
      uVar11 = param_5[6];
      uVar20 = uVar22;
      uVar17 = uVar3;
    }
    else if (uVar19 == 0) {
      uVar17 = 0;
      uVar11 = param_5[6];
    }
    else {
      uVar11 = param_5[3];
      uVar17 = 0;
      do {
        uVar17 = uVar17 + 1;
        local_40[uVar22 - uVar20] = ((uVar11 + uVar21) - uVar20) + uVar22;
        uVar22 = uVar22 + 1;
        if (uVar3 == uVar17) goto LAB_ffffff80081a2280;
      } while (uVar19 != uVar17);
      uVar11 = param_5[6];
      uVar20 = uVar22;
    }
  }
  param_5[2] = (ulong)param_2;
  if (uVar17 < uVar19) {
    uVar22 = uVar13 & 0xffffffff;
    bVar5 = true;
    do {
      while( true ) {
        bVar18 = bVar5;
        *param_5 = 0;
        if (uVar20 < uVar1) {
          param_5[4] = uVar1 - uVar20 << (uVar16 & 0x3f);
          iVar9 = (*param_7)(lVar10,uVar20,param_5,0);
          if (iVar9 != 0) goto LAB_ffffff80081a21b0;
          *param_6 = uVar20;
        }
        else {
          param_5[4] = 0;
        }
        uVar21 = (uint)uVar22;
        if (((uint)*param_5 >> 5 & 1) == 0) break;
        if ((*param_5 & 1) != 0) {
          if (((uint)*param_2 >> 0xd & 1) == 0) {
            if ((*(uint *)(*(long *)param_2[1] + 0x88) == 0xc) && ((*param_5 & 1) != 0)) {
              DataMemoryBarrier(2,2);
              FUN_ffffff800826f480(3,param_2);
              goto LAB_ffffff80081a21b0;
            }
            FUN_ffffff80081961c8
                      (param_2,1 << (ulong)(*(uint *)(*(long *)param_2[1] + 0x88) & 0x1f),0);
          }
          if (((uint)*param_2 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2488);
            (*pcVar6)();
          }
          puVar14 = (ulong *)param_2[6];
          if (uVar17 == 0) {
            puVar12 = puVar14;
            goto LAB_ffffff80081a23b0;
          }
          puVar12 = (ulong *)puVar14[1];
          uVar8 = 1;
          goto joined_r0xffffff80081a2390;
        }
        if ((uVar19 != uVar21) || ((uVar17 != 0 && (local_40[uVar17 - 1] != param_5[3] - 1))))
        goto LAB_ffffff80081a21b0;
        iVar9 = (int)(param_5[4] >> (uVar16 & 0x3f));
        if (iVar9 == 0) {
          uVar21 = uVar17;
LAB_ffffff80081a1fd0:
          uVar17 = uVar21;
          FUN_ffffff800826f450(5,param_5);
        }
        else if (uVar19 != uVar17) {
          uVar21 = uVar17 + iVar9;
          lVar15 = param_5[3] - uVar20;
          do {
            lVar2 = lVar15 + uVar20;
            uVar20 = uVar20 + 1;
            uVar11 = (ulong)uVar17;
            uVar17 = uVar17 + 1;
            local_40[uVar11] = lVar2;
            if (uVar17 == uVar21) goto LAB_ffffff80081a1fd0;
          } while (uVar19 != uVar17);
        }
        uVar11 = param_5[6];
        uVar22 = uVar13 & 0xffffffff;
        uVar21 = uVar19;
        bVar5 = bVar18;
        if (uVar19 <= uVar17) goto LAB_ffffff80081a1ff4;
      }
      bVar18 = false;
      if (uVar19 == uVar21) {
        uVar21 = uVar17;
      }
      uVar22 = (ulong)uVar21;
      uVar17 = uVar17 + 1;
      uVar20 = uVar20 + 1;
      bVar5 = false;
    } while (uVar17 < uVar19);
LAB_ffffff80081a1ff4:
    iVar9 = (int)uVar20;
    if (uVar19 != uVar21) {
      lVar10 = sp_el0;
      uVar17 = uVar21 << (ulong)(uVar8 & 0x1f);
      *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
      *(int *)(lVar10 + 0x7e8) = *(int *)(lVar10 + 0x7e8) + 1;
      if (uVar17 < 0x1000) {
        FUN_ffffff8008270600
                  ((((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar17,0,
                   0x1000 - uVar17);
      }
      lVar10 = sp_el0;
      iVar7 = *(int *)(lVar10 + 0x7e8) + -1;
      *(int *)(lVar10 + 0x7e8) = iVar7;
      if (iVar7 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2480);
        (*pcVar6)();
      }
      puVar4 = (undefined8 *)sp_el0;
      iVar7 = *(int *)(puVar4 + 2);
      *(int *)(puVar4 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff800801a8c8(param_2);
      if (uVar21 == 0) {
        DataMemoryBarrier(2,2);
        FUN_ffffff800826f480(3,param_2);
        FUN_ffffff80080fe170(param_2);
        return param_1;
      }
      goto LAB_ffffff80081a2068;
    }
    if (bVar18) goto LAB_ffffff80081a23f0;
    uVar17 = uVar21 << (ulong)(uVar8 & 0x1f);
  }
  else {
    uVar21 = uVar19;
LAB_ffffff80081a23f0:
    iVar9 = (int)uVar20;
    uVar17 = uVar21 << (ulong)(uVar8 & 0x1f);
    bVar18 = true;
    puVar4 = param_2;
    if ((param_2[4] & 1) != 0) {
      puVar4 = (undefined8 *)(param_2[4] - 1);
    }
    FUN_ffffff800826f480(0x12,puVar4);
LAB_ffffff80081a2068:
    if ((bool)(bVar18 & uVar19 == 1)) {
      puVar4 = param_2;
      if ((param_2[4] & 1) != 0) {
        puVar4 = (undefined8 *)(param_2[4] - 1);
      }
      if (((uint)*puVar4 >> 3 & 1) != 0) {
        DataMemoryBarrier(2,1);
      }
    }
  }
  if ((param_1 != 0) && (*param_4 != local_40[0] + -1)) {
    param_1 = FUN_ffffff80081a1be0(0,0,param_1);
  }
  if (param_1 == 0) goto LAB_ffffff80081a2100;
  do {
    do {
      iVar7 = FUN_ffffff8008241eb0(param_1,param_2,uVar17,0);
      if ((int)uVar17 <= iVar7) {
        if ((((uint)(iVar9 - (int)*param_6 == (int)(param_5[4] >> (uVar16 & 0x3f))) &
             (uint)(*param_5 >> 10) & 1) == 0) && (uVar19 == uVar21)) {
          *param_4 = local_40[uVar19 - 1];
          return param_1;
        }
        lVar10 = FUN_ffffff80081a1be0(0,0,param_1);
        return lVar10;
      }
      param_1 = FUN_ffffff80081a1be0(0,0,param_1);
    } while (param_1 != 0);
LAB_ffffff80081a2100:
    lVar10 = local_40[0] << ((ulong)(uVar8 - 9) & 0x3f);
    if ((uVar19 == uVar21) && (iVar7 = FUN_ffffff800819af70(uVar11,lVar10,param_2), iVar7 == 0)) {
      return 0;
    }
    iVar7 = param_3;
    if (0x100 < param_3) {
      iVar7 = 0x100;
    }
    param_1 = FUN_ffffff80081a19e0(uVar11,lVar10,iVar7,param_8);
  } while (param_1 != 0);
  goto LAB_ffffff80081a2134;
joined_r0xffffff80081a2390:
  if (puVar12 == puVar14) goto LAB_ffffff80081a21b0;
  if (uVar17 == uVar8) goto LAB_ffffff80081a23b0;
  puVar12 = (ulong *)puVar12[1];
  uVar8 = uVar8 + 1;
  goto joined_r0xffffff80081a2390;
LAB_ffffff80081a23b0:
  *puVar12 = *param_5;
  puVar12[6] = param_5[6];
  puVar12[3] = param_5[3];
LAB_ffffff80081a21b0:
  if (param_1 != 0) {
    lVar10 = FUN_ffffff80081a1be0(0,0,param_1);
    puVar4 = param_2;
    if ((param_2[4] & 1) != 0) {
      puVar4 = (undefined8 *)(param_2[4] - 1);
    }
    uVar8 = (uint)*puVar4;
    goto joined_r0xffffff80081a21dc;
  }
LAB_ffffff80081a2134:
  lVar10 = 0;
  puVar4 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar4 = (undefined8 *)(param_2[4] - 1);
  }
  uVar8 = (uint)*puVar4;
joined_r0xffffff80081a21dc:
  if ((uVar8 >> 3 & 1) == 0) {
    FUN_ffffff8008198718(param_2,param_7);
    return lVar10;
  }
  DataMemoryBarrier(2,1);
  FUN_ffffff80080fe170(param_2);
  return lVar10;
}

