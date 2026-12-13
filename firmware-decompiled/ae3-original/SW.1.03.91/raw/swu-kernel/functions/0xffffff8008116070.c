// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008116070
// address: 0xffffff8008116070
// body: available
// range: 0xffffff8008116070-0xffffff80081167cb inclusive
// range: 0xffffff80081167d0-0xffffff80081167db inclusive
// range: 0xffffff80081167e0-0xffffff8008116833 inclusive
// range: 0xffffff8008116838-0xffffff8008116903 inclusive
// range: 0xffffff8008116908-0xffffff800811691b inclusive
// range: 0xffffff8008116920-0xffffff8008116bdb inclusive
// range: 0xffffff8008116c80-0xffffff8008116c9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008116070
               (ulong *****param_1,long param_2,long param_3,uint param_4,long *param_5,
               long *param_6,long *param_7,long *param_8,long *param_9,char param_10)

{
  ulong ******ppppppuVar1;
  ulong *****pppppuVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong *****pppppuVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  undefined *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  ulong uVar17;
  code *pcVar18;
  int *piVar19;
  ulong ******ppppppuVar20;
  ulong ******ppppppuVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  int local_9c;
  long local_70;
  long local_68;
  int local_5c;
  long local_58;
  char local_4a;
  char local_49;
  ulong ******local_48;
  ulong ******local_40;
  ulong ******local_38;
  ulong ******local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar24 = 0;
  FUN_ffffff8008014090();
  lVar22 = 0;
  lVar23 = 0;
  local_30 = (ulong ******)&local_38;
  local_70 = 0;
  local_68 = 0;
  local_5c = 0;
  local_58 = 0;
  local_48 = (ulong ******)&local_48;
  local_40 = (ulong ******)&local_48;
  local_38 = local_30;
  do {
    pppppuVar10 = (ulong *****)*param_1;
joined_r0xffffff80081160f0:
    if (param_1 == pppppuVar10) {
      FUN_ffffff8008107b78(&local_38,1);
      ppppppuVar1 = local_40;
      if (&local_48 != (ulong *******)local_48) {
        pppppuVar10 = (ulong *****)*param_1;
        local_48[1] = param_1;
        *param_1 = (ulong ****)local_48;
        *ppppppuVar1 = pppppuVar10;
        pppppuVar10[1] = (ulong ****)ppppppuVar1;
      }
      puVar15 = (undefined8 *)sp_el0;
      *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
      lVar13 = tpidr_el1;
      plVar12 = (long *)(&DAT_ffffff8008981060 + lVar13);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar4) {
          *plVar12 = *plVar12 + (long)local_5c;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar7 = *(int *)(puVar15 + 2);
      *(int *)(puVar15 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      *param_5 = *param_5 + lVar22;
      *param_7 = *param_7 + lVar24;
      *param_6 = *param_6 + lVar23;
      *param_8 = *param_8 + local_58;
      *param_9 = *param_9 + local_68;
      return local_70;
    }
    ppppppuVar20 = (ulong ******)param_1[1];
    ppppppuVar21 = ppppppuVar20 + -4;
    pppppuVar10 = *ppppppuVar20;
    pppppuVar2 = ppppppuVar20[1];
    pppppuVar10[1] = (ulong ****)pppppuVar2;
    *pppppuVar2 = (ulong ****)pppppuVar10;
    *ppppppuVar20 = (ulong *****)&DAT_dead000000000100;
    ppppppuVar20[1] = (ulong *****)&DAT_dead000000000200;
    ppppppuVar1 = ppppppuVar21;
    if (((ulong)*ppppppuVar20 & 1) != 0) {
      ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
    }
    iVar7 = FUN_ffffff800826f530(0,ppppppuVar1);
    if (iVar7 != 0) goto LAB_ffffff80081162e8;
    *(long *)(param_3 + 0x30) = *(long *)(param_3 + 0x30) + 1;
    iVar7 = FUN_ffffff8008115e90(ppppppuVar21);
    if (iVar7 == 0) {
switchD_ffffff800811695c_caseD_3:
      if (((uint)ppppppuVar20[-4] >> 0x11 & 1) != 0) {
        FUN_ffffff8008148c60(ppppppuVar21);
      }
switchD_ffffff800811695c_caseD_1:
      FUN_ffffff80080fe170(ppppppuVar21);
LAB_ffffff80081162e8:
      local_48[1] = (ulong *****)ppppppuVar20;
      *ppppppuVar20 = (ulong *****)local_48;
      ppppppuVar20[1] = (ulong *****)&local_48;
      pppppuVar10 = (ulong *****)*param_1;
      local_48 = ppppppuVar20;
      goto joined_r0xffffff80081160f0;
    }
    if (((*(byte *)(param_3 + 0x28) >> 1 & 1) == 0) &&
       (cVar5 = FUN_ffffff800811ee38(ppppppuVar21), cVar5 != '\0'))
    goto switchD_ffffff800811695c_caseD_1;
    cVar5 = FUN_ffffff800811ee38(ppppppuVar21);
    if ((cVar5 != '\0') || (((uint)ppppppuVar20[-4] >> 0x11 & 1) != 0)) {
      *(long *)(param_3 + 0x30) = *(long *)(param_3 + 0x30) + 1;
    }
    uVar25 = 1;
    if (((*(uint *)(param_3 + 8) >> 7 & 1) == 0) &&
       (uVar25 = 0, ((uint)ppppppuVar20[-4] >> 0x11 & 1) != 0)) {
      uVar25 = *(uint *)(param_3 + 8) >> 6 & 1;
    }
    ppppppuVar1 = ppppppuVar21;
    if (((ulong)*ppppppuVar20 & 1) != 0) {
      ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
    }
    if (((uint)*ppppppuVar1 >> 0x14 & 1) == 0) {
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      uVar11 = (ulong)*ppppppuVar1 >> 4 & 1;
      local_4a = (char)uVar11;
      uVar17 = (ulong)ppppppuVar20[-4] >> 0xf & 1;
      local_49 = (char)uVar17;
      if (((ulong)ppppppuVar20[-4] & 0x6000) == 0) {
        bVar4 = (int)uVar17 == 0;
        if ((int)uVar11 == 0) goto LAB_ffffff8008116818;
      }
      else {
        lVar13 = FUN_ffffff800811eab0(ppppppuVar21);
        if ((lVar13 != 0) &&
           (pcVar18 = *(code **)(*(long *)(lVar13 + 0x68) + 0x88), pcVar18 != (code *)0x0)) {
          (*pcVar18)(ppppppuVar21,&local_4a,&local_49);
        }
        bVar4 = local_49 == '\0';
        if (local_4a == '\0') {
LAB_ffffff8008116818:
          if (!bVar4) {
            lVar22 = lVar22 + 1;
          }
          goto LAB_ffffff8008116204;
        }
      }
      lVar22 = lVar22 + 1;
      if (bVar4) {
        lVar23 = lVar23 + 1;
      }
    }
    else {
      local_4a = '\0';
      local_49 = '\0';
    }
LAB_ffffff8008116204:
    plVar12 = (long *)FUN_ffffff800811eab0(ppppppuVar21);
    if (local_4a == '\0') {
      if (local_49 != '\0') {
        if (plVar12 != (long *)0x0) {
          lVar13 = *plVar12;
          if (lVar13 != 0) goto LAB_ffffff800811622c;
          goto LAB_ffffff80081167a4;
        }
LAB_ffffff800811626c:
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        if (((uint)*ppppppuVar1 >> 0x13 & 1) != 0) goto LAB_ffffff8008116410;
      }
LAB_ffffff8008116284:
      uVar8 = (uint)ppppppuVar20[-4];
    }
    else {
      if (plVar12 == (long *)0x0) {
LAB_ffffff8008116264:
        if (local_49 != '\0') goto LAB_ffffff800811626c;
        goto LAB_ffffff8008116284;
      }
      lVar13 = *plVar12;
      if (lVar13 == 0) {
LAB_ffffff80081167a4:
        puVar15 = &DAT_ffffff80089e0248;
        pcVar18 = *(code **)(DAT_ffffff80089e0248 + 0x28);
        lVar13 = DAT_ffffff80089e0248;
        if (pcVar18 != (code *)0x0) goto LAB_ffffff8008116254;
LAB_ffffff80081167bc:
        uVar8 = (uint)*(undefined8 *)puVar15[0x20] & 1;
      }
      else {
LAB_ffffff800811622c:
        if (*(long *)(lVar13 + 0x28) == DAT_ffffff80089be9e8) {
          FUN_ffffff800819a730();
          lVar13 = FUN_ffffff8008246d58();
        }
        else {
          lVar13 = *(long *)(*(long *)(lVar13 + 0x28) + 0xd0);
        }
        puVar15 = (undefined8 *)(lVar13 + 0x58);
        pcVar18 = *(code **)(*(long *)(lVar13 + 0x58) + 0x28);
        lVar13 = *(long *)(lVar13 + 0x58);
        if (pcVar18 == (code *)0x0) goto LAB_ffffff80081167bc;
LAB_ffffff8008116254:
        uVar8 = (*pcVar18)(*(undefined8 *)(lVar13 + 0x30),1);
      }
      if (uVar8 == 0) goto LAB_ffffff8008116264;
LAB_ffffff8008116410:
      lVar24 = lVar24 + 1;
      uVar8 = (uint)ppppppuVar20[-4];
    }
    if ((uVar8 >> 0xf & 1) != 0) {
      lVar13 = sp_el0;
      if ((*(uint *)(lVar13 + 0x2c) >> 0x12 & 1) != 0) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        if ((((uint)*ppppppuVar1 >> 0x13 & 1) != 0) &&
           (((uint)*(undefined8 *)(param_2 + 0x1508) >> 2 & 1) != 0)) {
          local_68 = local_68 + 1;
          goto switchD_ffffff800811695c_caseD_1;
        }
      }
      local_58 = local_58 + 1;
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      FUN_ffffff800826f480(0x13,ppppppuVar1);
      goto switchD_ffffff800811695c_caseD_1;
    }
    uVar8 = 1;
    if (param_10 == '\0') {
      iVar7 = FUN_ffffff800813dfe8(ppppppuVar21,1,*(undefined8 *)(param_3 + 0x18),&local_28);
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      iVar9 = FUN_ffffff800826f4f0(2,ppppppuVar1);
      if (((uint)local_28 >> 0xd & 1) != 0) {
LAB_ffffff8008116908:
        uVar8 = 0;
        goto LAB_ffffff8008116428;
      }
      if (iVar7 == 0) {
        if (iVar9 != 0) {
          ppppppuVar1 = ppppppuVar21;
          if (((ulong)*ppppppuVar20 & 1) != 0) {
            ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
          }
          uVar8 = (uint)((ulong)*ppppppuVar1 >> 0x14) & 1 ^ 1;
          goto LAB_ffffff8008116428;
        }
        goto LAB_ffffff8008116908;
      }
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      if (((uint)*ppppppuVar1 >> 0x14 & 1) == 0) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        FUN_ffffff800826f480(2,ppppppuVar1);
        if ((iVar9 == 0 && iVar7 < 2) && (((uint)local_28 >> 2 & 1) == 0))
        goto switchD_ffffff800811695c_caseD_1;
      }
switchD_ffffff800811695c_caseD_2:
      if ((((uint)ppppppuVar20[-4] >> 0x11 & 1) != 0) &&
         (_DAT_ffffff8008ab2d88 * 2 < _DAT_ffffff8008ab2d90)) {
        FUN_ffffff8008148c60(ppppppuVar21);
      }
      local_5c = local_5c + 1;
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      FUN_ffffff800826f480(6,ppppppuVar1);
      goto switchD_ffffff800811695c_caseD_1;
    }
LAB_ffffff8008116428:
    ppppppuVar1 = ppppppuVar21;
    if (((ulong)*ppppppuVar20 & 1) != 0) {
      ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
    }
    if ((((ulong)ppppppuVar1[1] & 1) != 0) && (((uint)ppppppuVar20[-4] >> 0x11 & 1) == 0)) {
      if ((*(uint *)(param_3 + 8) >> 6 & 1) == 0) goto switchD_ffffff800811695c_caseD_1;
      iVar7 = FUN_ffffff8008146960(ppppppuVar21,param_1);
      if (iVar7 != 0) {
        plVar12 = (long *)FUN_ffffff800811eab0(ppppppuVar21);
        bVar6 = FUN_ffffff800811ee38(ppppppuVar21);
        if ((bVar6 & plVar12 != (long *)0x0) != 0) {
          uVar25 = 1;
          uVar3 = param_4 | 0x808;
          goto LAB_ffffff8008116928;
        }
        uVar25 = 1;
        goto LAB_ffffff80081164d0;
      }
      goto switchD_ffffff800811695c_caseD_2;
    }
    bVar6 = FUN_ffffff800811ee38(ppppppuVar21);
    if ((bVar6 & plVar12 != (long *)0x0) != 0) {
      uVar3 = param_4 | 0x800;
LAB_ffffff8008116928:
      local_9c = FUN_ffffff800813e2d8(ppppppuVar21,uVar3);
      switch(local_9c) {
      case 1:
        goto switchD_ffffff800811695c_caseD_1;
      case 2:
        goto switchD_ffffff800811695c_caseD_2;
      case 3:
        goto switchD_ffffff800811695c_caseD_3;
      case 4:
        goto switchD_ffffff800811695c_caseD_4;
      default:
        goto switchD_ffffff800811695c_default;
      }
    }
LAB_ffffff80081164d0:
    local_9c = 0;
switchD_ffffff800811695c_default:
    ppppppuVar1 = ppppppuVar21;
    if (((ulong)*ppppppuVar20 & 1) != 0) {
      ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
    }
    if (((uint)*ppppppuVar1 >> 4 & 1) == 0) goto LAB_ffffff8008116720;
    ppppppuVar1 = ppppppuVar21;
    if (((ulong)*ppppppuVar20 & 1) != 0) {
      ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
    }
    if ((((uint)*ppppppuVar1 >> 0x14 & 1) == 0) &&
       ((lVar13 = sp_el0, (*(uint *)(lVar13 + 0x2c) >> 0x12 & 1) == 0 ||
        (((uint)*(undefined8 *)(param_2 + 0x1508) >> 1 & 1) == 0)))) {
      FUN_ffffff80081204d8(ppppppuVar21,0x18);
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      FUN_ffffff800826f480(0x13,ppppppuVar1);
      goto switchD_ffffff800811695c_caseD_1;
    }
    if ((uVar25 != 1 || uVar8 != 0) || ((*(byte *)(param_3 + 0x28) & 1) == 0))
    goto switchD_ffffff800811695c_caseD_1;
    ppppppuVar1 = ppppppuVar21;
    if (((ulong)*ppppppuVar20 & 1) != 0) {
      ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
    }
    if (*(int *)((long)ppppppuVar1 + 0x1c) - (uint)(((ulong)ppppppuVar20[-4] & 0x6000) != 0) != 2)
    goto switchD_ffffff800811695c_caseD_1;
    if (plVar12 == (long *)0x0) {
      if ((((ulong)ppppppuVar20[-4] & 0x6000) != 0) &&
         (iVar7 = FUN_ffffff8008195e70(ppppppuVar21), iVar7 != 0)) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        FUN_ffffff800826f450(4,ppppppuVar1);
        FUN_ffffff80080fcfec(&DAT_ffffff80087936b8,s_pageout_ffffff80086a6368);
        goto LAB_ffffff8008116720;
      }
      goto switchD_ffffff800811695c_caseD_1;
    }
    if (*(long *)plVar12[0xd] == 0) goto switchD_ffffff800811695c_caseD_2;
    lVar13 = sp_el0;
    if ((*(uint *)(lVar13 + 0x2c) >> 0x17 & 1) == 0) {
      lVar13 = *plVar12;
      if (lVar13 == 0) {
        puVar14 = &DAT_ffffff80089e01f0;
      }
      else if (*(long *)(lVar13 + 0x28) == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730(lVar13);
        puVar14 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar14 = *(undefined **)(*(long *)(lVar13 + 0x28) + 0xd0);
      }
      pcVar18 = *(code **)(*(long *)(puVar14 + 0x58) + 0x28);
      if (pcVar18 == (code *)0x0) {
        uVar25 = (uint)**(undefined8 **)(puVar14 + 0x158) & 1;
      }
      else {
        uVar25 = (*pcVar18)(*(undefined8 *)(*(long *)(puVar14 + 0x58) + 0x30),1);
      }
      if (uVar25 != 0) {
        if (lVar13 == 0) {
          puVar14 = &DAT_ffffff80089e01f0;
        }
        else if (*(long *)(lVar13 + 0x28) == DAT_ffffff80089be9e8) {
          FUN_ffffff800819a730(lVar13);
          puVar14 = (undefined *)FUN_ffffff8008246d58();
        }
        else {
          puVar14 = *(undefined **)(*(long *)(lVar13 + 0x28) + 0xd0);
        }
        lVar13 = sp_el0;
        if (*(undefined **)(lVar13 + 0x6c8) != puVar14) goto switchD_ffffff800811695c_caseD_1;
      }
    }
    iVar7 = FUN_ffffff800810b870(ppppppuVar21);
    if (iVar7 != 0) {
      uStack_20 = 0;
      local_18 = 0;
      local_28 = 0x20;
      local_10 = 0x7fffffffffffffff;
      local_8 = 0x800000000;
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      FUN_ffffff800826f480(0x13,ppppppuVar1);
      iVar7 = (**(code **)plVar12[0xd])(ppppppuVar21,&local_28);
      if (iVar7 < 0) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        iVar9 = FUN_ffffff800826f530(0,ppppppuVar1);
        if (iVar9 != 0) {
          FUN_ffffff80080fe6a0(ppppppuVar21);
        }
        plVar16 = (long *)FUN_ffffff800811eab0(ppppppuVar21);
        if (plVar12 == plVar16) {
          if (iVar7 == -0x1c) {
            FUN_ffffff800826f480(1,plVar12 + 0xe);
          }
          else {
            FUN_ffffff800826f480(0,plVar12 + 0xe);
          }
        }
        FUN_ffffff80080fe170(ppppppuVar21);
      }
      else if (iVar7 == 0x80000) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        FUN_ffffff800826f450(0x13,ppppppuVar1);
        goto switchD_ffffff800811695c_caseD_2;
      }
      if (((uint)ppppppuVar20[-4] >> 0xf & 1) == 0) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        FUN_ffffff800826f450(0x13,ppppppuVar1);
      }
      FUN_ffffff80081204d8(ppppppuVar21,0x17);
      if (((uint)ppppppuVar20[-4] >> 0xf & 1) == 0) {
        ppppppuVar1 = ppppppuVar21;
        if (((ulong)*ppppppuVar20 & 1) != 0) {
          ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
        }
        if (((uint)*ppppppuVar1 >> 4 & 1) == 0) {
          ppppppuVar1 = ppppppuVar21;
          if (((ulong)*ppppppuVar20 & 1) != 0) {
            ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
          }
          iVar7 = FUN_ffffff800826f530(0,ppppppuVar1);
          if (iVar7 == 0) {
            ppppppuVar1 = ppppppuVar21;
            if (((ulong)*ppppppuVar20 & 1) != 0) {
              ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
            }
            if ((((uint)*ppppppuVar1 >> 4 & 1) != 0) || (((uint)ppppppuVar20[-4] >> 0xf & 1) != 0))
            goto switchD_ffffff800811695c_caseD_1;
            plVar12 = (long *)FUN_ffffff800811eab0(ppppppuVar21);
            goto LAB_ffffff8008116720;
          }
        }
      }
      goto LAB_ffffff80081162e8;
    }
LAB_ffffff8008116720:
    if (((ulong)ppppppuVar20[-4] & 0x6000) == 0) {
      if (plVar12 == (long *)0x0) goto switchD_ffffff800811695c_caseD_1;
switchD_ffffff800811695c_caseD_4:
      iVar7 = FUN_ffffff8008113e40(plVar12,ppppppuVar21,1);
      if (iVar7 == 0) goto switchD_ffffff800811695c_caseD_1;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar21 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      *ppppppuVar21 = (ulong *****)((ulong)*ppppppuVar21 & 0xfffffffffffffffe);
LAB_ffffff8008116768:
      if (local_9c == 4) {
        puVar15 = (undefined8 *)sp_el0;
        *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
        lVar13 = tpidr_el1;
        plVar12 = (long *)(&DAT_ffffff8008981080 + lVar13);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar4) {
            *plVar12 = *plVar12 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar7 = *(int *)(puVar15 + 2);
        *(int *)(puVar15 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      local_70 = local_70 + 1;
      local_38[1] = (ulong *****)ppppppuVar20;
      *ppppppuVar20 = (ulong *****)local_38;
      ppppppuVar20[1] = (ulong *****)&local_38;
      local_38 = ppppppuVar20;
    }
    else {
      iVar7 = FUN_ffffff8008100e20(ppppppuVar21,*(undefined4 *)(param_3 + 8));
      if (iVar7 == 0) goto switchD_ffffff800811695c_caseD_2;
      if (plVar12 != (long *)0x0) goto switchD_ffffff800811695c_caseD_4;
      ppppppuVar1 = ppppppuVar21;
      if (((ulong)*ppppppuVar20 & 1) != 0) {
        ppppppuVar1 = (ulong ******)((long)*ppppppuVar20 + -1);
      }
      if (*(int *)((long)ppppppuVar1 + 0x1c) != 1) goto switchD_ffffff800811695c_caseD_1;
      FUN_ffffff80080fe170(ppppppuVar21);
      piVar19 = (int *)((long)ppppppuVar20 + -4);
      Hint_Prefetch(piVar19,2,0,1);
      do {
        iVar7 = *piVar19;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar19,0x10);
        if (bVar4) {
          *piVar19 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) goto LAB_ffffff8008116768;
      local_70 = local_70 + 1;
    }
  } while( true );
}

