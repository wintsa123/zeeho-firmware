// 功能：功能未能确认；通过 *plVar25 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00887f84
// address: 0x887f84
// body: available
// range: 0x887f84-0x889923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00887f84(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  byte bVar10;
  short sVar11;
  ushort uVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  char cVar16;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  char cVar17;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long *plVar25;
  code *pcVar26;
  short sVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  uint uVar34;
  ulong uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ushort uVar38;
  uint local_90;
  undefined1 local_38 [8];
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  plVar25 = *(long **)(param_2 + 0x20);
  uVar30 = *(uint *)(plVar25 + 1);
  uVar35 = plVar25[1] & 0xffffffff00000000U | (ulong)uVar30;
  uVar9 = *(uint *)(plVar25 + 6);
  lVar33 = *plVar25;
  auVar37._8_8_ = uVar35;
  auVar37._0_8_ = lVar33;
  lVar32 = plVar25[5];
  uVar31 = plVar25[6] & 0xffffffff00000000U | (ulong)uVar9;
  lVar18 = FUN_007ca504(lVar33,uVar35,1);
  lVar19 = FUN_007ca504(lVar32,uVar31,1);
  local_20 = *(long *)(param_2 + 0x40);
  cVar17 = **(char **)(param_2 + 0x28);
  uVar20 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_30 = cVar17;
  local_28 = uVar20;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  uVar38 = *(ushort *)(param_2 + 0x48);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  uVar12 = uVar38 >> 6;
  uVar34 = uVar12 & 1;
  uVar28 = (uint)uVar38;
  lVar21 = *(long *)*param_1;
  uVar29 = uVar38 >> 0xb & 1;
  local_90 = uVar38 >> 4 & 1;
  if (cVar17 == '\0') {
    cVar16 = FUN_00b44b3c(&local_30);
    if (cVar16 != '\0') goto LAB_0088813c;
  }
  else if ((byte)(cVar17 - 0xeU) < 0x69) {
LAB_0088813c:
    auVar36 = FUN_0087c2dc(param_1,param_2);
    if (auVar36._0_8_ != 0) goto LAB_008880f4;
  }
  if ((lVar19 != 0) && (lVar18 != 0)) {
    auVar36 = FUN_007e3d8c(*param_1,0x53,&local_20,CONCAT71(uStack_2f,local_30),local_28,lVar33,
                           uVar35);
    goto LAB_008880f4;
  }
  auVar36 = FUN_00875134(param_1,param_2);
  if (auVar36._0_8_ != 0) goto LAB_008880f4;
  if (lVar19 != 0) {
    lVar22 = *(long *)(lVar19 + 0x50);
    lVar19 = FUN_00fcdc28();
    if (*(long *)(lVar22 + 0x20) == lVar19) {
      lVar19 = *(long *)(lVar22 + 0x28) + 8;
      bVar10 = *(byte *)(*(long *)(lVar22 + 0x28) + 0x1a);
    }
    else {
      lVar19 = lVar22 + 0x20;
      bVar10 = *(byte *)(lVar22 + 0x32);
    }
    if (((bVar10 & 7) == 3) &&
       (((auVar36 = auVar37, (*(byte *)(lVar19 + 0x12) >> 3 & 1) == 0 ||
         ((*(byte *)(lVar21 + 0x298) >> 1 & 1) != 0)) || ((uVar12 & 1) != 0)))) goto LAB_008880f4;
  }
  if (((lVar33 == lVar32) && (uVar30 == uVar9)) &&
     (((*(byte *)(lVar21 + 0x298) >> 1 & 1) != 0 || ((uVar38 >> 4 & 1) != 0)))) {
    auVar36 = FUN_007e3bb4(0,*param_1,&local_20,CONCAT71(uStack_2f,local_30),local_28,0);
    goto LAB_008880f4;
  }
  if (lVar18 == 0) {
LAB_00888378:
    bVar10 = *(byte *)(lVar21 + 0x298);
LAB_0088824c:
    if ((((bVar10 >> 1 & 1) == 0) && (((uVar38 >> 0xb & 1) == 0 || ((uVar12 & 1) == 0)))) ||
       (*(short *)(lVar32 + 0x18) != 0x52)) {
LAB_00888264:
      cVar17 = FUN_00875d64(lVar32,uVar9,(char)param_1[3],param_1[1],lVar21 + 0x298,0);
      if (cVar17 != '\0') {
        lVar18 = *param_1;
        FUN_00876068(lVar32,uVar9,lVar18,(char)param_1[3],0);
        auVar36 = FUN_007e3d8c(lVar18,0x52,&local_20,CONCAT71(uStack_2f,local_30),local_28,lVar33,
                               uVar35);
        goto LAB_008880f4;
      }
      plVar25 = *(long **)(param_2 + 0x20);
      local_10 = *(long *)(param_2 + 0x40);
      lVar32 = plVar25[5];
      lVar18 = *plVar25;
      bVar10 = **(byte **)(param_2 + 0x28);
      uVar31 = (ulong)bVar10;
      uVar20 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      lVar19 = plVar25[6];
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      bVar15 = *(byte *)(param_1 + 3);
      lVar33 = *(long *)*param_1;
      uVar30 = (uint)bVar10;
      if (bVar15 == 0) {
        plVar25 = (long *)param_1[1];
        pcVar26 = *(code **)(*plVar25 + 1000);
        if (pcVar26 == (code *)&LAB_0071aa70) goto LAB_00888438;
LAB_008884ac:
        cVar17 = (*pcVar26)(plVar25,uVar31,uVar20);
        bVar14 = false;
        if (cVar17 == '\0') goto LAB_00888438;
LAB_008884d4:
        bVar15 = *(byte *)(param_1 + 3);
        if (bVar15 != 0) {
          if ((uVar30 == 1) ||
             ((uVar30 != 0 && (*(long *)(param_1[1] + (ulong)bVar10 * 8 + 0x70) != 0)))) {
            cVar17 = *(char *)(param_1[1] + uVar31 * 0x113 + 0xa8f);
            if (cVar17 == '\0') goto LAB_0088850c;
            bVar15 = cVar17 != '\x04';
          }
LAB_00888430:
          if (bVar14 < bVar15) goto LAB_00888438;
        }
LAB_0088850c:
        uVar38 = *(ushort *)(param_2 + 0x48);
        if ((*(byte *)(lVar33 + 0x298) >> 1 & 1) == 0) {
          uVar12 = uVar38 >> 0xb & 1 | uVar38 >> 9 & 1;
          if (((*(int *)(lVar33 + 0x2b8) == 0) || (bVar14 != false)) || (uVar12 != 0))
          goto LAB_00888940;
          if (((uVar38 >> 0xb & 1) == 0) && ((uVar38 >> 9 & 1) == 0)) goto LAB_00888438;
          uVar12 = 0;
          bVar13 = false;
        }
        else {
          uVar12 = 1;
LAB_00888940:
          bVar13 = true;
        }
        plVar25 = *(long **)(*(long *)(*param_1 + 0x20) + 0x10);
        plVar25 = (long *)(**(code **)(*plVar25 + 0x40))(plVar25);
        if ((plVar25 != (long *)0x0) &&
           (cVar17 = (**(code **)(*plVar25 + 0x58))(plVar25,*(undefined4 *)((long)param_1 + 0x14)),
           cVar17 != '\0')) goto LAB_00888438;
        sVar27 = 0x70;
        if (bVar14 == false) {
          sVar27 = 0x6f;
        }
        cVar17 = (**(code **)(*(long *)param_1[1] + 0x110))((long *)param_1[1],uVar31,uVar20);
        sVar11 = *(short *)(lVar18 + 0x18);
        local_38[0] = bVar13;
        if (sVar11 == 0x54) {
          if (((!bVar13) && ((*(ushort *)(lVar18 + 0x48) >> 0xb & 1) == 0)) &&
             ((*(ushort *)(lVar18 + 0x48) >> 9 & 1) == 0)) {
            cVar16 = FUN_00864484(local_38,lVar32);
            if (cVar16 != '\0') goto LAB_008885f4;
            goto LAB_00888624;
          }
          if (cVar17 == '\0') {
            if (*(long *)(lVar18 + 0x30) == 0) goto LAB_008885dc;
            if (*(long *)(*(long *)(lVar18 + 0x30) + 0x20) != 0) {
              cVar16 = FUN_00864484(local_38,lVar32);
              if (cVar16 == '\0') goto LAB_00888624;
              goto LAB_008885fc;
            }
          }
          lVar33 = *param_1;
          puVar23 = *(undefined8 **)(lVar18 + 0x20);
          auVar37 = FUN_007df47c(lVar33,0xb0,&local_10,uVar31,uVar20,lVar32,lVar19,0);
          auVar37 = FUN_007e15d4(lVar33,sVar27,&local_10,uVar31,uVar20,*puVar23,puVar23[1],
                                 puVar23[6],puVar23[5],puVar23[6],auVar37,uVar38);
          lVar32 = auVar37._0_8_;
          uVar31 = auVar37._8_8_ & 0xffffffff;
        }
        else {
LAB_008885dc:
          cVar16 = FUN_00864484(local_38,lVar32);
          if (cVar16 == '\0') {
LAB_0088860c:
            if (sVar11 == 0xb0) {
              plVar25 = *(long **)(lVar18 + 0x20);
              lVar33 = *plVar25;
              cVar16 = FUN_00864484(local_38,lVar33);
              if (cVar16 == '\0') goto LAB_00888624;
              if (cVar17 == '\0') {
                if ((*(long *)(lVar18 + 0x30) == 0) ||
                   (*(long *)(*(long *)(lVar18 + 0x30) + 0x20) != 0)) goto LAB_00888624;
                cVar16 = FUN_007c9100(lVar33,1,(int)plVar25[1]);
                if (cVar16 == '\0') {
                  sVar11 = *(short *)(lVar18 + 0x18);
                  goto LAB_00888618;
                }
                plVar25 = *(long **)(lVar18 + 0x20);
              }
              auVar37 = FUN_007df47c(*param_1,0xb0,&local_10,uVar31,uVar20,
                                     **(undefined8 **)(*plVar25 + 0x20),
                                     (*(undefined8 **)(*plVar25 + 0x20))[1],0);
              lVar18 = *param_1;
              FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,lVar32,lVar19,0);
LAB_00888f28:
              auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,
                                     auVar37._8_8_);
              lVar32 = auVar37._0_8_;
              uVar31 = auVar37._8_8_ & 0xffffffff;
            }
            else {
LAB_00888618:
              if (sVar11 == 0xab) {
                plVar25 = *(long **)(lVar18 + 0x20);
                lVar33 = *plVar25;
                uVar30 = *(uint *)(plVar25 + 1);
                cVar16 = FUN_00864484(local_38,lVar33);
                if (cVar16 == '\0') {
                  if (*(short *)(lVar32 + 0x18) == 0xab) goto LAB_00888bc8;
                }
                else {
                  cVar16 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                     ((long *)param_1[1],sVar27,uVar31,uVar20,
                                      *(undefined1 *)
                                       (*(long *)(lVar33 + 0x28) + (ulong)uVar30 * 0x10),
                                      *(undefined8 *)
                                       (*(long *)(lVar33 + 0x28) + (ulong)uVar30 * 0x10 + 8));
                  if (cVar16 != '\0') {
                    auVar37 = FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                           **(undefined8 **)(lVar33 + 0x20),
                                           (*(undefined8 **)(lVar33 + 0x20))[1],0);
                    FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                 *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                                 *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
                    lVar18 = *param_1;
                    FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,lVar32,lVar19,0);
                    goto LAB_00888f28;
                  }
                  if (*(short *)(lVar32 + 0x18) == 0xab) goto LAB_00888bc8;
LAB_00888bf8:
                  sVar11 = *(short *)(lVar18 + 0x18);
                  if (sVar11 != 0xab) goto LAB_00888630;
                  plVar25 = *(long **)(lVar18 + 0x20);
                }
                lVar33 = *plVar25;
                uVar30 = *(uint *)(plVar25 + 1);
                if (*(short *)(lVar33 + 0x18) == 0xb0) {
                  lVar21 = **(long **)(lVar33 + 0x20);
                  cVar16 = FUN_00864484(local_38);
                  if (cVar16 != '\0') {
                    cVar16 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                       ((long *)param_1[1],sVar27,uVar31,uVar20,
                                        *(undefined1 *)
                                         (*(long *)(lVar33 + 0x28) + (ulong)uVar30 * 0x10),
                                        *(undefined8 *)
                                         (*(long *)(lVar33 + 0x28) + (ulong)uVar30 * 0x10 + 8));
                    if (cVar16 != '\0') {
                      puVar23 = *(undefined8 **)(lVar21 + 0x20);
                      auVar37 = FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,*puVar23,
                                             puVar23[1],0);
                      lVar18 = *(long *)(lVar21 + 0x20);
                      lVar33 = *param_1;
                      auVar36 = FUN_007df47c(lVar33,0xab,&local_10,uVar31,uVar20,
                                             *(undefined8 *)(lVar18 + 0x28),
                                             *(undefined8 *)(lVar18 + 0x30),0);
                      auVar37 = FUN_007e15d4(lVar33,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,
                                             auVar37._8_8_);
                      auVar37 = FUN_007df47c(lVar33,0xb0,&local_10,uVar31,uVar20,auVar37._0_8_,
                                             auVar37._8_8_,0,auVar36,lVar32,lVar19,uVar38);
                      lVar32 = auVar37._0_8_;
                      uVar31 = auVar37._8_8_ & 0xffffffff;
                      goto LAB_008888c8;
                    }
                    sVar11 = *(short *)(lVar18 + 0x18);
                    goto LAB_00888630;
                  }
                }
LAB_00888654:
                if (cVar17 == '\0') goto LAB_00888438;
                sVar11 = *(short *)(lVar18 + 0x18);
                if (uVar12 == 0) {
LAB_00888c98:
                  if (sVar27 == sVar11) {
                    puVar23 = *(undefined8 **)(lVar18 + 0x20);
LAB_00888ca4:
                    if (*(short *)(puVar23[10] + 0x18) == 0xab) {
                      plVar25 = *(long **)(puVar23[10] + 0x20);
                      lVar33 = *plVar25;
                      uVar30 = *(uint *)(plVar25 + 1);
                      cVar17 = FUN_00864484(local_38,lVar33);
                      if ((cVar17 != '\0') &&
                         (lVar21 = (ulong)uVar30 * 0x10,
                         cVar17 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                            ((long *)param_1[1],sVar27,uVar31,uVar20,
                                             *(undefined1 *)(*(long *)(lVar33 + 0x28) + lVar21),
                                             *(undefined8 *)(*(long *)(lVar33 + 0x28) + lVar21 + 8))
                         , cVar17 != '\0')) {
                        puVar23 = *(undefined8 **)(lVar18 + 0x20);
                        auVar37 = FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                               **(undefined8 **)(lVar33 + 0x20),
                                               (*(undefined8 **)(lVar33 + 0x20))[1],0);
                        FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                     *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                                     *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
                        lVar18 = *param_1;
                        FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,lVar32,lVar19,0);
                        auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,
                                               auVar37._8_8_);
                        auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,*puVar23,
                                               puVar23[1],puVar23[6],puVar23[5],puVar23[6],auVar37,
                                               uVar38);
                        lVar32 = auVar37._0_8_;
                        uVar31 = auVar37._8_8_ & 0xffffffff;
                        goto LAB_008888c8;
                      }
                    }
                  }
                }
                else {
                  if (sVar27 == sVar11) {
                    puVar23 = *(undefined8 **)(lVar18 + 0x20);
                    lVar33 = puVar23[10];
                    cVar17 = FUN_00864484(local_38,lVar33);
                    if ((((cVar17 != '\0') && (*(long *)(lVar18 + 0x30) != 0)) &&
                        (*(long *)(*(long *)(lVar18 + 0x30) + 0x20) == 0)) &&
                       ((*(long *)(lVar33 + 0x30) != 0 &&
                        (*(long *)(*(long *)(lVar33 + 0x30) + 0x20) == 0)))) {
                      lVar18 = *param_1;
                      puVar24 = *(undefined8 **)(lVar33 + 0x20);
                      auVar37 = FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,lVar32,lVar19,0);
                      auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,*puVar24,
                                             puVar24[1],puVar24[6],puVar24[5],puVar24[6],auVar37,
                                             uVar38);
                      auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,*puVar23,
                                             puVar23[1],puVar23[6],puVar23[5],puVar23[6],auVar37,
                                             uVar38);
                      lVar32 = auVar37._0_8_;
                      uVar31 = auVar37._8_8_ & 0xffffffff;
                      goto LAB_008888c8;
                    }
                    if (sVar27 == *(short *)(lVar32 + 0x18)) goto LAB_00889650;
                    goto LAB_00888ca4;
                  }
                  if (sVar27 == *(short *)(lVar32 + 0x18)) {
LAB_00889650:
                    puVar23 = *(undefined8 **)(lVar32 + 0x20);
                    lVar33 = puVar23[10];
                    cVar17 = FUN_00864484(local_38,lVar33);
                    if (cVar17 != '\0') {
                      puVar24 = *(undefined8 **)(lVar33 + 0x20);
                      uVar1 = *puVar24;
                      uVar2 = puVar24[1];
                      auVar37 = FUN_007df47c(*param_1,0xb0,&local_10,uVar31,uVar20,*puVar23,
                                             puVar23[1],0);
                      lVar18 = *param_1;
                      auVar36 = FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,uVar1,uVar2,0);
                      FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,auVar36._0_8_,auVar36._8_8_
                                  );
                      goto LAB_00888ac4;
                    }
                    goto LAB_00888c98;
                  }
                }
                if (*(short *)(lVar18 + 0x18) == 0xab) {
                  lVar33 = **(long **)(lVar18 + 0x20);
                  uVar30 = *(uint *)(*(long **)(lVar18 + 0x20) + 1);
                  if (sVar27 == *(short *)(lVar33 + 0x18)) {
                    lVar18 = *(long *)(*(long *)(lVar33 + 0x20) + 0x50);
                    cVar17 = FUN_00864484(local_38);
                    if ((cVar17 != '\0') &&
                       (lVar21 = (ulong)uVar30 * 0x10,
                       cVar17 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                          ((long *)param_1[1],sVar27,uVar31,uVar20,
                                           *(undefined1 *)(*(long *)(lVar33 + 0x28) + lVar21),
                                           *(undefined8 *)(*(long *)(lVar33 + 0x28) + lVar21 + 8)),
                       cVar17 != '\0')) {
                      auVar37 = FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                             **(undefined8 **)(lVar33 + 0x20),
                                             (*(undefined8 **)(lVar33 + 0x20))[1],0);
                      FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
                      puVar23 = *(undefined8 **)(lVar18 + 0x20);
                      auVar36 = FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,*puVar23,
                                             puVar23[1],0);
                      lVar18 = *(long *)(lVar18 + 0x20);
                      FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                   *(undefined8 *)(lVar18 + 0x28),*(undefined8 *)(lVar18 + 0x30),0);
                      lVar18 = *param_1;
                      FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,lVar32,lVar19,0);
                      FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,auVar36._0_8_,auVar36._8_8_
                                  );
                      goto LAB_00888f28;
                    }
                  }
                }
                if ((sVar27 == *(short *)(lVar32 + 0x18)) &&
                   (lVar18 = *(long *)(*(long *)(lVar32 + 0x20) + 0x50),
                   *(short *)(lVar18 + 0x18) == 0xab)) {
                  plVar25 = *(long **)(lVar18 + 0x20);
                  lVar18 = *plVar25;
                  uVar30 = *(uint *)(plVar25 + 1);
                  cVar17 = FUN_00864484(local_38,lVar18);
                  if ((cVar17 != '\0') &&
                     (lVar19 = (ulong)uVar30 * 0x10,
                     cVar17 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                        ((long *)param_1[1],sVar27,uVar31,uVar20,
                                         *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar19),
                                         *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar19 + 8)),
                     cVar17 != '\0')) {
                    puVar23 = *(undefined8 **)(lVar18 + 0x20);
                    uVar1 = *puVar23;
                    uVar5 = puVar23[1];
                    uVar2 = puVar23[5];
                    uVar6 = puVar23[6];
                    auVar37 = FUN_007df47c(*param_1,0xb0,&local_10,uVar31,uVar20,
                                           **(undefined8 **)(lVar32 + 0x20),
                                           (*(undefined8 **)(lVar32 + 0x20))[1],0);
                    lVar32 = *param_1;
                    auVar36 = FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,uVar1,uVar5,0);
                    auVar36 = FUN_007df47c(lVar32,0xb0,&local_10,uVar31,uVar20,auVar36._0_8_,
                                           auVar36._8_8_,0);
                    lVar32 = *param_1;
                    FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,uVar2,uVar6,0);
                    FUN_007e15d4(lVar32,sVar27,&local_10,uVar31,uVar20,auVar36._0_8_,auVar36._8_8_);
                    auVar37 = FUN_007e15d4(lVar32,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,
                                           auVar37._8_8_);
                    lVar32 = auVar37._0_8_;
                    uVar31 = auVar37._8_8_ & 0xffffffff;
                    goto LAB_008888c8;
                  }
                }
                if (*(short *)(lVar32 + 0x18) == 0xab) {
                  lVar18 = **(long **)(lVar32 + 0x20);
                  if (sVar27 == *(short *)(lVar18 + 0x18)) {
                    puVar23 = *(undefined8 **)(lVar18 + 0x20);
                    uVar30 = *(uint *)(*(long **)(lVar32 + 0x20) + 1);
                    lVar32 = puVar23[10];
                    uVar1 = *puVar23;
                    uVar5 = puVar23[1];
                    uVar2 = puVar23[5];
                    uVar6 = puVar23[6];
                    cVar17 = FUN_00864484(local_38,lVar32);
                    if ((cVar17 != '\0') &&
                       (lVar19 = (ulong)uVar30 * 0x10,
                       cVar17 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                          ((long *)param_1[1],sVar27,uVar31,uVar20,
                                           *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar19),
                                           *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar19 + 8)),
                       cVar17 != '\0')) {
                      puVar23 = *(undefined8 **)(lVar32 + 0x20);
                      lVar32 = *param_1;
                      uVar3 = *puVar23;
                      uVar7 = puVar23[1];
                      uVar4 = puVar23[5];
                      uVar8 = puVar23[6];
                      auVar37 = FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,uVar1,uVar5,0);
                      auVar37 = FUN_007df47c(lVar32,0xb0,&local_10,uVar31,uVar20,auVar37._0_8_,
                                             auVar37._8_8_,0);
                      FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,uVar2,uVar6,0);
                      lVar32 = *param_1;
                      auVar36 = FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,uVar3,uVar7,0);
                      auVar36 = FUN_007df47c(lVar32,0xb0,&local_10,uVar31,uVar20,auVar36._0_8_,
                                             auVar36._8_8_,0);
                      lVar32 = *param_1;
                      FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,uVar4,uVar8,0);
                      FUN_007e15d4(lVar32,sVar27,&local_10,uVar31,uVar20,auVar36._0_8_,auVar36._8_8_
                                  );
                      goto LAB_008888a8;
                    }
                  }
                }
                goto LAB_00888438;
              }
LAB_00888624:
              if (*(short *)(lVar32 + 0x18) != 0xab) {
LAB_00888630:
                if ((sVar11 == 0xb0) && (*(short *)(**(long **)(lVar18 + 0x20) + 0x18) == 0xab)) {
                  plVar25 = *(long **)(**(long **)(lVar18 + 0x20) + 0x20);
                  lVar33 = *plVar25;
                  uVar30 = *(uint *)(plVar25 + 1);
                  cVar16 = FUN_00864484(local_38,lVar33);
                  if ((cVar16 != '\0') &&
                     (lVar21 = (ulong)uVar30 * 0x10,
                     cVar16 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                        ((long *)param_1[1],sVar27,uVar31,uVar20,
                                         *(undefined1 *)(*(long *)(lVar33 + 0x28) + lVar21),
                                         *(undefined8 *)(*(long *)(lVar33 + 0x28) + lVar21 + 8)),
                     cVar16 != '\0')) {
                    auVar37 = FUN_007df47c(*param_1,0xab,&local_10,uVar31,uVar20,
                                           **(undefined8 **)(lVar33 + 0x20),
                                           (*(undefined8 **)(lVar33 + 0x20))[1],0);
                    lVar18 = *param_1;
                    auVar36 = FUN_007df47c(lVar18,0xab,&local_10,uVar31,uVar20,
                                           *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                                           *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
                    auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,
                                           auVar37._8_8_);
                    auVar37 = FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,auVar37._0_8_,
                                           auVar37._8_8_,0,auVar36,lVar32,lVar19,uVar38);
                    lVar32 = auVar37._0_8_;
                    uVar31 = auVar37._8_8_ & 0xffffffff;
                    goto LAB_008888c8;
                  }
                }
                goto LAB_00888654;
              }
LAB_00888bc8:
              lVar33 = **(long **)(lVar32 + 0x20);
              uVar30 = *(uint *)(*(long **)(lVar32 + 0x20) + 1);
              cVar16 = FUN_00864484(local_38,lVar33);
              if ((cVar16 == '\0') ||
                 (lVar21 = (ulong)uVar30 * 0x10,
                 cVar16 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                    ((long *)param_1[1],sVar27,uVar31,uVar20,
                                     *(undefined1 *)(*(long *)(lVar33 + 0x28) + lVar21),
                                     *(undefined8 *)(*(long *)(lVar33 + 0x28) + lVar21 + 8)),
                 cVar16 == '\0')) goto LAB_00888bf8;
              lVar32 = *param_1;
              auVar37 = FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,
                                     **(undefined8 **)(lVar33 + 0x20),
                                     (*(undefined8 **)(lVar33 + 0x20))[1],0);
              auVar37 = FUN_007df47c(lVar32,0xb0,&local_10,uVar31,uVar20,auVar37._0_8_,auVar37._8_8_
                                     ,0);
              lVar32 = *param_1;
              FUN_007df47c(lVar32,0xab,&local_10,uVar31,uVar20,
                           *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
LAB_008888a8:
              auVar37 = FUN_007e15d4(lVar32,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,
                                     auVar37._8_8_);
              lVar32 = auVar37._0_8_;
              uVar31 = auVar37._8_8_ & 0xffffffff;
            }
          }
          else {
LAB_008885f4:
            if (cVar17 == '\0') {
LAB_008885fc:
              if ((*(long *)(lVar32 + 0x30) == 0) ||
                 (*(long *)(*(long *)(lVar32 + 0x30) + 0x20) != 0)) goto LAB_0088860c;
            }
            lVar18 = *param_1;
            auVar37 = FUN_007df47c(lVar18,0xb0,&local_10,uVar31,uVar20,
                                   **(undefined8 **)(lVar32 + 0x20),
                                   (*(undefined8 **)(lVar32 + 0x20))[1],0);
LAB_00888ac4:
            auVar37 = FUN_007e15d4(lVar18,sVar27,&local_10,uVar31,uVar20,auVar37._0_8_,auVar37._8_8_
                                  );
            lVar32 = auVar37._0_8_;
            uVar31 = auVar37._8_8_ & 0xffffffff;
          }
        }
LAB_008888c8:
        if (local_10 != 0) goto LAB_0088844c;
LAB_00888454:
        auVar36._8_8_ = uVar31;
        auVar36._0_8_ = lVar32;
        if (lVar32 != 0) {
          FUN_0087c148(param_1);
          goto LAB_008880f4;
        }
      }
      else {
        plVar25 = (long *)param_1[1];
        if ((bVar10 == 1) || ((bVar10 != 0 && (plVar25[(long)(int)uVar30 + 0xe] != 0)))) {
          bVar14 = *(char *)((long)plVar25 + uVar31 * 0x113 + 0xa90) == '\0';
          if ((*(code **)(*plVar25 + 1000) != (code *)&LAB_0071aa70) &&
             (cVar17 = (**(code **)(*plVar25 + 1000))(plVar25,uVar31,uVar20), cVar17 != '\0'))
          goto LAB_008884d4;
          goto LAB_00888430;
        }
        pcVar26 = *(code **)(*plVar25 + 1000);
        if (pcVar26 != (code *)&LAB_0071aa70) goto LAB_008884ac;
LAB_00888438:
        if (local_10 != 0) {
          lVar32 = 0;
          uVar31 = 0;
LAB_0088844c:
          FUN_00ef1b74(&local_10);
          goto LAB_00888454;
        }
      }
      auVar36 = ZEXT816(0);
      goto LAB_008880f4;
    }
    plVar25 = *(long **)(lVar32 + 0x20);
    if ((lVar33 == *plVar25) && (uVar30 == *(uint *)(plVar25 + 1))) {
      uVar30 = uVar28 & 0xfffff000 |
               uVar28 & 0x780 | uVar28 & 0x20 | uVar28 & 0xf | local_90 << 4 | uVar34 << 6 |
               uVar29 << 0xb;
      uVar20 = CONCAT71(uStack_2f,local_30);
      lVar18 = *param_1;
      lVar32 = plVar25[5];
      uVar31 = plVar25[6];
    }
    else {
      if ((lVar33 != plVar25[5]) || (uVar30 != *(uint *)(plVar25 + 6))) goto LAB_00888264;
      lVar32 = *plVar25;
      uVar31 = plVar25[1];
      uVar30 = uVar28 & 0xfffff000 |
               uVar28 & 0x780 | uVar28 & 0x20 | uVar28 & 0xf | local_90 << 4 | uVar34 << 6 |
               uVar29 << 0xb;
      uVar20 = CONCAT71(uStack_2f,local_30);
      lVar18 = *param_1;
    }
  }
  else {
    lVar19 = *(long *)(lVar18 + 0x50);
    lVar18 = FUN_00fcdc28();
    if (*(long *)(lVar19 + 0x20) == lVar18) {
      lVar18 = *(long *)(lVar19 + 0x28) + 8;
    }
    else {
      lVar18 = lVar19 + 0x20;
    }
    if ((*(byte *)(lVar18 + 0x12) & 7) != 3) goto LAB_00888378;
    cVar16 = FUN_00869aac(lVar19 + 0x18);
    if (((cVar16 == '\0') && (bVar10 = *(byte *)(lVar21 + 0x298), (bVar10 >> 5 & 1) == 0)) &&
       ((uVar12 & 1) == 0)) goto LAB_0088824c;
    cVar16 = FUN_00875d64(lVar32,uVar9,(char)param_1[3],param_1[1],lVar21 + 0x298,0);
    if (cVar16 != '\0') {
      auVar36 = FUN_00876068(lVar32,uVar9,*param_1,(char)param_1[3],0);
      goto LAB_008880f4;
    }
    if (((char)param_1[3] != '\0') &&
       (cVar17 = FUN_00864568(param_1[1],0xb0,cVar17,uVar20), cVar17 == '\0')) goto LAB_00888378;
    uVar30 = uVar28 & 0xfffff000 |
             uVar28 & 0x780 | uVar28 & 0x20 | uVar28 & 0xf | local_90 << 4 | uVar34 << 6 |
             uVar29 << 0xb;
    uVar20 = CONCAT71(uStack_2f,local_30);
    lVar18 = *param_1;
  }
  auVar36 = FUN_007df47c(lVar18,0xb0,&local_20,uVar20,local_28,lVar32,uVar31,uVar30);
LAB_008880f4:
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar36;
}

