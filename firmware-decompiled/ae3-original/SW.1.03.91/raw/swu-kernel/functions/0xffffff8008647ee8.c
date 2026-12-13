// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008647ee8
// address: 0xffffff8008647ee8
// body: available
// range: 0xffffff8008647ee8-0xffffff8008648033 inclusive
// range: 0xffffff8008648038-0xffffff800864805b inclusive
// range: 0xffffff8008648060-0xffffff8008648063 inclusive
// range: 0xffffff8008648070-0xffffff8008648073 inclusive
// range: 0xffffff8008648078-0xffffff8008648843 inclusive
// range: 0xffffff8008648848-0xffffff80086496c3 inclusive
// range: 0xffffff80086496c8-0xffffff800864982b inclusive
// range: 0xffffff8008649830-0xffffff800864998b inclusive
// range: 0xffffff8008649990-0xffffff8008649f83 inclusive
// range: 0xffffff800864a0d4-0xffffff800864a1bf inclusive
// range: 0xffffff800864a24c-0xffffff800864a2b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ffffff8008647ee8
          (long *param_1,int param_2,long param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,long param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  ushort *puVar14;
  uint uVar15;
  short sVar16;
  char cVar17;
  ushort *puVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong local_30;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  puVar18 = (ushort *)param_1[0x57];
  lVar8 = FUN_ffffff8008512bb0(param_3,param_4,param_5,&DAT_ffffff8008a78b40,param_6,param_2);
  if (lVar8 == 0) {
    return 0xffffff97;
  }
  if (param_7 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008648064);
    (*pcVar4)();
  }
  local_18 = *(uint *)((long)param_1 + 0x6c);
  iVar5 = FUN_ffffff8008298b38(param_3,1,4,&local_18);
  if (iVar5 != 0) goto LAB_ffffff8008647f7c;
  lVar22 = param_1[0x82];
  if (lVar22 == 0) {
    lVar22 = param_1[0x7a];
  }
  iVar5 = FUN_ffffff8008270990(lVar22);
  iVar5 = FUN_ffffff8008298b38(param_3,2,iVar5 + 1,lVar22);
  if (iVar5 != 0) goto LAB_ffffff8008647f7c;
  local_18 = _DAT_ffffff8008adcca0;
  iVar5 = FUN_ffffff8008298b38(param_3,0x2e,4,&local_18);
  if (iVar5 != 0) goto LAB_ffffff8008647f7c;
  if ((param_2 != 3) || (uVar9 = *(ulong *)(param_7 + 0x10), 0xd < uVar9))
  goto switchD_ffffff80086480a8_default;
  switch(uVar9 & 0xffffffff) {
  case 0:
    local_18 = CONCAT31(local_18._1_3_,(char)param_1[0x62]);
    iVar5 = FUN_ffffff8008298b38(param_3,0x3d,1,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)param_1 + 0x311));
    iVar5 = FUN_ffffff8008298b38(param_3,0x3e,1,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)((long)param_1 + 0x314);
    iVar5 = FUN_ffffff8008298b38(param_3,0x3f,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)(param_1 + 99);
    iVar5 = FUN_ffffff8008298b38(param_3,0x40,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)param_1 + 0x31c));
    iVar5 = FUN_ffffff8008298b38(param_3,0x59,1,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT31(local_18._1_3_,(char)param_1[0x5e]);
    iVar5 = FUN_ffffff8008298b38(param_3,0x2b,1,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)param_1 + 0x2f1));
    iVar5 = FUN_ffffff8008298b38(param_3,0x7b,1,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT22(local_18._2_2_,*(undefined2 *)((long)param_1 + 0x2f4));
    iVar5 = FUN_ffffff8008298b38(param_3,0x38,2,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT22(local_18._2_2_,*(undefined2 *)((long)param_1 + 0x2f6));
    iVar5 = FUN_ffffff8008298b38(param_3,0x7c,2,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)param_1 + 0x2f2));
    iVar5 = FUN_ffffff8008298b38(param_3,0x85,1,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)(param_1 + 0x5f);
    iVar5 = FUN_ffffff8008298b38(param_3,0xde,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)((long)param_1 + 0x2fc);
    iVar5 = FUN_ffffff8008298b38(param_3,0xdf,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)(param_1 + 0x60);
    iVar5 = FUN_ffffff8008298b38(param_3,0xe0,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    uVar11 = *(uint *)((long)param_1 + 0x2d4);
    if ((uVar11 >> 8 & 1) != 0) {
      iVar5 = FUN_ffffff8008298b38(param_3,0x68,0,0);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
    }
    if ((uVar11 >> 10 & 1) != 0) {
      iVar5 = FUN_ffffff8008298b38(param_3,0x73,0,0);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
    }
    if ((uVar11 >> 0xe & 1) != 0) {
      iVar5 = FUN_ffffff8008298b38(param_3,0x82,0,0);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
    }
    if ((uVar11 >> 0xd & 1) != 0) {
      iVar5 = FUN_ffffff8008298b38(param_3,0x83,0,0);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
    }
    if ((uVar11 >> 0xf & 1) != 0) {
      iVar5 = FUN_ffffff8008298b38(param_3,0x8b,0,0);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
    }
    if (((uVar11 >> 0x10 & 1) != 0) && (iVar5 = FUN_ffffff8008298b38(param_3,0x8c,0,0), iVar5 != 0))
    goto LAB_ffffff8008647f7c;
    *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
  case 1:
    iVar5 = FUN_ffffff8008298b38(param_3,0x39,*(int *)((long)param_1 + 0x304) << 2,param_1[0x61]);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)param_1 + 0x35a));
    iVar5 = FUN_ffffff8008298b38(param_3,0x56,1,&local_18);
    if ((iVar5 != 0) ||
       (((*(uint *)((long)param_1 + 0x2d4) >> 7 & 1) != 0 &&
        (iVar5 = FUN_ffffff8008298b38(param_3,0x66,0,0), iVar5 != 0)))) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)((long)param_1 + 0x35c);
    iVar5 = FUN_ffffff8008298b38(param_3,0x71,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    local_18 = *(uint *)(param_1 + 0x6c);
    iVar5 = FUN_ffffff8008298b38(param_3,0x72,4,&local_18);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    if ((*(uint *)((long)param_1 + 0x2d4) >> 0x13 & 1) != 0) {
      local_18 = *(uint *)((long)param_1 + 0x364);
      iVar5 = FUN_ffffff8008298b38(param_3,0x90,4,&local_18);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    }
    if (((*(int *)((long)param_1 + 0x35c) != 0) || ((int)param_1[0x6c] != 0)) &&
       (*(long *)(*param_1 + 0x210) != 0)) {
      local_20 = 0;
      local_1c = 0;
      iVar5 = (**(code **)(*param_1 + 0x210))(param_1 + 0x54,&local_20,&local_1c);
      if (iVar5 == 0) {
        local_18 = local_20;
        iVar5 = FUN_ffffff8008298b38(param_3,0x69,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        local_18 = local_1c;
        iVar5 = FUN_ffffff8008298b38(param_3,0x6a,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      }
    }
    *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
switchD_ffffff80086480a8_caseD_2:
    iVar5 = FUN_ffffff800863ba18(param_3,0x20,(short)param_1[0x5a]);
    if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
switchD_ffffff80086480a8_caseD_3:
    lVar22 = *(long *)(param_3 + 0xc0);
    uVar9 = (ulong)*(uint *)(param_3 + 0xb8);
    iVar5 = FUN_ffffff8008298b38(param_3,0x16,0,0);
    if ((iVar5 < 0) || (lVar22 + uVar9 == 0)) goto LAB_ffffff8008647f7c;
    local_30 = *(ulong *)(param_7 + 0x18) & 0xffffffff;
    sVar16 = (short)(lVar22 + uVar9);
    if ((uint)*(ulong *)(param_7 + 0x18) < 3) {
      do {
        plVar21 = (long *)param_1[local_30 + 0x73];
        if (plVar21 != (long *)0x0) {
          uVar11 = *(uint *)(param_3 + 0xb8);
          lVar25 = *(long *)(param_3 + 0xc0);
          iVar5 = FUN_ffffff8008298b38(param_3,local_30,0,0);
          lVar24 = lVar25 + (ulong)uVar11;
          if (iVar5 < 0 || lVar24 == 0) goto LAB_ffffff8008647f7c;
          if (*(long *)(param_7 + 0x20) == 0) {
            if (*(char *)((long)plVar21 + 0x1e) != '\0') {
              iVar5 = FUN_ffffff8008298b38(param_3,3,0x10,(long)plVar21 + 0x21);
              if (iVar5 != 0) goto LAB_ffffff8008647f7c;
              local_18 = CONCAT22(local_18._2_2_,*(undefined2 *)((long)plVar21 + 0x1c));
              iVar5 = FUN_ffffff8008298b38(param_3,4,2,&local_18);
              if (iVar5 != 0) goto LAB_ffffff8008647f7c;
              local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)plVar21 + 0x1f));
              iVar5 = FUN_ffffff8008298b38(param_3,5,1,&local_18);
              if (iVar5 != 0) goto LAB_ffffff8008647f7c;
              local_18 = CONCAT31(local_18._1_3_,(char)plVar21[4]);
              iVar5 = FUN_ffffff8008298b38(param_3,6,1,&local_18);
              if (iVar5 != 0) goto LAB_ffffff8008647f7c;
            }
            if (*(char *)((long)plVar21 + 0x34) != '\0') {
              iVar5 = FUN_ffffff8008298b38(param_3,7,8,(long)plVar21 + 0x3c);
              if (iVar5 != 0) goto LAB_ffffff8008647f7c;
              local_18 = *(uint *)(plVar21 + 7);
              iVar5 = FUN_ffffff8008298b38(param_3,8,4,&local_18);
              if (iVar5 != 0) goto LAB_ffffff8008647f7c;
            }
            lVar12 = *(long *)(param_3 + 0xc0);
            uVar6 = *(uint *)(param_3 + 0xb8);
            iVar5 = FUN_ffffff8008298b38(param_3,2,0,0);
            if ((iVar5 < 0) || (lVar23 = lVar12 + (ulong)uVar6, lVar23 == 0))
            goto LAB_ffffff8008647f7c;
            iVar5 = 0;
            if (0 < (int)plVar21[3]) {
              do {
                uVar15 = *(uint *)(param_3 + 0xb8);
                lVar20 = *(long *)(param_3 + 0xc0);
                lVar26 = lVar20 + (ulong)uVar15;
                iVar7 = FUN_ffffff8008298b38(param_3,iVar5,0,0);
                if ((iVar7 < 0) || (lVar26 == 0)) goto LAB_ffffff8008647f7c;
                lVar19 = plVar21[1];
                local_18 = (uint)*(ushort *)(lVar19 + (long)iVar5 * 0xc + 4);
                iVar7 = FUN_ffffff8008298b38(param_3,1,4,&local_18);
                if ((iVar7 != 0) ||
                   (((*(uint *)(lVar19 + (long)iVar5 * 0xc) & 1) != 0 &&
                    (iVar7 = FUN_ffffff8008298b38(param_3,2,0,0), iVar7 != 0))))
                goto LAB_ffffff8008647f7c;
                iVar5 = iVar5 + 1;
                *(short *)(lVar20 + (ulong)uVar15) =
                     ((short)*(undefined8 *)(param_3 + 0xc0) +
                     (short)*(undefined4 *)(param_3 + 0xb8)) - (short)lVar26;
              } while (iVar5 < (int)plVar21[3]);
            }
            *(short *)(lVar12 + (ulong)uVar6) =
                 ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
                 (short)lVar23;
            *(long *)(param_7 + 0x20) = *(long *)(param_7 + 0x20) + 1;
            if (*(char *)(param_7 + 0x30) == '\0') goto LAB_ffffff8008649678;
          }
          else {
LAB_ffffff8008649678:
            lVar23 = *(long *)(param_3 + 0xc0);
            uVar6 = *(uint *)(param_3 + 0xb8);
            lVar12 = lVar23 + (ulong)uVar6;
            iVar5 = FUN_ffffff8008298b38(param_3,1,0,0);
            if (iVar5 < 0 || lVar12 == 0) goto LAB_ffffff8008647f7c;
            uVar15 = (int)*(undefined8 *)(param_7 + 0x20) - 1;
            if ((int)uVar15 < *(int *)((long)plVar21 + 0x14)) {
              do {
                uVar1 = *(uint *)(param_3 + 0xb8);
                lVar20 = *(long *)(param_3 + 0xc0);
                lVar26 = lVar20 + (ulong)uVar1;
                iVar5 = FUN_ffffff8008298b38(param_3,(ulong)uVar15,0,0);
                if (((lVar26 != 0 && iVar5 < 0) != (lVar26 == 0)) ||
                   (iVar5 = FUN_ffffff8008645450
                                      (param_3,*plVar21 +
                                               (-(ulong)(uVar15 >> 0x1f) & 0xffffffc000000000 |
                                               (ulong)uVar15 << 6),*(undefined1 *)(param_7 + 0x30)),
                   iVar5 != 0)) goto LAB_ffffff8008647f7c;
                *(short *)(lVar20 + (ulong)uVar1) =
                     ((short)*(undefined8 *)(param_3 + 0xc0) +
                     (short)*(undefined4 *)(param_3 + 0xb8)) - (short)lVar26;
                if (*(char *)(param_7 + 0x30) != '\0') {
                  if ((int)uVar15 < *(int *)((long)plVar21 + 0x14)) {
                    *(long *)(param_7 + 0x20) = (long)(int)(uVar15 + 2);
                    goto LAB_ffffff800864983c;
                  }
                  break;
                }
                uVar15 = uVar15 + 1;
              } while ((int)uVar15 < *(int *)((long)plVar21 + 0x14));
            }
            *(undefined8 *)(param_7 + 0x20) = 0;
LAB_ffffff800864983c:
            *(short *)(lVar23 + (ulong)uVar6) =
                 ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
                 (short)lVar12;
          }
          *(short *)(lVar25 + (ulong)uVar11) =
               ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
               (short)lVar24;
          if (*(char *)(param_7 + 0x30) != '\0') {
            if (*(long *)(param_7 + 0x20) == 0) {
              *(short *)(lVar22 + uVar9) =
                   ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8))
                   - sVar16;
            }
            else {
              local_30._0_4_ = (uint)local_30 - 1;
              *(short *)(lVar22 + uVar9) =
                   ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8))
                   - sVar16;
              if (2 < (uint)local_30) goto LAB_ffffff8008648938;
            }
            *(ulong *)(param_7 + 0x18) = (ulong)((uint)local_30 + 1);
            goto LAB_ffffff8008648950;
          }
        }
        uVar11 = (uint)local_30 + 1;
        local_30 = (ulong)uVar11;
      } while (uVar11 != 3);
    }
    *(short *)(lVar22 + uVar9) =
         ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) - sVar16;
LAB_ffffff8008648938:
    *(undefined8 *)(param_7 + 0x18) = 0;
    if (*(long *)(param_7 + 0x20) == 0) {
      *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
    }
LAB_ffffff8008648950:
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
switchD_ffffff80086480a8_caseD_4:
    lVar24 = *(long *)(param_3 + 0xc0);
    uVar11 = *(uint *)(param_3 + 0xb8);
    lVar22 = lVar24 + (ulong)uVar11;
    iVar5 = FUN_ffffff8008298b38(param_3,0x32,0,0);
    if ((iVar5 < 0) || (lVar22 == 0)) goto LAB_ffffff8008647f7c;
    lVar25 = *param_1;
    if (*(long *)(lVar25 + 0x18) == 0) {
      iVar5 = 0;
    }
    else {
      local_18 = 7;
      iVar5 = FUN_ffffff8008298b38(param_3,1,4,&local_18);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
      iVar5 = 1;
    }
    if (*(long *)(lVar25 + 0x28) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 6;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x30) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0xb;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x58) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0xf;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x70) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x13;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x98) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x17;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0xd8) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x1d;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x100) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x19;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x130) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x25;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x138) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x26;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x140) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x27;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x148) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x28;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x160) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x2b;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0xe0) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x44;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x1b0) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x34;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x1b8) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x35;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x1c0) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x36;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (((*(uint *)((long)param_1 + 0x2d4) >> 0x15 & 1) != 0) && (*(long *)(lVar25 + 0x1c8) != 0)) {
      iVar5 = iVar5 + 1;
      local_18 = 0x37;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x1a0) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x39;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x1d8) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x3b;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x1e0) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x43;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
    }
    if ((*(uint *)((long)param_1 + 0x2d4) >> 3 & 1) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x31;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
    }
    lVar25 = *param_1;
    if (((*(long *)(lVar25 + 0x118) != 0) || (*(long *)(lVar25 + 0x58) != 0)) ||
       (*(long *)(lVar25 + 0xe0) != 0)) {
      iVar5 = iVar5 + 1;
      local_18 = 0x41;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 400) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x42;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    uVar6 = *(uint *)((long)param_1 + 0x2d4);
    if ((uVar6 >> 0xf & 1) != 0) {
      if (*(long *)(lVar25 + 0x230) != 0) {
        iVar5 = iVar5 + 1;
        local_18 = 0x52;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        lVar25 = *param_1;
      }
      if (*(long *)(lVar25 + 0x238) == 0) {
        uVar6 = *(uint *)((long)param_1 + 0x2d4);
      }
      else {
        iVar5 = iVar5 + 1;
        local_18 = 0x51;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        uVar6 = *(uint *)((long)param_1 + 0x2d4);
        lVar25 = *param_1;
      }
    }
    if (((uVar6 >> 0xb & 1) != 0) && (*(long *)(lVar25 + 0x218) != 0)) {
      iVar5 = iVar5 + 1;
      local_18 = 0x4b;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x240) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x54;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x248) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x57;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
    }
    if ((*(uint *)((long)param_1 + 0x2d4) >> 0x12 & 1) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x55;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
    }
    lVar25 = *param_1;
    if (*(long *)(lVar25 + 600) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x59;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(long *)(lVar25 + 0x170) != 0) {
      iVar5 = iVar5 + 1;
      local_18 = 0x5c;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if (*(char *)(param_7 + 0x30) != '\0') {
      if (*(long *)(lVar25 + 0x280) != 0) {
        iVar5 = iVar5 + 1;
        local_18 = 0x62;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        lVar25 = *param_1;
      }
      if (*(long *)(lVar25 + 0x288) != 0) {
        iVar5 = iVar5 + 1;
        local_18 = 99;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        lVar25 = *param_1;
      }
      if (((*(uint *)((long)param_1 + 0x2d4) >> 0x17 & 1) != 0) && (*(long *)(lVar25 + 0x298) != 0))
      {
        iVar5 = iVar5 + 1;
        local_18 = 0x66;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        lVar25 = *param_1;
      }
      if (*(long *)(lVar25 + 0x2a0) != 0) {
        iVar5 = iVar5 + 1;
        local_18 = 0x68;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        lVar25 = *param_1;
      }
      if (((*(uint *)((long)param_1 + 0x2dc) >> 0x1a & 1) != 0) && (*(long *)(lVar25 + 0x2b0) != 0))
      {
        iVar5 = iVar5 + 1;
        local_18 = 0x69;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        lVar25 = *param_1;
      }
    }
    if ((*(long *)(lVar25 + 0x150) != 0) || (*(long *)(lVar25 + 0x130) != 0)) {
      iVar5 = iVar5 + 1;
      local_18 = 0x2e;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      lVar25 = *param_1;
    }
    if ((*(long *)(lVar25 + 0x158) != 0) || (*(long *)(lVar25 + 0x140) != 0)) {
      local_18 = 0x30;
      iVar5 = FUN_ffffff8008298b38(param_3,iVar5 + 1,4,&local_18);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    }
    *(short *)(lVar24 + (ulong)uVar11) =
         ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
         (short)lVar22;
    *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
switchD_ffffff80086480a8_caseD_5:
    if (*(long *)(*param_1 + 0x1c8) == 0) {
LAB_ffffff8008649640:
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
    }
    else {
      uVar11 = *(uint *)((long)param_1 + 0x2d4);
      if ((uVar11 >> 0x15 & 1) != 0) {
        local_18 = (uint)*(ushort *)(param_1 + 0x6b);
        iVar5 = FUN_ffffff8008298b38(param_3,0x6f,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        goto LAB_ffffff8008649640;
      }
    }
    if (((uVar11 >> 0x14 & 1) != 0) && (iVar5 = FUN_ffffff8008298b38(param_3,0x6c,0,0), iVar5 != 0))
    goto LAB_ffffff8008647f7c;
    if (puVar18 != (ushort *)0x0) {
      lVar24 = *(long *)(param_3 + 0xc0);
      uVar11 = *(uint *)(param_3 + 0xb8);
      lVar22 = lVar24 + (ulong)uVar11;
      iVar5 = FUN_ffffff8008298b38(param_3,99,0,0);
      if ((iVar5 < 0) || (lVar22 == 0)) goto LAB_ffffff8008647f7c;
      iVar5 = 0;
      puVar14 = puVar18;
      do {
        uVar6 = *(uint *)(param_3 + 0xb8);
        lVar12 = *(long *)(param_3 + 0xc0);
        lVar25 = lVar12 + (ulong)uVar6;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,0,0);
        if ((iVar7 < 0) || (lVar25 == 0)) goto LAB_ffffff8008647f7c;
        uVar15 = (uint)*puVar14;
        sVar16 = 0;
        if (*puVar14 != 0) {
          do {
            if ((uVar15 & 1) != 0) {
              local_18 = CONCAT22(local_18._2_2_,sVar16 << 4);
              iVar7 = FUN_ffffff8008298b38(param_3,0x65,2,&local_18);
              if (iVar7 != 0) goto LAB_ffffff8008647f7c;
            }
            uVar15 = uVar15 >> 1;
            sVar16 = sVar16 + 1;
          } while (uVar15 != 0);
        }
        iVar5 = iVar5 + 1;
        puVar14 = puVar14 + 2;
        *(short *)(lVar12 + (ulong)uVar6) =
             ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
             (short)lVar25;
      } while (iVar5 != 0xd);
      *(short *)(lVar24 + (ulong)uVar11) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar22;
      uVar11 = *(uint *)(param_3 + 0xb8);
      lVar24 = *(long *)(param_3 + 0xc0);
      lVar22 = lVar24 + (ulong)uVar11;
      iVar5 = FUN_ffffff8008298b38(param_3,100,0,0);
      if ((iVar5 < 0) || (lVar22 == 0)) goto LAB_ffffff8008647f7c;
      puVar18 = puVar18 + 1;
      iVar5 = 0;
      do {
        uVar6 = *(uint *)(param_3 + 0xb8);
        lVar12 = *(long *)(param_3 + 0xc0);
        lVar25 = lVar12 + (ulong)uVar6;
        iVar7 = FUN_ffffff8008298b38(param_3,iVar5,0,0);
        if ((iVar7 < 0) || (lVar25 == 0)) goto LAB_ffffff8008647f7c;
        uVar15 = (uint)*puVar18;
        sVar16 = 0;
        if (*puVar18 != 0) {
          do {
            if ((uVar15 & 1) != 0) {
              local_18 = CONCAT22(local_18._2_2_,sVar16 << 4);
              iVar7 = FUN_ffffff8008298b38(param_3,0x65,2,&local_18);
              if (iVar7 != 0) goto LAB_ffffff8008647f7c;
            }
            uVar15 = uVar15 >> 1;
            sVar16 = sVar16 + 1;
          } while (uVar15 != 0);
        }
        iVar5 = iVar5 + 1;
        puVar18 = puVar18 + 2;
        *(short *)(lVar12 + (ulong)uVar6) =
             ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
             (short)lVar25;
      } while (iVar5 != 0xd);
      *(short *)(lVar24 + (ulong)uVar11) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar22;
    }
    uVar9 = *(long *)(param_7 + 0x10) + 1;
    *(ulong *)(param_7 + 0x10) = uVar9;
    cVar17 = '\0';
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
LAB_ffffff80086480b0:
    if (param_1[0x69] != 0) {
      lVar22 = *(long *)(param_3 + 0xc0);
      uVar11 = *(uint *)(param_3 + 0xb8);
      iVar5 = FUN_ffffff8008298b38(param_3,0x76,0,0);
      if ((iVar5 < 0) || (lVar24 = lVar22 + (ulong)uVar11, lVar24 == 0)) goto LAB_ffffff8008647f7c;
      puVar13 = (uint *)param_1[0x69];
      uVar6 = *puVar13;
      if ((uVar6 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,1,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 2 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,2,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 1 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,3,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 3 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,5,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 4 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,6,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 5 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,7,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 6 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,8,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
        uVar6 = *puVar13;
      }
      if ((uVar6 >> 7 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_3,9,0,0);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
      }
      if (puVar13[1] != 0) {
        local_14 = puVar13[3];
        local_10 = puVar13[2];
        local_c = puVar13[4];
        local_18 = puVar13[1];
        iVar5 = FUN_ffffff8008298b38(param_3,4,0x10,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        puVar13 = (uint *)param_1[0x69];
      }
      if ((*puVar13 >> 8 & 1) != 0) {
        local_18 = puVar13[5];
        iVar5 = FUN_ffffff8008298b38(param_3,0x12,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
      }
      if ((cVar17 != '\0') && (plVar21 = *(long **)(param_1[0x69] + 0x18), plVar21 != (long *)0x0))
      {
        uVar6 = *(uint *)(param_3 + 0xb8);
        lVar25 = *(long *)(param_3 + 0xc0);
        iVar5 = FUN_ffffff8008298b38(param_3,0xe,0,0);
        if ((iVar5 < 0) || (lVar25 + (ulong)uVar6 == 0)) goto LAB_ffffff8008647f7c;
        local_18 = *(uint *)(plVar21 + 1);
        iVar5 = FUN_ffffff8008298b38(param_3,6,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        local_18 = *(uint *)(plVar21 + 1);
        iVar5 = FUN_ffffff8008298b38(param_3,6,4,&local_18);
        if (((iVar5 != 0) ||
            ((*(char *)((long)plVar21 + 0x14) != '\0' &&
             (iVar5 = FUN_ffffff8008298b38(param_3,7,0,0), iVar5 != 0)))) ||
           ((*plVar21 != 0 && (iVar5 = FUN_ffffff8008298b38(param_3,8,0xc), iVar5 != 0))))
        goto LAB_ffffff8008647f7c;
        local_18 = *(uint *)((long)plVar21 + 0xc);
        iVar5 = FUN_ffffff8008298b38(param_3,9,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        local_18 = *(uint *)(plVar21 + 2);
        iVar5 = FUN_ffffff8008298b38(param_3,10,4,&local_18);
        if (iVar5 != 0) goto LAB_ffffff8008647f7c;
        *(short *)(lVar25 + (ulong)uVar6) =
             ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
             ((short)lVar25 + (short)uVar6);
      }
      *(short *)(lVar22 + (ulong)uVar11) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar24;
      cVar17 = *(char *)(param_7 + 0x30);
      uVar9 = *(ulong *)(param_7 + 0x10);
    }
    *(ulong *)(param_7 + 0x10) = uVar9 + 1;
    if (cVar17 != '\0') goto switchD_ffffff80086480a8_default;
switchD_ffffff80086480a8_caseD_7:
    iVar5 = FUN_ffffff800863ba18(param_3,0x79,*(undefined2 *)((long)param_1 + 0x2cc));
    if (iVar5 != 0) {
LAB_ffffff8008647f7c:
      uVar9 = lVar8 - 0x14;
      if (uVar9 == 0) {
        return 0xffffffa6;
      }
      if (uVar9 < *(ulong *)(param_3 + 200)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008648074);
        (*pcVar4)();
      }
      FUN_ffffff80084cc680(param_3,(int)uVar9 - (int)*(ulong *)(param_3 + 200));
      return 0xffffffa6;
    }
    cVar17 = *(char *)(param_7 + 0x30);
    lVar22 = *(long *)(param_3 + 0xc0);
    uVar11 = *(uint *)(param_3 + 0xb8);
    iVar5 = FUN_ffffff8008298b38(param_3,0x78,0,0);
    if (iVar5 < 0) goto LAB_ffffff8008647f7c;
    lVar24 = lVar22 + (ulong)uVar11;
    if (lVar24 == 0) goto LAB_ffffff8008647f7c;
    iVar5 = 0;
    while (iVar5 < (int)param_1[0x59]) {
      uVar6 = *(uint *)(param_3 + 0xb8);
      lVar12 = *(long *)(param_3 + 0xc0);
      plVar21 = (long *)(param_1[0x58] + (long)iVar5 * 0x18);
      iVar5 = iVar5 + 1;
      lVar25 = lVar12 + (ulong)uVar6;
      iVar7 = FUN_ffffff8008298b38(param_3,iVar5,0,0);
      if ((iVar7 < 0) || (lVar25 == 0)) goto LAB_ffffff8008647f7c;
      uVar15 = *(uint *)(param_3 + 0xb8);
      lVar26 = *(long *)(param_3 + 0xc0);
      lVar23 = lVar26 + (ulong)uVar15;
      iVar7 = FUN_ffffff8008298b38(param_3,1,0,0);
      if ((iVar7 < 0) || (lVar23 == 0)) goto LAB_ffffff8008647f7c;
      uVar9 = 0;
      if (*(char *)((long)plVar21 + 0xe) != '\0') {
        do {
          uVar1 = (int)uVar9 + 1;
          uVar2 = *(uint *)(param_3 + 0xb8);
          lVar19 = *(long *)(param_3 + 0xc0);
          lVar20 = lVar19 + (ulong)uVar2;
          iVar7 = FUN_ffffff8008298b38(param_3,(ulong)uVar1,0,0);
          if ((iVar7 < 0) || (lVar20 == 0)) goto LAB_ffffff8008647f7c;
          uVar9 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
          local_18 = (uint)*(ushort *)(*plVar21 + uVar9);
          iVar7 = FUN_ffffff8008298b38(param_3,1,4,&local_18);
          if ((iVar7 != 0) ||
             (iVar7 = FUN_ffffff800863ba18(param_3,2,*(undefined2 *)(*plVar21 + uVar9 + 2)),
             iVar7 != 0)) goto LAB_ffffff8008647f7c;
          *(short *)(lVar19 + (ulong)uVar2) =
               ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
               (short)lVar20;
          uVar9 = (ulong)uVar1;
        } while ((int)uVar1 < (int)(uint)*(byte *)((long)plVar21 + 0xe));
      }
      *(short *)(lVar26 + (ulong)uVar15) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar23;
      if ((*(char *)((long)plVar21 + 0xf) != '\0') &&
         (iVar7 = FUN_ffffff8008298b38(param_3,3,0,0), iVar7 != 0)) goto LAB_ffffff8008647f7c;
      local_18 = *(uint *)(plVar21 + 1);
      iVar7 = FUN_ffffff8008298b38(param_3,4,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      local_18 = (uint)*(ushort *)((long)plVar21 + 0xc);
      iVar7 = FUN_ffffff8008298b38(param_3,2,4,&local_18);
      if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      if (cVar17 != '\0') {
        local_18 = (uint)*(byte *)(plVar21 + 2);
        iVar7 = FUN_ffffff8008298b38(param_3,5,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
        local_18 = (uint)*(byte *)((long)plVar21 + 0x11);
        iVar7 = FUN_ffffff8008298b38(param_3,6,4,&local_18);
        if (iVar7 != 0) goto LAB_ffffff8008647f7c;
      }
      *(short *)(lVar12 + (ulong)uVar6) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar25;
    }
    *(short *)(lVar22 + (ulong)uVar11) =
         ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
         (short)lVar24;
    *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
    if (*(char *)(param_7 + 0x30) != '\0') goto switchD_ffffff80086480a8_default;
    if ((*(uint *)((long)param_1 + 0x2d4) >> 0x11 & 1) == 0) {
      local_18 = *(uint *)((long)param_1 + 0x2dc);
    }
    else {
LAB_ffffff8008649914:
      local_18 = *(uint *)((long)param_1 + 0x2e4);
      iVar5 = FUN_ffffff8008298b38(param_3,0x8d,4,&local_18);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
LAB_ffffff8008649484:
      local_18 = *(uint *)((long)param_1 + 0x2dc) | 0x4000;
      if (*(char *)(param_7 + 0x30) == '\0') {
        local_18 = *(uint *)((long)param_1 + 0x2dc);
      }
    }
    iVar5 = FUN_ffffff8008298b38(param_3,0x8f,4,&local_18);
    if ((iVar5 != 0) ||
       ((param_1[0xd0] != 0 && (iVar5 = FUN_ffffff8008298b38(param_3,0x94,0x1a), iVar5 != 0))))
    goto LAB_ffffff8008647f7c;
    if (((*(uint *)((long)param_1 + 0x2d4) >> 0x11 & 1) != 0) &&
       (local_18 = (uint)*(ushort *)((long)param_1 + 0x2d2), local_18 != 0)) {
      iVar5 = FUN_ffffff8008298b38(param_3,0xa7,4,&local_18);
joined_r0xffffff8008649578:
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    }
    break;
  case 2:
    goto switchD_ffffff80086480a8_caseD_2;
  case 3:
    goto switchD_ffffff80086480a8_caseD_3;
  case 4:
    goto switchD_ffffff80086480a8_caseD_4;
  case 5:
    goto switchD_ffffff80086480a8_caseD_5;
  case 6:
    cVar17 = *(char *)(param_7 + 0x30);
    goto LAB_ffffff80086480b0;
  case 7:
    goto switchD_ffffff80086480a8_caseD_7;
  case 8:
    if ((*(uint *)((long)param_1 + 0x2d4) >> 0x11 & 1) != 0) goto LAB_ffffff8008649914;
    goto LAB_ffffff8008649484;
  case 9:
    if ((param_1[0x6d] != 0) &&
       ((iVar5 = FUN_ffffff8008298b38(param_3,0xa9,(char)param_1[0x6f]), iVar5 != 0 ||
        (iVar5 = FUN_ffffff8008298b38(param_3,0xaa,(char)param_1[0x6f],param_1[0x6e]), iVar5 != 0)))
       ) goto LAB_ffffff8008647f7c;
    if (param_1[0xd1] == 0) break;
    iVar5 = FUN_ffffff8008298b38(param_3,0xb0,0xc);
    goto joined_r0xffffff8008649578;
  case 10:
    puVar13 = (uint *)param_1[0xd5];
    if (puVar13 != (uint *)0x0) {
      local_18 = *puVar13;
      local_4 = puVar13[1];
      local_14 = puVar13[2];
      local_10 = puVar13[4];
      local_c = puVar13[3];
      local_8 = puVar13[5];
      iVar5 = FUN_ffffff8008298b38(param_3,0xb6,0x18,&local_18);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    }
    if (((*(uint *)((long)param_1 + 0x2d4) >> 0x16 & 1) != 0) &&
       ((iVar5 = FUN_ffffff8008298b38(param_3,0xc0,0,0), iVar5 != 0 ||
        (iVar5 = FUN_ffffff8008298b38(param_3,0xc1,0,0), iVar5 != 0)))) goto LAB_ffffff8008647f7c;
    local_18 = (uint)*(ushort *)(param_1 + 0xd9);
    if (local_18 != 0) {
      iVar5 = FUN_ffffff8008298b38(param_3,0xca,4,&local_18);
      goto joined_r0xffffff8008649578;
    }
    break;
  case 0xb:
    if ((int)param_1[0xd8] != 0) {
      uVar11 = *(uint *)(param_3 + 0xb8);
      lVar22 = *(long *)(param_3 + 0xc0);
      iVar5 = FUN_ffffff8008298b38(param_3,0xc5,0,0);
      if (-1 < iVar5) {
        lVar24 = lVar22 + (ulong)uVar11;
        if (lVar24 != 0) {
          uVar9 = 0;
          do {
            if ((int)param_1[0xd8] <= (int)uVar9) {
              *(short *)(lVar22 + (ulong)uVar11) =
                   ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8))
                   - (short)lVar24;
              goto LAB_ffffff8008649410;
            }
            uVar10 = uVar9 << 5;
            uVar3 = uVar9 >> 0x1f;
            uVar9 = (ulong)((int)uVar9 + 1);
            iVar5 = FUN_ffffff8008298b38
                              (param_3,uVar9,8,
                               param_1[0xd6] + (-uVar3 & 0xffffffe000000000 | uVar10));
          } while (iVar5 == 0);
        }
      }
      goto LAB_ffffff8008647f7c;
    }
LAB_ffffff8008649410:
    if (*(int *)((long)param_1 + 0x6c4) != 0) {
      uVar11 = *(uint *)(param_3 + 0xb8);
      lVar24 = *(long *)(param_3 + 0xc0);
      lVar22 = lVar24 + (ulong)uVar11;
      iVar5 = FUN_ffffff8008298b38(param_3,0xc6,0,0);
      if ((-1 < iVar5) && (lVar22 != 0)) {
        iVar5 = 0;
        do {
          if (*(int *)((long)param_1 + 0x6c4) <= iVar5) {
            *(short *)(lVar24 + (ulong)uVar11) =
                 ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
                 (short)lVar22;
            goto LAB_ffffff8008649418;
          }
          lVar25 = (long)iVar5;
          iVar5 = iVar5 + 1;
          iVar7 = FUN_ffffff8008298b38(param_3,iVar5,8,param_1[0xd7] + lVar25 * 8);
        } while (iVar7 == 0);
      }
      goto LAB_ffffff8008647f7c;
    }
    break;
  case 0xc:
    if ((*(uint *)((long)param_1 + 0x2d4) >> 0x17 & 1) != 0) {
      local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)((long)param_1 + 0x6ca));
      iVar5 = FUN_ffffff8008298b38(param_3,0xce,1,&local_18);
      if (iVar5 != 0) goto LAB_ffffff8008647f7c;
    }
    if ((((*(uint *)(param_1 + 0x5b) >> 7 & 1) != 0) &&
        (iVar5 = FUN_ffffff8008298b38(param_3,0xd8,0,0), iVar5 != 0)) ||
       (iVar5 = FUN_ffffff8008298b38(param_3,0xd9,2,param_1 + 0x5c), iVar5 != 0))
    goto LAB_ffffff8008647f7c;
    uVar11 = *(uint *)((long)param_1 + 0x6cc);
    if (uVar11 != 0) {
      uVar6 = *(uint *)(param_3 + 0xb8);
      lVar22 = *(long *)(param_3 + 0xc0);
      iVar5 = FUN_ffffff8008298b38(param_3,0xe3,0,0);
      if (iVar5 < 0) goto LAB_ffffff8008647f7c;
      lVar24 = lVar22 + (ulong)uVar6;
      if (lVar24 == 0) goto LAB_ffffff8008647f7c;
      iVar5 = 0;
      do {
        if (((uVar11 & 1) != 0) && (iVar7 = FUN_ffffff8008298b38(param_3,iVar5,0,0), iVar7 != 0))
        goto LAB_ffffff8008647f7c;
        uVar11 = uVar11 >> 1;
        iVar5 = iVar5 + 1;
      } while (uVar11 != 0);
      *(short *)(lVar22 + (ulong)uVar6) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar24;
    }
    break;
  case 0xd:
    if (((int)param_1[0x71] != 0) && (param_1[0x70] != 0)) {
      lVar22 = *(long *)(param_3 + 0xc0);
      uVar11 = *(uint *)(param_3 + 0xb8);
      iVar5 = FUN_ffffff8008298b38(param_3,0xe6,0,0);
      if (iVar5 < 0) goto LAB_ffffff8008647f7c;
      lVar24 = lVar22 + (ulong)uVar11;
      if (lVar24 == 0) goto LAB_ffffff8008647f7c;
      local_30._0_4_ = (uint)*(ulong *)(param_7 + 0x28);
      uVar9 = *(ulong *)(param_7 + 0x28) & 0xffffffff;
      if ((uint)local_30 < *(uint *)(param_1 + 0x71)) {
        do {
          uVar6 = *(uint *)(param_3 + 0xb8);
          lVar23 = *(long *)(param_3 + 0xc0);
          lVar26 = param_1[0x70];
          lVar25 = lVar23 + (ulong)uVar6;
          iVar5 = FUN_ffffff8008298b38(param_3,uVar9,0,0);
          uVar10 = -(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
          lVar12 = lVar26 + uVar10;
          if ((lVar25 != 0 && iVar5 < 0) != (lVar25 == 0)) goto LAB_ffffff8008647f7c;
          local_18 = *(uint *)(lVar26 + uVar10);
          iVar5 = FUN_ffffff8008298b38(param_3,5,4,&local_18);
          if (((iVar5 != 0) ||
              (iVar5 = FUN_ffffff8008298b38
                                 (param_3,0xa9,*(undefined1 *)(lVar12 + 0x18),
                                  *(undefined8 *)(lVar12 + 8)), iVar5 != 0)) ||
             (iVar5 = FUN_ffffff8008298b38
                                (param_3,0xaa,*(undefined1 *)(lVar12 + 0x18),
                                 *(undefined8 *)(lVar12 + 0x10)), iVar5 != 0))
          goto LAB_ffffff8008647f7c;
          *(short *)(lVar23 + (ulong)uVar6) =
               ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
               (short)lVar25;
          if (*(char *)(param_7 + 0x30) != '\0') break;
          local_30._0_4_ = (int)uVar9 + 1;
          uVar9 = (ulong)(uint)local_30;
        } while ((uint)local_30 < *(uint *)(param_1 + 0x71));
      }
      *(short *)(lVar22 + (ulong)uVar11) =
           ((short)*(undefined8 *)(param_3 + 0xc0) + (short)*(undefined4 *)(param_3 + 0xb8)) -
           (short)lVar24;
      if ((uint)local_30 < *(uint *)(param_1 + 0x71)) {
        *(long *)(param_7 + 0x28) = (long)((int)uVar9 + 1);
        goto switchD_ffffff80086480a8_default;
      }
    }
    *(undefined8 *)(param_7 + 0x10) = 0;
  default:
    goto switchD_ffffff80086480a8_default;
  }
LAB_ffffff8008649418:
  *(long *)(param_7 + 0x10) = *(long *)(param_7 + 0x10) + 1;
switchD_ffffff80086480a8_default:
  *(int *)(lVar8 + -0x14) =
       ((int)*(undefined8 *)(param_3 + 0xc0) + *(int *)(param_3 + 0xb8)) - ((int)lVar8 + -0x14);
  return 0;
}

