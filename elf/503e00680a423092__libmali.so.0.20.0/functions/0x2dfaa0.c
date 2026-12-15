// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_002dfaa0
// address: 0x2dfaa0
// body: available
// range: 0x2dfaa0-0x2e0b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002dfaa0(long param_1,long param_2,long param_3,uint param_4,int param_5,uint param_6,
            long *param_7,undefined4 *param_8,undefined1 *param_9,undefined8 param_10,
            undefined1 param_11)

{
  void *__s;
  int iVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  byte bVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  long local_88;
  char local_61;
  undefined4 local_60 [2];
  uint local_58 [2];
  long local_50;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if ((((*(uint *)(param_1 + 0x5a8) >> 1 & 1) != 0) || ((param_6 & 0xfffffff7) == 1)) ||
     (cVar4 = FUN_002df8a0(), cVar4 == '\0')) {
    return 3;
  }
  plVar23 = (long *)(param_3 + 0x40);
  uVar27 = 0;
  uVar25 = 0;
  do {
    lVar26 = *plVar23;
    if (lVar26 == 0) {
      uVar25 = uVar27;
    }
    else {
      lVar20 = *(long *)(param_1 + 0x79c0);
      if ((*(char *)(lVar26 + 0x821) == '\0') || (*(char *)(lVar26 + 0x820) != '\0')) {
        uVar8 = *(uint *)(param_1 + 0x79d4);
        if ((((uVar8 == *(uint *)(lVar26 + 0x5bc)) &&
             ((*(int *)(param_1 + 0x79d8) == *(int *)(lVar26 + 0x7f0) &&
              (*(int *)(param_1 + 0x79dc) == *(int *)(lVar26 + 0x7f4))))) &&
            (*(int *)(lVar26 + 0x7f8) == *(int *)(param_1 + 0x79e0))) &&
           ((param_4 < 2 || (*(int *)(lVar26 + 0x5c4) != 0)))) {
          if (uVar8 == 0) goto LAB_002dfbe8;
          uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
          uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
          uVar22 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
          lVar21 = (long)(int)uVar22;
          lVar15 = lVar20 + lVar21 * 0x28;
          lVar19 = lVar26 + lVar21 * 0x28;
          bVar17 = *(byte *)(lVar15 + 0x331);
          bVar2 = *(byte *)(lVar19 + 0x331);
          if (((*(char *)(lVar15 + 0x32f) == *(char *)(lVar19 + 0x32f)) &&
              (*(char *)(lVar15 + 0x330) == *(char *)(lVar19 + 0x330))) &&
             ((*(ulong *)(lVar15 + 0x328) & 0xff00ffffffff) ==
              (*(ulong *)(lVar19 + 0x328) & 0xff00ffffffff))) {
            while( true ) {
              lVar24 = (long)(int)(uint)bVar2 * 0x30;
              lVar19 = lVar26 + (long)(int)(uint)bVar2 * 0x30;
              lVar15 = lVar20 + (long)(int)(uint)bVar17 * 0x30;
              if (((*(int *)(lVar20 + lVar21 * 0x28 + 0x334) !=
                    *(int *)(lVar26 + lVar21 * 0x28 + 0x334)) ||
                  (*(int *)(lVar15 + 0x48) != *(int *)(lVar26 + lVar24 + 0x48))) ||
                 ((*(long *)(lVar20 + ((long)(int)(uint)bVar17 + 1) * 0x30 + 0x10) !=
                   *(long *)(lVar19 + 0x40) ||
                  ((lVar15 = *(long *)(lVar15 + 0x28),
                   *(int *)(lVar15 + 0x10) != *(int *)(lVar19 + 0x38) ||
                   (lVar15 = *(long *)(lVar15 + 0x38), lVar15 == 0)))))) break;
              FUN_00391e40(lVar15,&local_48);
              cVar4 = FUN_0039f520(&local_48,lVar26 + lVar24 + 0x30);
              if (cVar4 == '\0') {
                if ((*(char *)(lVar26 + 0x820) != '\0') && (*(int *)(lVar26 + 8) == 1)) {
                  FUN_003a37a0(lVar26 + 0x810);
                  FUN_002dd0a0(*(undefined8 *)(lVar26 + 0x838));
                  iVar5 = *(int *)(lVar26 + 0x824);
                  piVar11 = (int *)(*(long *)(lVar26 + 0x800) + 0x62c);
                  do {
                    cVar4 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                    if (bVar3) {
                      *piVar11 = *piVar11 - iVar5;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                  *(undefined1 *)(lVar26 + 0x820) = 0;
                }
                goto LAB_002dfd48;
              }
              uVar8 = *(uint *)(param_1 + 0x79d4) &
                      (*(uint *)(param_1 + 0x79d4) - (1 << (ulong)((int)uVar22 + 1U & 0x1f)) ^
                      0xffffffff);
              uVar6 = 0x1f - (int)LZCOUNT(uVar8);
              uVar22 = (ulong)uVar6;
              if (uVar8 == 0) goto LAB_002dfbe8;
              lVar21 = (long)(int)uVar6;
              lVar15 = lVar20 + lVar21 * 0x28;
              lVar19 = lVar26 + lVar21 * 0x28;
              bVar17 = *(byte *)(lVar15 + 0x331);
              bVar2 = *(byte *)(lVar19 + 0x331);
              if (((*(char *)(lVar15 + 0x32f) != *(char *)(lVar19 + 0x32f)) ||
                  (*(char *)(lVar15 + 0x330) != *(char *)(lVar19 + 0x330))) ||
                 ((*(ulong *)(lVar15 + 0x328) & 0xff00ffffffff) !=
                  (*(ulong *)(lVar19 + 0x328) & 0xff00ffffffff))) break;
            }
          }
        }
      }
    }
LAB_002dfd48:
    plVar23 = plVar23 + 1;
    if (uVar27 != 0) goto LAB_002dfd58;
    uVar27 = 1;
  } while( true );
LAB_002e0a20:
  iVar7 = FUN_00262c40(*plVar23 + 0x40,0,lVar20);
  *plVar23 = 0;
  plVar23 = plVar23 + 1;
  if (iVar7 != 0) goto LAB_002e09b8;
  goto LAB_002e0a34;
LAB_002dfd58:
  lVar20 = param_3 + (ulong)uVar25 * 8;
  if (*(long *)(lVar20 + 0x40) != 0) {
    return 3;
  }
  lVar26 = FUN_002dcae0(param_1,*(undefined8 *)(param_1 + 0x79c0));
  if (lVar26 == 0) {
    FUN_002b8dc0(param_1,2);
    *(undefined8 *)(lVar20 + 0x40) = 0;
    return 0;
  }
  *(undefined4 *)(lVar26 + 0x5bc) = *(undefined4 *)(param_1 + 0x79d4);
  *(undefined4 *)(lVar26 + 0x7f0) = *(undefined4 *)(param_1 + 0x79d8);
  *(undefined4 *)(lVar26 + 0x7f4) = *(undefined4 *)(param_1 + 0x79dc);
  *(undefined4 *)(lVar26 + 0x7f8) = *(undefined4 *)(param_1 + 0x79e0);
  for (iVar5 = FUN_00209fc8(param_1 + 0x79d4); -1 < iVar5;
      iVar5 = FUN_00209fe0(param_1 + 0x79d4,iVar5)) {
    uVar22 = (ulong)*(byte *)(lVar26 + (long)iVar5 * 0x28 + 0x331);
    lVar19 = uVar22 * 0x30;
    lVar15 = lVar26 + lVar19;
    *(undefined4 *)(lVar26 + uVar22 * 0x30 + 0x38) =
         *(undefined4 *)(*(long *)(lVar15 + 0x28) + 0x10);
    lVar21 = *(long *)(*(long *)(lVar15 + 0x28) + 0x38);
    if (lVar21 == 0) {
      *(undefined4 *)(lVar15 + 0x30) = 0;
      *(undefined4 *)(lVar15 + 0x34) = 0;
    }
    else {
      FUN_00391e40(lVar21,lVar26 + lVar19 + 0x30);
    }
  }
  if (*(uint *)(param_3 + 0x38) < 2) {
    piVar11 = (int *)(param_3 + 0x28);
  }
  else {
    piVar11 = *(int **)(param_3 + 0x30);
  }
  if ((param_4 < 2) && (*(int *)(lVar26 + 0x5b0) == 0)) {
    *(undefined4 *)(lVar26 + 0x5c4) = 0;
    *(undefined1 *)(lVar26 + 0x5b9) = 0;
    *(undefined1 *)(lVar26 + 0x5c8) = 0x9f;
    *(long *)(lVar20 + 0x40) = lVar26;
  }
  else {
    FUN_002fe0a0(lVar26,(piVar11[(ulong)(*(uint *)(param_3 + 0x38) - 1) * 2 + 1] + 1) - *piVar11,
                 param_4,param_11);
    *(long *)(lVar20 + 0x40) = lVar26;
  }
LAB_002dfbe8:
  if (*(char *)(lVar26 + 0x820) != '\0') {
LAB_002dfbf0:
    if (*(char *)(lVar26 + 0x822) == '\0') {
      if (*(int *)(lVar26 + 0x840) == 0) {
        return 3;
      }
      if (*(int *)(lVar26 + 0x840) == 2) {
        FUN_003a37a0(lVar26 + 0x810);
        iVar5 = *(int *)(lVar26 + 0x824);
        piVar11 = (int *)(*(long *)(lVar26 + 0x800) + 0x62c);
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar3) {
            *piVar11 = *piVar11 - iVar5;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        *(undefined1 *)(lVar26 + 0x820) = 0;
        return 3;
      }
      *(undefined1 *)(lVar26 + 0x822) = 1;
    }
LAB_002dfc00:
    *(undefined4 *)(param_2 + 0x2a210) = 0;
    *(int *)(param_2 + 0x2a214) = *(int *)(lVar26 + 0x828) + -1;
    *param_7 = param_2 + 0x2a210;
    *param_8 = 1;
    *(undefined4 *)(param_1 + 0x823c) = *(undefined4 *)(lVar26 + 0x82c);
    if ((-1 < *(int *)(lVar26 + 0x830)) && (*(uint *)(param_1 + 0x8234) < 0x1868)) {
      cVar4 = FUN_0028f340(param_1,&local_48,&local_50);
      if ((cVar4 != '\0') &&
         ((*(int *)(lVar26 + 0x830) == (int)local_50 && (*(long *)(lVar26 + 0x838) != 0)))) {
        iVar5 = FUN_002dcdc0(param_1,lVar26,param_5,&local_48,param_7,param_8);
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0x8234) = 0;
          return 1;
        }
        *(int *)(param_1 + 0x8234) = *(int *)(param_1 + 0x8234) + 1;
      }
    }
    if (*(long *)(param_1 + 0x79b8) != lVar26 + 0x848) {
      *(long *)(param_1 + 0x79b8) = lVar26 + 0x848;
      FUN_003609a0(param_1 + 0x667d0);
    }
    uVar25 = *(uint *)(param_2 + 0xc);
    *(long *)(param_2 + ((ulong)uVar25 + 0x5000) * 8 + 0x2178) = lVar26;
    *(uint *)(param_2 + 0xc) = uVar25 + 1;
    if (*(int *)(lVar26 + 0x5c4) == 0) {
      return 2;
    }
    *param_9 = *(undefined1 *)(lVar26 + 0x5c8);
    return 2;
  }
  if (*(char *)(lVar26 + 0x821) != '\0') {
    return 3;
  }
  if (*(uint *)(lVar26 + 0x808) < 4) {
    *(uint *)(lVar26 + 0x808) = *(uint *)(lVar26 + 0x808) + 1;
    return 3;
  }
  if (0x3ffffff < *(uint *)(*(long *)(lVar26 + 0x800) + 0x62c)) {
    return 3;
  }
  lVar20 = **(long **)(*(long *)(param_1 + 0xcc8) + 0x278);
  if (((*(int *)(param_1 + 0x8228) == 0) || (*(int *)(param_1 + 0x8228) != *(int *)(lVar20 + 8))) ||
     (*(int *)(param_1 + 0x822c) != *(int *)(lVar20 + 0xc))) {
    *(undefined4 *)(param_1 + 0x8230) = 0;
  }
  else if (4 < *(uint *)(param_1 + 0x8230)) {
    return 3;
  }
  if (50000 < *(uint *)(*(long *)(param_1 + 0x8220) + 0x628)) {
    return 3;
  }
  local_61 = '\0';
  *(undefined8 *)(param_1 + 0x8228) = *(undefined8 *)(lVar20 + 8);
  *(int *)(param_1 + 0x8230) = *(int *)(param_1 + 0x8230) + 1;
  *(undefined4 *)(lVar26 + 0x840) = 0;
  *(undefined1 *)(lVar26 + 0x822) = 0;
  lVar20 = FUN_00262ac0(param_1,0x880,0x2de020,1);
  if (lVar20 == 0) {
    return 3;
  }
  *(undefined1 *)(lVar20 + 0x878) = param_11;
  if (*(uint *)(param_3 + 0x38) < 2) {
    piVar11 = (int *)(param_3 + 0x28);
  }
  else {
    piVar11 = *(int **)(param_3 + 0x30);
  }
  __s = (void *)(lVar20 + 0x38);
  uVar8 = 0;
  *(int *)(lVar20 + 0x860) =
       (piVar11[(ulong)(*(uint *)(param_3 + 0x38) - 1) * 2 + 1] + 1) - *piVar11;
  memset(__s,0,0x808);
  *(undefined8 *)(lVar20 + 0x38) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(lVar20 + 0x54c) = 0xffffffff;
  *(undefined8 *)(lVar26 + 0x838) = 0;
  *(undefined1 *)(lVar26 + 0x821) = 1;
  local_60[0] = *(undefined4 *)(param_1 + 0x79d8);
  uVar25 = *(uint *)(param_1 + 0x79dc);
  uVar27 = *(uint *)(param_1 + 0x79e0);
  for (uVar6 = FUN_00209fc8(local_60); -1 < (int)uVar6; uVar6 = FUN_00209fe0(local_60,uVar6)) {
    if ((*(int *)(lVar26 + (long)(int)uVar6 * 0x28 + 0x328) == 0x1406) &&
       ((uVar27 >> (ulong)(uVar6 & 0x1f) & 1) != 1 || (uVar25 >> (ulong)(uVar6 & 0x1f) & 1) != 1)) {
      uVar8 = uVar8 | 1 << (ulong)(uVar6 & 0x1f);
    }
  }
  local_58[0] = uVar8;
  for (iVar5 = FUN_00209fc8(local_58); -1 < iVar5; iVar5 = FUN_00209fe0(local_58,iVar5)) {
    lVar15 = lVar26 + (long)iVar5 * 0x28;
    *(undefined1 *)(lVar15 + 0x32c) = 1;
    *(uint *)(lVar15 + 0x340) = *(uint *)(lVar15 + 0x340) & 0xfff1ffff | 0xc0000;
    *(char *)(lVar15 + 0x32e) = *(char *)(lVar15 + 0x32d) << 1;
  }
  *(undefined1 *)(lVar26 + 0x5c9) = 0;
  *(undefined4 *)(lVar26 + 0x5e8) = 0;
  *(uint *)(lVar20 + 0x30) =
       *(uint *)(param_1 + 0x79d4) & (*(uint *)(param_1 + 0x79d8) ^ 0xffffffff);
  FUN_002e0ba0(lVar26);
  FUN_002e0ba0(lVar26,param_1 + 0x79d8);
  for (iVar5 = FUN_00209fc8(lVar26 + 0x5bc); -1 < iVar5; iVar5 = FUN_00209fe0(lVar26 + 0x5bc,iVar5))
  {
    lVar15 = lVar26 + (ulong)*(byte *)(lVar26 + (long)iVar5 * 0x28 + 0x331) * 0x30;
    if (*(long *)(lVar15 + 0x40) != 0) {
      lVar19 = FUN_00361600(lVar26 + 0x848,iVar5);
      *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) - (int)*(undefined8 *)(lVar15 + 0x40);
      FUN_00361620(lVar26 + 0x848,iVar5,1);
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_003615c0(lVar26 + 0x848,*(undefined1 *)(lVar26 + 0x5c9));
  }
  iVar5 = *(int *)(param_3 + 0x1c);
  uVar25 = *(int *)(lVar20 + 0x860) + 0x3fU & 0xffffffc0;
  *(uint *)(lVar20 + 0x860) = uVar25;
  uVar27 = iVar5 + 0x3fU & 0xffffffc0;
  for (piVar11 = (int *)(lVar26 + 0x5f4);
      piVar11 != (int *)(lVar26 + (ulong)*(uint *)(lVar26 + 0x5e8) * 0x20 + 0x5f4);
      piVar11 = piVar11 + 8) {
    uVar27 = uVar27 + uVar25 * *piVar11;
  }
  lVar15 = lVar26 + 0x810;
  iVar5 = FUN_003a3620(*(long *)(lVar26 + 0x800) + 0x10,lVar15,uVar27,6);
  if (iVar5 == 0) {
    iVar5 = FUN_003a3900(lVar15,lVar20 + 0x840);
    if (iVar5 == 0) {
      lVar24 = *(long *)(lVar26 + 0x810);
      lVar19 = lVar26 + 0x848;
      lVar21 = *(long *)(lVar20 + 0x840);
      local_88 = 0;
      FUN_00361580(lVar19,lVar24);
      *(long *)(lVar20 + 0x60) = lVar21;
      uVar25 = *(uint *)(param_3 + 0x1c);
      lVar21 = lVar21 + (ulong)uVar25;
      *(long *)(lVar20 + 0x870) = lVar21;
      lVar24 = (ulong)uVar25 + lVar24;
      *(uint *)(lVar20 + 0x87c) = uVar27 - *(int *)(param_3 + 0x1c);
      lVar14 = lVar26 + 0x608;
      for (; (uint)local_88 < *(uint *)(lVar26 + 0x5e8); local_88 = local_88 + 1) {
        lVar16 = lVar20 + local_88 * 8;
        uVar22 = lVar21 + 0x3fU & 0xffffffffffffffc0;
        *(ulong *)(lVar16 + 0x2e8) = uVar22;
        *(undefined4 *)(lVar16 + local_88 * -4 + 0x368) = *(undefined4 *)(lVar14 + -0x14);
        *(int *)(lVar20 + 0x3a8) = *(int *)(lVar20 + 0x3a8) + 1;
        uVar25 = *(int *)(lVar14 + -0x14) * *(int *)(lVar20 + 0x860);
        for (uVar6 = FUN_00209fc8(lVar14); -1 < (int)uVar6; uVar6 = FUN_00209fe0(lVar14,uVar6)) {
          lVar12 = (long)(int)uVar6;
          lVar21 = lVar26 + lVar12 * 0x28;
          lVar16 = lVar20 + lVar12 * 0x28;
          *(ulong *)(lVar16 + 0x70) = uVar22 + *(uint *)(lVar21 + 0x338);
          *(undefined4 *)(lVar16 + 0x7c) = *(undefined4 *)(lVar14 + -0x14);
          if ((*(int *)(lVar21 + 0x328) == 0x8368) || (*(int *)(lVar21 + 0x328) == 0x8d9f)) {
            *(undefined4 *)(lVar20 + lVar12 * 0x28 + 0x80) = 1;
          }
          else {
            *(uint *)(lVar16 + 0x80) = (uint)*(byte *)(lVar21 + 0x32d);
          }
          lVar21 = lVar20 + lVar12 * 0x28;
          bVar17 = *(byte *)(lVar26 + lVar12 * 0x28 + 0x32c);
          *(uint *)(lVar21 + 0x84) = (uint)bVar17;
          if (bVar17 == 1) {
LAB_002e032c:
            *(byte *)(lVar21 + 0x88) = bVar17;
          }
          else if (bVar17 == 0) {
            *(undefined1 *)(lVar21 + 0x88) = 0;
          }
          else if (bVar17 == 3) {
            bVar17 = 4;
            if (uVar6 != *(uint *)(lVar20 + 0x54c)) {
              bVar17 = 2;
            }
            goto LAB_002e032c;
          }
          if ((uVar8 >> (ulong)(uVar6 & 0x1f) & 1) != 0) {
            *(undefined1 *)(lVar20 + lVar12 * 0x28 + 0x88) = 3;
          }
        }
        puVar9 = (ulong *)FUN_00361640(lVar19,*(undefined4 *)(lVar14 + -0x18));
        *(uint *)((long)puVar9 + 0xc) = uVar25;
        *puVar9 = lVar24 + 0x3fU & 0xffffffffffffc0 | *puVar9 & 0xff0000000000003f;
        lVar24 = (ulong)uVar25 + (lVar24 + 0x3fU & 0xffffffffffffffc0);
        lVar21 = uVar22 + uVar25;
        FUN_00361660(lVar19,*(undefined4 *)(lVar14 + -0x18),1);
        lVar14 = lVar14 + 0x20;
      }
      piVar11 = (int *)(lVar26 + 8);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = *piVar11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *(uint *)(lVar20 + 0x868) = param_6;
      *(long *)(lVar20 + 0x28) = lVar26;
      *(int *)(lVar20 + 0x864) = param_5;
      uVar13 = *(undefined8 *)(lVar26 + 0x20);
      local_48 = 0;
      if (*(uint *)(param_3 + 0x38) < 2) {
        piVar11 = (int *)(param_3 + 0x28);
      }
      else {
        piVar11 = *(int **)(param_3 + 0x30);
      }
      iVar5 = *piVar11;
      iVar1 = piVar11[(ulong)(*(uint *)(param_3 + 0x38) - 1) * 2 + 1];
      iVar7 = FUN_0025e540(uVar13,&local_48);
      if (iVar7 == 0) {
        if (local_48 == 0) {
LAB_002e09b4:
          iVar7 = 3;
        }
        else {
          lVar19 = (ulong)*(uint *)(lVar20 + 0x548) * 0x28 + 0x560;
          lVar21 = (long)__s + lVar19;
          iVar7 = FUN_003905c0(lVar21,local_48 + 0x50,*(undefined4 *)(param_3 + 0x18),
                               *(undefined4 *)(param_3 + 0x1c));
          if (iVar7 == 0) {
            FUN_003a5360(lVar21);
            uVar18 = *(undefined8 *)((long)__s + lVar19);
            piVar11 = (int *)(local_48 + 8);
            do {
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
              if (bVar3) {
                *piVar11 = *piVar11 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            uVar25 = *(uint *)(lVar20 + 0x548) + 1;
            lVar19 = lVar20 + (ulong)*(uint *)(lVar20 + 0x548) * 8;
            *(long *)(lVar19 + 0x438) = local_48;
            *(undefined8 *)(lVar19 + 0x3b0) = uVar13;
            *(undefined8 *)(lVar20 + 0x58) = uVar18;
            *(int *)(lVar20 + 0x48) = iVar5;
            *(uint *)(lVar20 + 0x548) = uVar25;
            *(int *)(lVar20 + 0x4c) = iVar1;
            *(int *)(lVar20 + 0x50) = (iVar1 + 1) - iVar5;
            *(undefined4 *)(lVar20 + 0x54) = 0;
            iVar5 = FUN_00209fc8(param_1 + 0x79d4);
            for (; -1 < iVar5; iVar5 = FUN_00209fe0(param_1 + 0x79d4,iVar5)) {
              lVar19 = (long)iVar5;
              uVar6 = *(uint *)(lVar20 + 0x548);
              uVar22 = (ulong)*(byte *)(lVar26 + lVar19 * 0x28 + 0x331);
              uVar8 = uVar25;
              if (uVar25 < uVar6) {
                lVar21 = *(long *)((long)__s + ((ulong)uVar25 + 0x6e) * 8 + 8);
                while (lVar21 != *(long *)(lVar26 + uVar22 * 0x30 + 0x28)) {
                  uVar8 = uVar8 + 1;
                  if (uVar6 <= uVar8) break;
                  lVar21 = *(long *)((long)__s + (ulong)uVar8 * 8 + 0x378);
                }
              }
              if (uVar8 == uVar6) {
                lVar21 = lVar26 + uVar22 * 0x30;
                local_50 = 0;
                iVar7 = FUN_0025e540(*(undefined8 *)(lVar21 + 0x28),&local_50);
                if (iVar7 != 0) goto LAB_002e09b8;
                if (local_50 == 0) goto LAB_002e09b4;
                iVar7 = FUN_003905c0(&local_48,local_50 + 0x50,0xffffffffffffffff);
                if (iVar7 != 0) goto LAB_002e09b8;
                FUN_003a5360(&local_48);
                piVar11 = (int *)(local_50 + 8);
                do {
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                  if (bVar3) {
                    *piVar11 = *piVar11 + 1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                uVar8 = *(uint *)(lVar20 + 0x548);
                uVar10 = (ulong)uVar8;
                lVar24 = lVar20 + uVar10 * 8;
                *(long *)(lVar24 + 0x438) = local_50;
                *(undefined8 *)(lVar24 + 0x3b0) = *(undefined8 *)(lVar21 + 0x28);
                *(long *)(lVar24 + 0x4c0) = local_48;
                *(long *)((long)__s + uVar10 * 0x28 + 0x560) = local_48;
                *(undefined8 *)((long)__s + uVar10 * 0x28 + 0x568) = uStack_40;
                *(undefined8 *)((long)__s + uVar10 * 0x28 + 0x570) = local_38;
                *(undefined8 *)((long)__s + uVar10 * 0x28 + 0x578) = uStack_30;
                *(undefined8 *)((long)__s + uVar10 * 0x28 + 0x580) = local_28;
                *(uint *)(lVar20 + 0x548) = uVar8 + 1;
                lVar21 = local_48;
              }
              else {
                lVar21 = *(long *)((long)__s + (ulong)uVar8 * 8 + 0x488);
              }
              lVar14 = lVar26 + lVar19 * 0x28;
              lVar16 = lVar26 + uVar22 * 0x30;
              lVar12 = *(long *)(lVar16 + 0x28);
              lVar24 = (ulong)*(uint *)(lVar14 + 0x334) + *(long *)(lVar26 + uVar22 * 0x30 + 0x40);
              if (*(long *)(lVar12 + 0x38) == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(uint *)(lVar12 + 0x5e8);
              }
              if ((ulong)uVar8 <
                  lVar24 + (ulong)*(uint *)(lVar20 + 0x4c) * (ulong)*(uint *)(lVar16 + 0x48) +
                  (ulong)*(byte *)(lVar14 + 0x32e)) goto LAB_002e09b4;
              *(long *)((long)__s + lVar19 * 0x28 + 0x30) = lVar21 + lVar24;
              *(undefined4 *)((long)__s + lVar19 * 0x28 + 0x40) =
                   *(undefined4 *)(lVar26 + uVar22 * 0x30 + 0x48);
            }
            uVar25 = 0;
            plVar23 = (long *)(lVar20 + 0x3b0);
LAB_002e0a34:
            bVar3 = uVar25 < *(uint *)(lVar20 + 0x548);
            uVar25 = uVar25 + 1;
            if (bVar3) goto LAB_002e0a20;
            *(undefined1 *)(lVar26 + 0x820) = 1;
            piVar11 = (int *)(*(long *)(lVar26 + 0x800) + 0x62c);
            *(uint *)(lVar26 + 0x824) = uVar27;
            do {
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
              if (bVar3) {
                *piVar11 = *piVar11 + uVar27;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            iVar7 = FUN_00262d60(param_1,lVar20,&local_61);
            if ((iVar7 == 0) || (local_61 != '\0')) {
              piVar11 = (int *)(*(long *)(param_1 + 0x8220) + 0x628);
              do {
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar3) {
                  *piVar11 = *piVar11 + param_5;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 != 0) {
                return 3;
              }
              if (*(char *)(lVar26 + 0x820) == '\0') goto LAB_002dfc00;
              goto LAB_002dfbf0;
            }
          }
        }
      }
LAB_002e09b8:
      *(undefined1 *)(lVar26 + 0x820) = 0;
      piVar11 = (int *)(*(long *)(lVar26 + 0x800) + 0x62c);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = *piVar11 - uVar27;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_002ddf00(lVar20,iVar7);
    }
    FUN_003a37a0(lVar15);
  }
  FUN_00262ba0(lVar20);
  return 3;
}

