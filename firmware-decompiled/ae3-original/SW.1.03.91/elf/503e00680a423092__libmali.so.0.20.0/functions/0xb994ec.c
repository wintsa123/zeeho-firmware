// 功能：功能未能确认；可见对 _M_fill_insert 的调用。
// rea decompile_all
// name: FUN_00b994ec
// address: 0xb994ec
// body: available
// range: 0xb994ec-0xb99c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b994ec(long param_1,long *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  ushort *puVar13;
  long lVar14;
  short *psVar15;
  code *pcVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  short *psVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long *plVar28;
  void *local_30;
  long local_28;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar26 = param_2[5];
  pcVar16 = *(code **)(*(long *)param_2[2] + 0x70);
  if (pcVar16 == (code *)&LAB_005bb30c) {
    local_30 = (void *)0x0;
    local_28 = 0;
    local_20 = 0;
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1000,0xb99538);
    (*pcVar16)();
  }
  lVar9 = (*pcVar16)((long *)param_2[2]);
  local_20 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_18 = (void *)CONCAT44(local_18._4_4_,0xffffffff);
  uVar5 = *(int *)(lVar9 + 0x10) + 0x1fU >> 5;
  lVar27 = param_2[1];
  if (uVar5 == 0) {
    puVar10 = *(undefined8 **)(param_1 + 8);
    lVar25 = *param_2;
    pcVar16 = *(code **)*puVar10;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_30,0,uVar5,&local_18);
    puVar10 = *(undefined8 **)(param_1 + 8);
    lVar25 = *param_2;
    pcVar16 = *(code **)*puVar10;
  }
  if (pcVar16 == (code *)&LAB_005ce910) {
    puVar18 = (undefined8 *)puVar10[1];
    if (puVar18 == (undefined8 *)puVar10[2]) {
LAB_00b995dc:
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0xb995e8);
      (*pcVar16)();
    }
    if ((undefined *)*puVar18 != &DAT_013f1bc8) {
      do {
        puVar18 = puVar18 + 2;
        if ((undefined8 *)puVar10[2] == puVar18) goto LAB_00b995dc;
      } while ((undefined *)*puVar18 != &DAT_013f1bc8);
    }
    plVar11 = (long *)puVar18[1];
  }
  else {
    plVar11 = (long *)(*pcVar16)(puVar10,&DAT_013f1bc8);
  }
  plVar28 = (long *)0x0;
  uVar12 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013f1bc8);
  FUN_00b9b6bc(uVar12,lVar27);
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  lVar27 = *(long *)param_2[2];
  if (*(code **)(lVar27 + 0x30) != (code *)&LAB_005bb304) {
    plVar28 = (long *)(**(code **)(lVar27 + 0x30))();
    lVar27 = *(long *)param_2[2];
  }
  if (*(code **)(lVar27 + 0x70) == (code *)&LAB_005bb30c) {
    local_8 = 0;
    (**(code **)(*plVar28 + 0xc0))(plVar28,param_2,&local_18,0);
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1000,0xb996b0);
    (*pcVar16)();
  }
  plVar11 = (long *)(**(code **)(lVar27 + 0x70))();
  local_8 = 0;
  (**(code **)(*plVar28 + 0xc0))(plVar28,param_2,&local_18,0);
  puVar13 = (ushort *)(**(code **)(*plVar11 + 0x18))(plVar11,param_2);
  uVar22 = 0;
  uVar2 = *puVar13;
  while (uVar2 != 0) {
    if ((1L << (uVar2 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar2 >> 6) * 8)) != 0) {
      lVar27 = (ulong)*(uint *)(plVar11[1] + (ulong)(uint)uVar2 * 0x18 + 4) * 2;
      psVar20 = (short *)(plVar11[7] + lVar27 + 2);
      sVar3 = *(short *)(plVar11[7] + lVar27);
      if (sVar3 == 0) {
        psVar20 = (short *)0x0;
      }
      uVar21 = (ulong)(ushort)(uVar2 + sVar3);
      while (psVar20 != (short *)0x0) {
        *(ulong *)((long)local_18 + (uVar21 >> 6) * 8) =
             *(ulong *)((long)local_18 + (uVar21 >> 6) * 8) | 1L << ((uint)uVar21 & 0x3f);
        sVar3 = *psVar20;
        uVar21 = (ulong)(ushort)(sVar3 + (short)uVar21);
        psVar20 = psVar20 + 1;
        if (sVar3 == 0) {
          psVar20 = (short *)0x0;
        }
      }
    }
    uVar22 = (ulong)((int)uVar22 + 1);
    uVar2 = puVar13[uVar22];
  }
  puVar18 = (undefined8 *)plVar11[0x1f];
  for (puVar10 = (undefined8 *)plVar11[0x1e]; puVar10 != puVar18; puVar10 = puVar10 + 1) {
    plVar28 = (long *)*puVar10;
    if ((*(char *)((long)plVar28 + 0x1e) != '\0') && (uVar5 = *(uint *)(plVar11 + 2), 1 < uVar5)) {
      lVar27 = 0x18;
      uVar22 = 1;
      do {
        uVar19 = (uint)uVar22;
        uVar21 = 1L << (uVar19 & 0x3f);
        uVar23 = *(ulong *)((long)local_18 + (uVar22 >> 6) * 8);
        if ((uVar23 & uVar21) == 0) {
          lVar14 = *plVar28;
          if ((uVar19 >> 3 < (uint)*(ushort *)(lVar14 + 0x16)) &&
             (((int)(uint)*(byte *)(*(long *)(lVar14 + 8) + (ulong)(uVar19 >> 3)) >> (uVar19 & 7) &
              1U) != 0)) {
            lVar14 = (ulong)*(uint *)(plVar11[1] + lVar27 + 4) * 2;
            psVar20 = (short *)(plVar11[7] + lVar14 + 2);
            sVar3 = *(short *)(plVar11[7] + lVar14);
            uVar2 = sVar3 + (short)uVar22;
            if (sVar3 == 0) {
              psVar20 = (short *)0x0;
            }
            do {
              if (psVar20 == (short *)0x0) break;
              if ((1L << (uVar2 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar2 >> 6) * 8)) == 0
                 ) goto LAB_00b997e8;
              sVar3 = *psVar20;
              uVar2 = sVar3 + uVar2;
              psVar20 = psVar20 + 1;
            } while (sVar3 != 0);
            *(ulong *)((long)local_18 + (uVar22 >> 6) * 8) = uVar23 | uVar21;
          }
        }
LAB_00b997e8:
        uVar22 = (ulong)(uVar19 + 1);
        lVar27 = lVar27 + 0x18;
      } while (uVar19 + 1 != uVar5);
    }
  }
  uVar5 = *(uint *)(lVar9 + 0x10);
  uVar22 = 1;
  lVar27 = 8;
  if (1 < uVar5) {
    do {
      while( true ) {
        uVar19 = (uint)uVar22;
        uVar21 = 1L << (uVar19 & 0x3f);
        if ((uVar21 & *(ulong *)((long)local_18 + (ulong)(uVar19 >> 6) * 8)) == 0) break;
LAB_00b99828:
        uVar22 = (ulong)(uVar19 + 1);
        lVar27 = lVar27 + 8;
        if (uVar19 + 1 == uVar5) goto LAB_00b998b8;
      }
      if ((int)uVar19 < 0) {
        lVar14 = *(long *)(*(long *)(lVar26 + 0x18) + (uVar22 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        lVar14 = *(long *)(*(long *)(lVar26 + 0xf8) + lVar27);
      }
      if ((lVar14 != 0) &&
         (((*(byte *)(lVar14 + 3) & 1) != 0 ||
          ((*(long *)(lVar14 + 0x18) != 0 && ((*(byte *)(*(long *)(lVar14 + 0x18) + 3) & 1) != 0))))
         )) {
        uVar21 = 0;
        lVar24 = *(long *)(lVar9 + 8);
        lVar17 = *(long *)(lVar9 + 0x38);
        uVar8 = *(uint *)(lVar24 + lVar27 * 3 + 0x10);
        lVar14 = (ulong)(uVar8 >> 4) * 2;
        uVar23 = (ulong)(ushort)(*(short *)(lVar17 + lVar14) + (short)uVar22 * ((ushort)uVar8 & 0xf)
                                );
        psVar20 = (short *)(lVar17 + lVar14 + 2);
        uVar22 = 0;
        while (psVar20 != (short *)0x0) {
          uVar4 = *(ushort *)(*(long *)(lVar9 + 0x30) + uVar23 * 4);
          uVar2 = *(ushort *)(*(long *)(lVar9 + 0x30) + uVar23 * 4 + 2);
          uVar22 = (ulong)uVar2;
          if (uVar4 != 0) {
            psVar15 = (short *)(lVar17 + (ulong)*(uint *)(lVar24 + (ulong)(uint)uVar4 * 0x18 + 8) *
                                         2);
            uVar21 = (ulong)uVar4;
            if (psVar15 != (short *)0x0) goto LAB_00b99a24;
            if (uVar2 != 0) {
              psVar15 = (short *)(lVar17 + (ulong)*(uint *)(lVar24 + (ulong)(uint)uVar2 * 0x18 + 8)
                                           * 2);
              uVar21 = uVar22;
              if (psVar15 != (short *)0x0) {
                uVar22 = 0;
                goto LAB_00b99a24;
              }
            }
            uVar22 = 0;
          }
          sVar3 = *psVar20;
          uVar23 = (ulong)(ushort)(sVar3 + (short)uVar23);
          psVar20 = psVar20 + 1;
          if (sVar3 == 0) {
            psVar20 = (short *)0x0;
          }
        }
        psVar15 = (short *)0x0;
LAB_00b99a24:
        if (psVar20 != (short *)0x0) {
          uVar8 = (uint)uVar21;
          if ((1L << (uVar8 & 0x3f) & *(ulong *)((long)local_18 + (uVar21 >> 6) * 8)) == 0) {
            *(uint *)((long)local_30 + (ulong)(uVar8 >> 5) * 4) =
                 *(uint *)((long)local_30 + (ulong)(uVar8 >> 5) * 4) &
                 (1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
          }
          sVar3 = *psVar15;
          if (sVar3 != 0) goto LAB_00b99abc;
          if ((int)uVar22 != 0) goto LAB_00b99ac8;
          goto LAB_00b99a74;
        }
        goto LAB_00b99828;
      }
      if ((uVar21 & *(ulong *)(*(long *)(lVar26 + 0x100) + (ulong)(uVar19 >> 6) * 8)) == 0)
      goto LAB_00b99828;
      uVar22 = (ulong)(uVar19 + 1);
      lVar27 = lVar27 + 8;
      *(uint *)((long)local_30 + (ulong)(uVar19 >> 5) * 4) =
           *(uint *)((long)local_30 + (ulong)(uVar19 >> 5) * 4) &
           (1 << (ulong)(uVar19 & 0x1f) ^ 0xffffffffU);
    } while (uVar19 + 1 != uVar5);
  }
LAB_00b998b8:
  if (((1 < (*(byte *)(lVar25 + 0x20) & 0xf) - 7) || (cVar7 = FUN_00ec7398(lVar25,0), cVar7 != '\0')
      ) || (cVar7 = FUN_00e78644(lVar25 + 0x70,0x1b), cVar7 == '\0')) {
LAB_00b998cc:
    FUN_00b9b6c4(uVar12,lVar25,local_30,local_28 - (long)local_30 >> 2);
    free(local_18);
    if (local_30 != (void *)0x0) {
      operator_delete(local_30);
    }
    return 0;
  }
  lVar26 = *(long *)(lVar25 + 8);
joined_r0x00b99b2c:
  if (lVar26 != 0) {
    do {
      uVar22 = FUN_00f0b6b8(lVar26);
      bVar1 = *(byte *)(uVar22 + 0x10);
      if (0x17 < bVar1) {
        if (bVar1 == 0x4f) {
          bVar6 = true;
        }
        else {
          if (bVar1 != 0x1d) goto LAB_00b99b34;
          uVar22 = uVar22 & 0xfffffffffffffffb;
          bVar6 = false;
        }
        if (((uVar22 & 0xfffffffffffffff8) != 0) && (bVar6)) goto code_r0x00b99b70;
      }
LAB_00b99b34:
      lVar26 = *(long *)(lVar26 + 8);
      if (lVar26 == 0) break;
    } while( true );
  }
  do {
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x13bba98,0x10);
    if (bVar6) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013bba98 = DAT_013bba98 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013bba9c == '\0') {
    FUN_01002ae4();
  }
  goto LAB_00b998cc;
LAB_00b99abc:
  psVar15 = psVar15 + 1;
  uVar21 = (ulong)(ushort)(sVar3 + (short)uVar21);
  if (psVar15 == (short *)0x0) {
    if ((int)uVar22 == 0) {
LAB_00b99a74:
      uVar23 = (ulong)(ushort)(*psVar20 + (short)uVar23);
      if ((*psVar20 == 0) || (psVar20 = psVar20 + 1, psVar20 == (short *)0x0)) goto LAB_00b99828;
      uVar21 = (ulong)*(ushort *)(*(long *)(lVar9 + 0x30) + uVar23 * 4);
      psVar15 = (short *)(*(long *)(lVar9 + 0x38) +
                         (ulong)*(uint *)(*(long *)(lVar9 + 8) + uVar21 * 0x18 + 8) * 2);
      uVar22 = (ulong)*(ushort *)(*(long *)(lVar9 + 0x30) + uVar23 * 4 + 2);
    }
    else {
LAB_00b99ac8:
      psVar15 = (short *)(*(long *)(lVar9 + 0x38) +
                         (ulong)*(uint *)(*(long *)(lVar9 + 8) + uVar22 * 0x18 + 8) * 2);
      uVar21 = uVar22;
      uVar22 = 0;
    }
  }
  goto LAB_00b99a24;
code_r0x00b99b70:
  if ((*(ushort *)((uVar22 & 0xfffffffffffffff8) + 0x12) & 3) - 1 < 2) goto LAB_00b998cc;
  lVar26 = *(long *)(lVar26 + 8);
  goto joined_r0x00b99b2c;
}

