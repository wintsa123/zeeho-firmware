// 功能：功能未能确认；可见对 resize、memcpy 的调用。
// rea decompile_all
// name: FUN_008333ec
// address: 0x8333ec
// body: available
// range: 0x8333ec-0x835dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008333ec(long *param_1,undefined8 *param_2,char *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  long *plVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 auVar9 [8];
  bool bVar10;
  undefined1 uVar11;
  char cVar13;
  undefined4 uVar14;
  long lVar15;
  undefined **ppuVar16;
  char cVar12;
  undefined1 auVar17 [8];
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  undefined8 uVar30;
  void *__src;
  undefined8 *puVar31;
  uint uVar32;
  int iVar33;
  size_t sVar34;
  undefined1 *puVar35;
  undefined8 *puVar36;
  long *plVar37;
  long *plVar38;
  undefined8 *puVar39;
  uint uVar40;
  undefined *puVar41;
  int *piVar42;
  char *pcVar43;
  long lVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [12];
  undefined8 local_880;
  undefined8 uStack_878;
  ulong local_860;
  ulong local_810;
  ulong local_808;
  ulong local_800;
  ulong local_7f8;
  ulong local_7f0;
  ulong local_7e8;
  ulong local_7e0;
  ulong local_7d8;
  ulong local_7d0;
  ulong local_7c0;
  ulong local_7b8;
  undefined8 *local_788 [2];
  long local_778;
  undefined8 *local_770;
  uint local_768;
  undefined4 uStack_764;
  undefined1 local_760 [12];
  undefined4 uStack_754;
  undefined **local_750;
  int local_748;
  undefined4 uStack_744;
  undefined8 *local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  long *local_710;
  uint local_708;
  uint local_704;
  long local_700 [2];
  undefined1 *local_6f0;
  uint local_6e8;
  undefined4 local_6e4;
  undefined1 auStack_6e0 [24];
  undefined **local_6c8;
  ulong local_6c0;
  undefined *local_6b8;
  long *local_6b0;
  undefined8 local_6a8;
  code *local_6a0;
  code *local_698;
  char *local_690;
  int local_688;
  undefined4 local_684;
  char local_680 [64];
  undefined1 *local_640;
  uint local_638;
  uint local_634;
  undefined1 auStack_630 [128];
  undefined1 local_5b0 [8];
  undefined8 *local_5a8;
  undefined1 local_5a0 [16];
  long local_590;
  uint local_588;
  undefined **local_580;
  int local_578;
  uint local_558;
  uint local_554;
  undefined1 local_550 [12];
  undefined4 uStack_544;
  undefined **local_540;
  int local_538;
  undefined4 uStack_534;
  undefined1 local_530;
  undefined1 *local_520;
  uint local_518;
  uint local_514;
  undefined1 auStack_510 [192];
  undefined8 *local_450;
  uint local_448;
  uint local_444;
  undefined8 local_440 [136];
  
  uVar6 = *(ushort *)(param_2 + 3);
  uVar32 = (uint)uVar6;
  uVar24 = (uint)uVar6;
  pcVar43 = param_3;
  local_788[0] = param_2;
  if (uVar6 < 0x2b) {
    if ((uVar6 < 0x21) && (uVar24 != 5)) {
      if (uVar24 < 6) {
        if (uVar24 != 0) {
          if (2 < uVar24) {
            uVar30 = *(undefined8 *)param_2[4];
            FUN_007ecae0(param_1[0x13],param_2,0,uVar30,((undefined8 *)param_2[4])[1]);
            FUN_008309a0(uVar30);
            FUN_007db584(param_1[0x13],local_788[0]);
            return;
          }
          goto LAB_00833888;
        }
      }
      else {
        if (uVar24 == 0x19) {
          FUN_00830e98();
          return;
        }
        if (uVar6 < 0x1a) goto LAB_0083387c;
        if (uVar24 == 0x1a) {
          FUN_0083102c();
          return;
        }
      }
LAB_00833520:
      local_640 = auStack_630;
      local_638 = 0;
      local_634 = 8;
      local_768 = 0;
      local_770 = param_2;
      FUN_00623230(&local_640,&local_770);
      lVar15 = param_1[0x26];
      local_450 = local_440;
      lVar20 = param_1[0x27];
      local_520 = auStack_510;
      local_6f0 = auStack_6e0;
      local_710 = local_700;
      local_448 = 0;
      local_444 = 8;
      local_518 = 0;
      local_514 = 8;
      local_708 = 0;
      local_704 = 2;
      local_760._0_8_ = 0;
      local_760._8_4_ = 0;
      local_750 = (undefined **)0x0;
      local_748 = 0;
      local_6e8 = 0;
      local_6e4 = 3;
      if (lVar20 == lVar15) {
        if (*pcVar43 == '\x1f') {
          uVar21 = 1;
          lVar15 = lVar20;
          while( true ) {
            bVar4 = pcVar43[uVar21];
            uVar24 = (uint)bVar4;
            uVar32 = (int)uVar21 + 1;
            if ((char)bVar4 < '\0') {
              uVar27 = (ulong)bVar4 & 0x7f;
              uVar21 = 7;
              do {
                uVar22 = (ulong)uVar32;
                uVar32 = uVar32 + 1;
                uVar26 = uVar21 & 0x3f;
                uVar21 = (ulong)((int)uVar21 + 7);
                uVar27 = uVar27 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
                uVar24 = (uint)uVar27;
              } while (pcVar43[uVar22] < '\0');
            }
            if (uVar24 == 0) break;
            uVar6 = CONCAT11(pcVar43[uVar32 + 1],pcVar43[uVar32]);
            if ((ulong)(lVar15 - lVar20 >> 2) <= (ulong)uVar6) {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x26),
                         (long)(int)((uVar6 + 1) * 2));
              lVar20 = param_1[0x26];
            }
            *(uint *)(lVar20 + (ulong)(uint)uVar6 * 4) = uVar32 + 2;
            uVar21 = (ulong)(uVar32 + 2 + uVar24);
            lVar15 = param_1[0x27];
            lVar20 = param_1[0x26];
          }
          if ((ulong)*(ushort *)(local_770 + 3) < (ulong)(lVar15 - lVar20 >> 2)) {
            uVar32 = *(uint *)(lVar20 + (ulong)*(ushort *)(local_770 + 3) * 4);
            goto LAB_008335fc;
          }
        }
LAB_008353a8:
        uVar32 = 0;
      }
      else {
        if ((ulong)(lVar20 - lVar15 >> 2) <= (ulong)*(ushort *)(local_770 + 3)) goto LAB_008353a8;
        uVar32 = *(uint *)(lVar15 + (ulong)*(ushort *)(local_770 + 3) * 4);
      }
LAB_008335fc:
LAB_0083362c:
      puVar36 = local_770;
      puVar18 = local_788[0];
      bVar4 = pcVar43[uVar32];
      uVar24 = uVar32 + 1;
      param_3 = (char *)(ulong)uVar24;
      auVar46 = _local_5b0;
      auVar48 = local_760;
      if (0x4a < bVar4) goto LAB_00833648;
      uVar40 = (uint)bVar4;
      uVar29 = (uint)bVar4;
      switch(bVar4) {
      case 0:
LAB_008347d8:
        puVar36 = local_770;
        bVar4 = pcVar43[(long)param_3];
        uVar24 = (uint)bVar4;
        uVar32 = (int)param_3 + 1;
        if ((char)bVar4 < '\0') {
          uVar21 = (ulong)bVar4 & 0x7f;
          uVar27 = 7;
          do {
            uVar22 = (ulong)uVar32;
            uVar32 = uVar32 + 1;
            uVar26 = uVar27 & 0x3f;
            uVar27 = (ulong)((int)uVar27 + 7);
            uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
            uVar24 = (uint)uVar21;
          } while (pcVar43[uVar22] < '\0');
        }
        if (uVar24 == 0) break;
        uVar24 = uVar32 + uVar24;
        param_3 = (char *)(ulong)uVar24;
        uVar29 = uVar32 + 1;
        uVar21 = (ulong)local_768;
        bVar4 = pcVar43[uVar32];
        uVar40 = uVar29;
        _local_5b0 = auVar46;
        local_760 = auVar48;
        switch((uint)bVar4) {
        case 0x16:
          uVar32 = uVar32 + 2;
          if ((local_770 == *(undefined8 **)(local_520 + (ulong)(byte)pcVar43[uVar29] * 0x18)) &&
             (*(uint *)(local_520 + (ulong)(byte)pcVar43[uVar29] * 0x18 + 8) == local_768))
          goto switchD_0083499c_caseD_1d;
          break;
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
          if (bVar4 - 0x17 < (uint)*(ushort *)(local_770 + 7)) {
            uVar32 = uVar32 + 2;
            lVar15 = (ulong)(bVar4 - 0x17) * 0x28;
            uVar40 = uVar32;
            if (*(long *)(local_520 + (ulong)(byte)pcVar43[uVar29] * 0x18) ==
                *(long *)(local_770[4] + lVar15)) {
              bVar10 = *(int *)(local_520 + (ulong)(byte)pcVar43[uVar29] * 0x18 + 8) !=
                       *(int *)(local_770[4] + lVar15 + 8);
              goto LAB_00834e98;
            }
          }
LAB_00834e94:
          uVar32 = uVar40;
          bVar10 = true;
          goto LAB_00834e98;
        case 0x1b:
          uVar32 = uVar32 + 2;
          cVar12 = (**(code **)(*param_1 + 0xf0))(param_1,pcVar43[uVar29]);
          goto joined_r0x00834f88;
        case 0x1c:
          uVar32 = uVar32 + 2;
          cVar12 = (**(code **)(*param_1 + 0xf8))(param_1,local_770,pcVar43[uVar29]);
joined_r0x00834f88:
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (cVar12 == '\x01') goto switchD_0083499c_caseD_1d;
          break;
        default:
          goto switchD_0083499c_caseD_1d;
        case 0x1e:
          uVar40 = uVar32 + 2;
          uVar32 = uVar32 + 3;
          if (CONCAT11(pcVar43[uVar40],pcVar43[uVar29]) == *(short *)(local_770 + 3))
          goto switchD_0083499c_caseD_1d;
          break;
        case 0x20:
          uVar32 = uVar32 + 2;
          uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
          lVar15 = uVar21 * 0x10;
          cVar12 = pcVar43[uVar29];
          local_5b0[0] = *(undefined1 *)(puVar36[5] + lVar15);
          local_5a8 = *(undefined8 **)(puVar36[5] + lVar15 + 8);
          cVar13 = FUN_0082ddd4(local_5b0,cVar12,0);
          auVar46._8_8_ = local_5a8;
          auVar46._0_8_ = local_5b0;
          auVar48 = local_760;
          if (cVar13 != '\0') goto switchD_0083499c_caseD_1d;
          if (cVar12 == -2) {
            auVar47 = FUN_0082de08(puVar36,uVar21);
LAB_008350e0:
            _local_5b0 = auVar47;
            uVar14 = FUN_0082df78(uVar30);
            cVar12 = FUN_0082ddd4(local_5b0,uVar14,0);
            goto joined_r0x00834f88;
          }
          break;
        case 0x21:
          uVar40 = uVar32 + 2;
          local_860 = (ulong)(byte)pcVar43[uVar29];
          uVar32 = uVar32 + 3;
          uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
          cVar12 = pcVar43[uVar40];
          local_5b0[0] = *(undefined1 *)(puVar36[5] + local_860 * 0x10);
          local_5a8 = *(undefined8 **)(puVar36[5] + local_860 * 0x10 + 8);
          cVar13 = FUN_0082ddd4(local_5b0,cVar12,0);
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (cVar13 != '\0') goto switchD_0083499c_caseD_1d;
          if (cVar12 == -2) {
LAB_008350d0:
            auVar47 = FUN_0082de08(puVar36,local_860);
            goto LAB_008350e0;
          }
          break;
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
          uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
          uVar21 = (ulong)uVar32;
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if ((byte)pcVar43[uVar21] - 0x23 < (uint)*(ushort *)(puVar36 + 7)) {
            plVar3 = puVar36 + 4;
            cVar12 = pcVar43[uVar29];
            uVar32 = uVar32 + 2;
            lVar15 = (ulong)((byte)pcVar43[uVar21] - 0x23) * 0x28;
            puVar36 = *(undefined8 **)(*plVar3 + lVar15);
            uVar29 = *(uint *)(*plVar3 + lVar15 + 8);
            local_860 = (ulong)uVar29;
            auVar46 = FUN_0082de08(puVar36,uVar29);
            _local_5b0 = auVar46;
            cVar13 = FUN_0082ddd4(local_5b0,cVar12,0);
            auVar46 = _local_5b0;
            auVar48 = local_760;
            if (cVar13 != '\0') goto switchD_0083499c_caseD_1d;
            if (cVar12 == -2) goto LAB_008350d0;
          }
          break;
        case 0x2b:
          bVar4 = pcVar43[uVar29];
          uVar32 = uVar32 + 2;
          uVar21 = (ulong)bVar4;
          if ((char)bVar4 < '\0') {
            uVar21 = (ulong)bVar4 & 0x7f;
            uVar27 = 7;
            do {
              uVar22 = (ulong)uVar32;
              uVar32 = uVar32 + 1;
              uVar26 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 + 7);
              uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
            } while (pcVar43[uVar22] < '\0');
          }
          if (*(short *)(local_770 + 3) != 10) {
            if (*(short *)(local_770 + 3) != 0x21) break;
          }
          uVar27 = FUN_0082de20(local_770[10]);
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (uVar27 == uVar21) goto switchD_0083499c_caseD_1d;
          break;
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
          uVar8 = bVar4 - 0x2c;
          if (*(ushort *)(local_770 + 7) <= uVar8) goto LAB_00834e94;
          bVar4 = pcVar43[uVar29];
          uVar32 = uVar32 + 2;
          puVar36 = (undefined8 *)(local_770[4] + (ulong)uVar8 * 0x28);
          uVar21 = (ulong)bVar4;
          local_720 = *puVar36;
          uStack_718 = puVar36[1];
          if ((char)bVar4 < '\0') {
            uVar21 = (ulong)bVar4 & 0x7f;
            uVar27 = 7;
            do {
              uVar22 = (ulong)uVar32;
              uVar32 = uVar32 + 1;
              uVar26 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 + 7);
              uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
            } while (pcVar43[uVar22] < '\0');
          }
          lVar15 = FUN_00831a44(&local_720);
          if (lVar15 == 0) {
            bVar10 = true;
            auVar46 = _local_5b0;
            auVar48 = local_760;
          }
          else {
            uVar27 = FUN_0082de20(*(undefined8 *)(lVar15 + 0x50));
            bVar10 = uVar27 != uVar21;
            auVar46 = _local_5b0;
            auVar48 = local_760;
          }
LAB_00834e98:
          if (!bVar10) goto switchD_0083499c_caseD_1d;
          break;
        case 0x31:
          uVar32 = uVar32 + 2;
          if (*(uint *)((long)local_770 + 0x4c) == (uint)(byte)pcVar43[uVar29])
          goto switchD_0083499c_caseD_1d;
          break;
        case 0x32:
          uVar32 = uVar32 + 2;
          uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
          cVar12 = pcVar43[uVar29];
          uVar11 = *(undefined1 *)(puVar36 + 10);
          puVar36 = (undefined8 *)puVar36[0xb];
          local_5b0[0] = uVar11;
          local_5a8 = puVar36;
          cVar13 = FUN_0082ddd4(local_5b0,cVar12,0);
          auVar46._8_8_ = local_5a8;
          auVar46._0_8_ = local_5b0;
          auVar48 = local_760;
          if (cVar13 != '\0') goto switchD_0083499c_caseD_1d;
          if (cVar12 == -2) {
            auVar47._8_8_ = puVar36;
            auVar47._0_8_ = local_5b0;
            goto LAB_008350e0;
          }
          break;
        case 0x34:
          bVar4 = pcVar43[uVar29];
          uVar32 = uVar32 + 2;
          uVar21 = (ulong)bVar4;
          if ((char)bVar4 < '\0') {
            uVar21 = (ulong)bVar4 & 0x7f;
            uVar27 = 7;
            do {
              uVar22 = (ulong)uVar32;
              uVar32 = uVar32 + 1;
              uVar26 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 + 7);
              uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
            } while (pcVar43[uVar22] < '\0');
          }
          if (*(short *)(local_770 + 3) == 0x82) {
            puVar36 = (undefined8 *)local_770[4];
            lVar15 = FUN_00831a64(puVar36 + 5);
            auVar46 = _local_5b0;
            auVar48 = local_760;
            if (lVar15 != 0) {
              cVar12 = FUN_0082ffcc(param_1,*puVar36,puVar36[1],lVar15,uVar21);
              goto joined_r0x00834f88;
            }
          }
          break;
        case 0x35:
          bVar4 = pcVar43[uVar29];
          uVar32 = uVar32 + 2;
          uVar21 = (ulong)bVar4;
          if ((char)bVar4 < '\0') {
            uVar21 = (ulong)bVar4 & 0x7f;
            uVar27 = 7;
            do {
              uVar22 = (ulong)uVar32;
              uVar32 = uVar32 + 1;
              uVar26 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 + 7);
              uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
            } while (pcVar43[uVar22] < '\0');
          }
          if (*(short *)(local_770 + 3) == 0x83) {
            puVar36 = (undefined8 *)local_770[4];
            lVar15 = FUN_00831a64(puVar36 + 5);
            auVar46 = _local_5b0;
            auVar48 = local_760;
            if (lVar15 != 0) {
              cVar12 = FUN_008301ec(param_1,*puVar36,puVar36[1],lVar15,uVar21);
              goto joined_r0x00834f88;
            }
          }
        }
        do {
          cVar12 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(0x13ba678,0x10);
          if (bVar10) {
            cVar12 = ExclusiveMonitorsStatus();
            DAT_013ba678 = DAT_013ba678 + 1;
          }
        } while (cVar12 != '\0');
        if (DAT_013ba67c == '\0') {
          _local_5b0 = auVar46;
          local_760 = auVar48;
          FUN_01002ae4(&PTR_LAB_013ba660);
          auVar46 = _local_5b0;
          auVar48 = local_760;
        }
        goto LAB_008347d8;
      case 1:
        if (local_638 < 2) {
          local_5a0._0_8_ = 0;
        }
        else {
          local_5a0._0_8_ = *(undefined8 *)(local_640 + (ulong)local_638 * 0x10 + -0x20);
        }
        local_5a8 = (undefined8 *)CONCAT44(uStack_764,local_768);
        local_5b0 = (undefined1  [8])local_770;
        FUN_00832bf8(&local_520);
        uVar32 = uVar24;
        goto LAB_0083362c;
      default:
        if ((uint)*(ushort *)(local_770 + 7) <= uVar29 - 2) break;
        puVar36 = (undefined8 *)(local_770[4] + (ulong)(uVar29 - 2) * 0x28);
        local_5b0 = (undefined1  [8])*puVar36;
        local_5a8 = (undefined8 *)puVar36[1];
        local_5a0._0_8_ = local_770;
        FUN_00832bf8(&local_520);
        uVar32 = uVar24;
        goto LAB_0083362c;
      case 10:
        cVar12 = FUN_0082f298(local_770);
        if ((cVar12 == '\0') || (puVar36 == (undefined8 *)0x0)) {
LAB_00834114:
          uVar32 = uVar24;
        }
        else {
          local_5b0 = (undefined1  [8])puVar36[0xc];
          FUN_00831bbc(&local_710,local_5b0);
          uVar32 = uVar24;
        }
        goto LAB_0083362c;
      case 0xb:
        uVar32 = uVar24;
        if (*(ushort *)(local_770 + 7) != 0) {
          lVar20 = (ulong)(*(ushort *)(local_770 + 7) - 1) * 0x28;
          lVar15 = local_770[4] + lVar20;
          ppuVar16 = *(undefined ***)(local_770[4] + lVar20);
          if (ppuVar16[5][(ulong)*(uint *)(lVar15 + 8) * 0x10] == 'x') {
            local_748 = *(int *)(lVar15 + 8);
            local_750 = ppuVar16;
          }
        }
        goto LAB_0083362c;
      case 0xc:
        uVar29 = (uint)(byte)pcVar43[(long)param_3];
        if (uVar29 < *(ushort *)(local_770 + 7)) {
          lVar15 = local_770[4];
          uVar24 = uVar32 + 2;
LAB_00834de4:
          local_770 = *(undefined8 **)(lVar15 + (ulong)uVar29 * 0x28);
          local_768 = *(uint *)(lVar15 + (ulong)uVar29 * 0x28 + 8);
          FUN_00623230(&local_640,&local_770);
          uVar32 = uVar24;
          goto LAB_0083362c;
        }
        break;
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
        uVar29 = uVar29 - 0xd;
        if (uVar29 < *(ushort *)(local_770 + 7)) {
          lVar15 = local_770[4];
          goto LAB_00834de4;
        }
        break;
      case 0x15:
        uVar21 = (ulong)local_638;
        local_638 = (uint)(uVar21 - 1);
        uVar21 = (uVar21 - 1) * 0x10 & 0xffffffff0;
        local_770 = *(undefined8 **)(local_640 + (uVar21 - 0x10));
        local_768 = *(uint *)(local_640 + (uVar21 - 8));
        uVar32 = uVar24;
        goto LAB_0083362c;
      case 0x16:
        if ((*(undefined8 **)(local_520 + (ulong)(byte)pcVar43[(long)param_3] * 0x18) == local_770)
           && (local_768 == *(uint *)(local_520 + (ulong)(byte)pcVar43[(long)param_3] * 0x18 + 8)))
        {
LAB_00834564:
          uVar32 = uVar32 + 2;
          goto LAB_0083362c;
        }
        break;
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
        if (uVar29 - 0x17 < (uint)*(ushort *)(local_770 + 7)) {
          lVar15 = (ulong)(uVar29 - 0x17) * 0x28;
          if ((*(long *)(local_520 + (ulong)(byte)pcVar43[(long)param_3] * 0x18) ==
               *(long *)(local_770[4] + lVar15)) &&
             (*(int *)(local_520 + (ulong)(byte)pcVar43[(long)param_3] * 0x18 + 8) ==
              *(int *)(local_770[4] + lVar15 + 8))) goto LAB_00834564;
        }
        break;
      case 0x1b:
        cVar12 = (**(code **)(*param_1 + 0xf0))(param_1,pcVar43[(long)param_3]);
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (cVar12 != '\0') {
          uVar32 = uVar32 + 2;
          goto LAB_0083362c;
        }
        break;
      case 0x1c:
        cVar12 = (**(code **)(*param_1 + 0xf8))(param_1,local_770,pcVar43[(long)param_3]);
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (cVar12 != '\0') {
          uVar32 = uVar32 + 2;
          goto LAB_0083362c;
        }
        break;
      case 0x1d:
        local_5b0 = (undefined1  [8])local_5a0;
        uVar32 = uVar32 + 2;
        local_5a8 = (undefined8 *)&DAT_800000000;
        if ((byte)pcVar43[(long)param_3] != 0) {
          uVar29 = uVar32 + (byte)pcVar43[(long)param_3];
          uVar24 = uVar32;
          do {
            uVar21 = (ulong)uVar24;
            uVar24 = uVar24 + 1;
            FUN_00623230(local_5b0,local_520 + (ulong)(byte)pcVar43[uVar21] * 0x18);
            uVar32 = uVar29;
          } while (uVar24 != uVar29);
        }
        cVar12 = (**(code **)(*param_1 + 0x100))(param_1,local_770,pcVar43[uVar32],local_5b0);
        if (cVar12 != '\0') {
          FUN_007fa02c(local_5b0);
          uVar32 = uVar32 + 1;
          goto LAB_0083362c;
        }
        FUN_007fa02c(local_5b0);
        auVar46._8_8_ = local_5a8;
        auVar46._0_8_ = local_5b0;
        auVar48 = local_760;
        break;
      case 0x1e:
        uVar24 = uVar32 + 2;
        uVar32 = uVar32 + 3;
        if (CONCAT11(pcVar43[uVar24],pcVar43[(long)param_3]) == *(short *)(local_770 + 3))
        goto LAB_0083362c;
        break;
      case 0x1f:
        while( true ) {
          bVar4 = pcVar43[(long)param_3];
          uVar29 = (uint)bVar4;
          uVar24 = (int)param_3 + 1;
          if ((char)bVar4 < '\0') {
            uVar21 = (ulong)bVar4 & 0x7f;
            uVar27 = 7;
            do {
              uVar22 = (ulong)uVar24;
              uVar24 = uVar24 + 1;
              uVar26 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 + 7);
              uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
              uVar29 = (uint)uVar21;
            } while (pcVar43[uVar22] < '\0');
          }
          if (uVar29 == 0) goto LAB_00833648;
          uVar32 = uVar24 + 2;
          if (CONCAT11(pcVar43[uVar24 + 1],pcVar43[uVar24]) == *(short *)(local_770 + 3)) break;
          param_3 = (char *)(ulong)(uVar24 + 2 + uVar29);
        }
        goto LAB_0083362c;
      case 0x20:
        uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
        cVar12 = pcVar43[(long)param_3];
        puVar36 = local_770;
        uVar29 = local_768;
LAB_00834ac0:
        uVar24 = uVar32 + 2;
        auVar46 = FUN_0082de08(puVar36,uVar29);
        _local_5b0 = auVar46;
        cVar13 = FUN_0082ddd4(local_5b0,cVar12,0);
        uVar32 = uVar24;
        if (cVar13 == '\0') goto joined_r0x00834c70;
        goto LAB_0083362c;
      case 0x21:
        uVar29 = (uint)(byte)pcVar43[(long)param_3];
        uVar24 = uVar32 + 3;
        uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
        cVar12 = pcVar43[uVar32 + 2];
        auVar46 = FUN_0082de08(puVar36,uVar29);
        _local_5b0 = auVar46;
        cVar13 = FUN_0082ddd4(local_5b0,cVar12,0);
        uVar32 = uVar24;
        if (cVar13 != '\0') goto LAB_0083362c;
joined_r0x00834c70:
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (cVar12 == -2) {
          auVar46 = FUN_0082de08(puVar36,uVar29);
          _local_5b0 = auVar46;
          uVar14 = FUN_0082df78(uVar30);
          cVar12 = FUN_0082ddd4(local_5b0,uVar14,0);
joined_r0x008343c0:
          uVar32 = uVar24;
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (cVar12 != '\0') goto LAB_0083362c;
        }
        break;
      case 0x22:
        cVar12 = *(char *)(local_770[5] + (ulong)local_768 * 0x10);
        while( true ) {
          bVar4 = pcVar43[(long)param_3];
          uVar24 = (uint)bVar4;
          uVar21 = (ulong)((int)param_3 + 1);
          if ((char)bVar4 < '\0') {
            uVar27 = (ulong)bVar4 & 0x7f;
            uVar22 = 7;
            do {
              pbVar2 = (byte *)(pcVar43 + uVar21);
              uVar21 = (ulong)((int)uVar21 + 1);
              uVar26 = uVar22 & 0x3f;
              uVar22 = (ulong)((int)uVar22 + 7);
              uVar27 = uVar27 | ((ulong)*pbVar2 & 0x7f) << uVar26;
              uVar24 = (uint)uVar27;
            } while ((char)*pbVar2 < '\0');
          }
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (uVar24 == 0) goto LAB_00833648;
          cVar13 = pcVar43[uVar21];
          uVar32 = (int)uVar21 + 1;
          if (cVar13 == -2) {
            FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
            cVar13 = FUN_0082df78();
          }
          if (cVar13 == cVar12) break;
          param_3 = (char *)(ulong)(uVar32 + uVar24);
        }
        goto LAB_0083362c;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
        uVar30 = FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (uVar29 - 0x23 < (uint)*(ushort *)(local_770 + 7)) {
          cVar12 = pcVar43[(long)param_3];
          lVar15 = (ulong)(uVar29 - 0x23) * 0x28;
          puVar36 = *(undefined8 **)(local_770[4] + lVar15);
          uVar29 = *(uint *)(local_770[4] + lVar15 + 8);
          goto LAB_00834ac0;
        }
        break;
      case 0x2b:
        uVar32 = uVar32 + 2;
        uStack_738 = CONCAT44(uStack_764,local_768);
        bVar4 = pcVar43[(long)param_3];
        local_740 = local_770;
        uVar21 = (ulong)bVar4;
        if ((char)bVar4 < '\0') {
          uVar21 = (ulong)bVar4 & 0x7f;
          uVar27 = 7;
          do {
            uVar22 = (ulong)uVar32;
            uVar32 = uVar32 + 1;
            uVar26 = uVar27 & 0x3f;
            uVar27 = (ulong)((int)uVar27 + 7);
            uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
          } while (pcVar43[uVar22] < '\0');
        }
        lVar15 = FUN_00831a44(&local_740);
joined_r0x008346b0:
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (lVar15 != 0) {
          uVar27 = FUN_0082de20(*(undefined8 *)(lVar15 + 0x50));
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (uVar27 == uVar21) goto LAB_0083362c;
        }
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
        if (uVar29 - 0x2c < (uint)*(ushort *)(local_770 + 7)) {
          bVar4 = pcVar43[(long)param_3];
          uVar32 = uVar32 + 2;
          puVar36 = (undefined8 *)(local_770[4] + (ulong)(uVar29 - 0x2c) * 0x28);
          uVar21 = (ulong)bVar4;
          local_730 = *puVar36;
          uStack_728 = puVar36[1];
          if ((char)bVar4 < '\0') {
            uVar21 = (ulong)bVar4 & 0x7f;
            uVar27 = 7;
            do {
              uVar22 = (ulong)uVar32;
              uVar32 = uVar32 + 1;
              uVar26 = uVar27 & 0x3f;
              uVar27 = (ulong)((int)uVar27 + 7);
              uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
            } while (pcVar43[uVar22] < '\0');
          }
          lVar15 = FUN_00831a44(&local_730);
          goto joined_r0x008346b0;
        }
        break;
      case 0x31:
        if (*(uint *)((long)local_770 + 0x4c) == (uint)(byte)pcVar43[(long)param_3]) {
          uVar32 = uVar32 + 2;
          goto LAB_0083362c;
        }
        break;
      case 0x32:
        uVar24 = uVar32 + 2;
        FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
        cVar12 = *(char *)(local_770 + 10);
        if (cVar12 == pcVar43[(long)param_3]) {
          uVar32 = uVar24;
          if ((cVar12 != '\0') || ((undefined8 *)local_770[0xb] == (undefined8 *)0x0))
          goto LAB_0083362c;
        }
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (pcVar43[(long)param_3] != -2) break;
        local_5b0[0] = cVar12;
        local_5a8 = (undefined8 *)local_770[0xb];
        uVar14 = FUN_0082df78();
        cVar12 = FUN_0082ddd4(local_5b0,uVar14,0);
        goto joined_r0x008343c0;
      case 0x33:
        local_5b0 = (undefined1  [8])0x0;
        cVar12 = pcVar43[(long)param_3];
        lVar15 = *param_1;
        bVar4 = pcVar43[uVar32 + 2];
        if (*(code **)(lVar15 + 0x118) != (code *)&LAB_00620a48) {
          cVar13 = (**(code **)(lVar15 + 0x118))(param_1);
          auVar17 = local_5b0;
          if (cVar13 != '\0') {
            auVar17 = (undefined1  [8])operator_new(0x30);
            auVar9 = local_5b0;
            lVar15 = param_1[0x13];
            *(undefined ***)auVar17 = &PTR_LAB_01384b30;
            *(undefined8 *)((long)auVar17 + 8) = *(undefined8 *)(lVar15 + 0x280);
            *(long *)((long)auVar17 + 0x10) = lVar15;
            *(undefined1 (*) [8])(lVar15 + 0x280) = auVar17;
            *(undefined8 ***)((long)auVar17 + 0x18) = local_788;
            *(undefined1 ***)((long)auVar17 + 0x20) = &local_520;
            *(undefined ***)auVar17 = &PTR_LAB_013a4780;
            *(undefined8 ***)((long)auVar17 + 0x28) = &local_450;
            if (local_5b0 != (undefined1  [8])0x0) {
              *(undefined ***)local_5b0 = &PTR_LAB_01384b30;
              *(undefined8 *)(*(long *)((long)local_5b0 + 0x10) + 0x280) =
                   *(undefined8 *)((long)local_5b0 + 8);
              local_5b0 = auVar17;
              operator_delete((void *)auVar9);
              auVar17 = local_5b0;
            }
          }
          local_5b0 = auVar17;
          lVar15 = *param_1;
        }
        puVar36 = (undefined8 *)(local_520 + (ulong)bVar4 * 0x18);
        cVar12 = (**(code **)(lVar15 + 0x108))
                           (param_1,local_788[0],puVar36[2],*puVar36,puVar36[1],cVar12,&local_520);
        if (cVar12 != '\0') {
          FUN_0082db74(local_5b0);
          uVar32 = uVar32 + 3;
          goto LAB_0083362c;
        }
        FUN_0082db74(local_5b0);
        auVar46._8_8_ = local_5a8;
        auVar46._0_8_ = local_5b0;
        auVar48 = local_760;
        break;
      case 0x34:
        bVar4 = pcVar43[(long)param_3];
        uVar24 = uVar32 + 2;
        uVar21 = (ulong)bVar4;
        if ((char)bVar4 < '\0') {
          uVar21 = (ulong)bVar4 & 0x7f;
          uVar27 = 7;
          do {
            uVar22 = (ulong)uVar24;
            uVar24 = uVar24 + 1;
            uVar26 = uVar27 & 0x3f;
            uVar27 = (ulong)((int)uVar27 + 7);
            uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
          } while (pcVar43[uVar22] < '\0');
        }
        if (*(short *)(local_770 + 3) == 0x82) {
          puVar36 = (undefined8 *)local_770[4];
          lVar15 = FUN_00831a64(puVar36 + 5);
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (lVar15 != 0) {
            cVar12 = FUN_0082ffcc(param_1,*puVar36,puVar36[1],lVar15,uVar21);
            goto joined_r0x008343c0;
          }
        }
        break;
      case 0x35:
        bVar4 = pcVar43[(long)param_3];
        uVar24 = uVar32 + 2;
        uVar21 = (ulong)bVar4;
        if ((char)bVar4 < '\0') {
          uVar21 = (ulong)bVar4 & 0x7f;
          uVar27 = 7;
          do {
            uVar22 = (ulong)uVar24;
            uVar24 = uVar24 + 1;
            uVar26 = uVar27 & 0x3f;
            uVar27 = (ulong)((int)uVar27 + 7);
            uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
          } while (pcVar43[uVar22] < '\0');
        }
        if (*(short *)(local_770 + 3) == 0x83) {
          puVar36 = (undefined8 *)local_770[4];
          lVar15 = FUN_00831a64(puVar36 + 5);
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (lVar15 != 0) {
            cVar12 = FUN_008301ec(param_1,*puVar36,puVar36[1],lVar15,uVar21);
            goto joined_r0x008343c0;
          }
        }
        break;
      case 0x36:
        if (local_638 - 1 == 1) {
LAB_00835560:
          if (*(code **)(*param_1 + 0xd8) == (code *)&LAB_0082dba4) {
            if ((int)param_1[0x17] == 0) break;
            cVar12 = FUN_007c9100(local_770,1,local_768);
          }
          else {
            cVar12 = (**(code **)(*param_1 + 0xd8))
                               (param_1,local_770,CONCAT44(uStack_764,local_768),
                                *(undefined8 *)(local_640 + (ulong)local_638 * 0x10 + -0x20),
                                local_788[0]);
          }
          auVar46 = _local_5b0;
          auVar48 = local_760;
          if (cVar12 != '\0') {
            cVar12 = FUN_0083266c(local_770,CONCAT44(uStack_764,local_768),
                                  *(undefined8 *)(local_640 + (ulong)local_638 * 0x10 + -0x20),
                                  local_788[0],(int)param_1[0x17],1);
            auVar46 = _local_5b0;
            auVar48 = local_760;
            if (cVar12 != '\0') {
              uVar32 = uVar24;
              goto LAB_0083362c;
            }
          }
        }
        else if ((*(long *)(*(long *)(local_640 + 0x10) + 0x30) != 0) &&
                (*(long *)(*(long *)(*(long *)(local_640 + 0x10) + 0x30) + 0x20) == 0)) {
          uVar21 = 1;
          do {
            uVar32 = (int)uVar21 + 1;
            uVar21 = (ulong)uVar32;
            if (local_638 - 1 == uVar32) goto LAB_00835560;
          } while ((*(long *)(*(long *)(local_640 + uVar21 * 0x10) + 0x30) != 0) &&
                  (*(long *)(*(long *)(*(long *)(local_640 + uVar21 * 0x10) + 0x30) + 0x20) == 0));
        }
        break;
      case 0x37:
        uVar24 = uVar32 + 3;
        bVar4 = pcVar43[uVar32 + 2];
        uVar21 = (ulong)bVar4;
        if ((char)bVar4 < '\0') {
          uVar21 = (ulong)bVar4 & 0x7f;
          uVar27 = 7;
          do {
            uVar22 = (ulong)uVar24;
            uVar24 = uVar24 + 1;
            uVar26 = uVar27 & 0x3f;
            uVar27 = (ulong)((int)uVar27 + 7);
            uVar21 = uVar21 | ((ulong)(byte)pcVar43[uVar22] & 0x7f) << uVar26;
          } while (pcVar43[uVar22] < '\0');
        }
        uVar32 = uVar24;
        if ((uVar21 == 0) && (pcVar43[(long)param_3] == 6)) {
          lVar20 = param_1[0x25];
          lVar15 = *(long *)(lVar20 + 0x20);
          if (lVar15 == 0) {
            local_7e0 = local_7e0 & 0xffffffffffffff00 | 6;
            local_5b0 = (undefined1  [8])0x0;
            local_5a8 = (undefined8 *)((ulong)local_5a8 & 0xffffffff00000000);
            lVar15 = FUN_007e2ee4(*(undefined8 *)(lVar20 + 0x18),0,local_5b0,local_7e0,0,1,0);
            *(long *)(lVar20 + 0x20) = lVar15;
            if (local_5b0 != (undefined1  [8])0x0) {
              FUN_00ef1b74(local_5b0);
              lVar15 = *(long *)(lVar20 + 0x20);
            }
          }
          local_5a8 = (undefined8 *)((ulong)local_5a8 & 0xffffffff00000000);
          local_5a0._0_8_ = 0;
          local_5b0 = (undefined1  [8])lVar15;
          FUN_00832bf8(&local_520,local_5b0);
        }
        else {
          lVar15 = param_1[0x13];
          local_7e8 = local_7e8 & 0xffffffffffffff00 | (ulong)(byte)pcVar43[(long)param_3];
          local_690 = (char *)local_788[0][8];
          FUN_00620e6c(&local_690);
          local_688 = *(int *)((long)puVar18 + 0x3c);
          auVar48 = FUN_007e2ee4(lVar15,uVar21,&local_690,local_7e8,0,1,0);
          local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,auVar48._8_4_);
          local_5a0._0_8_ = 0;
          local_5b0 = (undefined1  [8])auVar48._0_8_;
          FUN_00832bf8(&local_520,local_5b0);
          if (local_690 != (char *)0x0) {
            FUN_00ef1b74(&local_690);
          }
        }
        goto LAB_0083362c;
      case 0x38:
        uVar24 = uVar32 + 3;
        local_7f0 = local_7f0 & 0xffffffffffffff00 | (ulong)(byte)pcVar43[(long)param_3];
        auVar46 = FUN_007d8e58(param_1[0x13],pcVar43[uVar32 + 2],local_7f0,0);
        goto LAB_00833f04;
      case 0x39:
        uVar24 = uVar32 + 4;
        local_7f8 = local_7f8 & 0xffffffffffffff00 | (ulong)(byte)pcVar43[(long)param_3];
        auVar46 = FUN_007d8e58(param_1[0x13],CONCAT11(pcVar43[uVar32 + 3],pcVar43[uVar32 + 2]),
                               local_7f8,0);
        goto LAB_00833f04;
      case 0x3a:
        lVar15 = (ulong)(byte)pcVar43[(long)param_3] * 0x18;
        puVar35 = local_520 + lVar15;
        lVar20 = *(long *)(local_520 + lVar15);
        uVar24 = *(uint *)(puVar35 + 8);
        auVar48._8_4_ = uVar24;
        auVar48._0_8_ = lVar20;
        if (*(short *)(lVar20 + 0x18) == 10) {
          uVar30 = *(undefined8 *)(lVar20 + 0x50);
          lVar28 = (ulong)uVar24 * 0x10;
          lVar44 = param_1[0x13];
          local_5b0 = (undefined1  [8])local_788[0][8];
          FUN_00620e6c(local_5b0);
          local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,*(undefined4 *)((long)puVar18 + 0x3c));
          local_7d8 = local_7d8 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(lVar20 + 0x28) + lVar28);
          auVar48 = FUN_007e25cc(lVar44,uVar30,local_5b0,local_7d8,
                                 *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar28 + 8),1,0);
joined_r0x00835924:
          if (local_5b0 != (undefined1  [8])0x0) {
            FUN_00ef1b74(local_5b0);
          }
          puVar35 = local_520 + lVar15;
        }
        else if (*(short *)(lVar20 + 0x18) == 0xb) {
          uVar30 = *(undefined8 *)(lVar20 + 0x50);
          lVar28 = (ulong)uVar24 * 0x10;
          lVar44 = param_1[0x13];
          local_5b0 = (undefined1  [8])local_788[0][8];
          FUN_00620e6c(local_5b0);
          local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,*(undefined4 *)((long)puVar18 + 0x3c));
          local_7d0 = local_7d0 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(lVar20 + 0x28) + lVar28);
          auVar48 = FUN_007e3940(lVar44,uVar30,local_5b0,local_7d0,
                                 *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar28 + 8),1);
          goto joined_r0x00835924;
        }
        local_5b0 = auVar48._0_8_;
        local_5a0._0_8_ = *(undefined8 *)(puVar35 + 0x10);
        local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,auVar48._8_4_);
        FUN_00832bf8(&local_520,local_5b0);
        uVar32 = uVar32 + 2;
        goto LAB_0083362c;
      case 0x3b:
        uVar32 = uVar32 + 2;
        if ((byte)pcVar43[(long)param_3] != 0) {
          uVar24 = uVar32 + (byte)pcVar43[(long)param_3];
          do {
            uVar21 = (ulong)uVar32;
            uVar32 = uVar32 + 1;
            lVar15 = (ulong)(byte)pcVar43[uVar21] * 0x18;
            local_5b0 = *(undefined1 (*) [8])(local_520 + lVar15);
            FUN_00830944(&local_6f0,local_5b0);
            if (*(undefined8 **)(local_6f0 + (ulong)local_6e8 * 8 + -8) != local_788[0]) {
              cVar12 = FUN_007c9100(*(undefined8 *)(local_520 + lVar15),1,
                                    *(undefined4 *)(local_520 + lVar15 + 8));
              if (cVar12 == '\0') goto LAB_008341e4;
            }
          } while (uVar32 != uVar24);
          uVar32 = uVar24;
        }
        auVar46 = _local_5b0;
        auVar48 = local_760;
        if (local_6e8 != 0) {
          auVar48 = FUN_00832710(&local_6f0,param_1[0x13]);
          local_760 = auVar48;
          auVar46 = _local_5b0;
          if (auVar48._0_8_ != 0) goto LAB_0083362c;
        }
        break;
      case 0x3c:
      case 0x3d:
      case 0x3e:
        lVar15 = (long)(int)(uVar29 - 0x3c) * 0x18;
        local_5b0 = *(undefined1 (*) [8])(local_520 + lVar15);
        FUN_00830944(&local_6f0,local_5b0);
        if (*(undefined8 **)(local_6f0 + (ulong)local_6e8 * 8 + -8) != local_788[0]) {
          cVar12 = FUN_007c9100(*(undefined8 *)(local_520 + lVar15),1,
                                *(undefined4 *)(local_520 + lVar15 + 8));
          if (cVar12 == '\0') {
LAB_008341e4:
            auVar46._8_8_ = local_5a8;
            auVar46._0_8_ = local_5b0;
            local_6e8 = 0;
            auVar48 = local_760;
            break;
          }
        }
        auVar48 = FUN_00832710(&local_6f0,param_1[0x13]);
        local_760 = auVar48;
        auVar46 = _local_5b0;
        if (auVar48._0_8_ != 0) goto LAB_00834114;
        break;
      case 0x3f:
        bVar4 = pcVar43[(long)param_3];
        cVar12 = pcVar43[uVar32 + 2];
        lVar15 = param_1[0x13];
        if (local_760._0_8_ == 0) {
          local_760._8_4_ = 0;
          local_760._0_8_ = lVar15 + 0x58;
        }
        local_690 = (char *)local_788[0][8];
        FUN_00620e6c(&local_690);
        iVar25 = local_748;
        ppuVar16 = local_750;
        uVar14 = local_760._8_4_;
        uVar30 = local_760._0_8_;
        local_688 = *(int *)((long)puVar18 + 0x3c);
        lVar44 = *(long *)(local_520 + (ulong)bVar4 * 0x18);
        uVar24 = *(uint *)(local_520 + (ulong)bVar4 * 0x18 + 8);
        local_810 = local_810 & 0xffffffffffffff00 | 1;
        local_808 = local_808 & 0xffffffffffffff00 | 0x78;
        auVar45 = FUN_007d44b0(lVar15,local_810,0,local_808,0);
        auVar46 = _local_5b0;
        lVar20 = (ulong)uVar24 * 0x10;
        local_5b0 = (undefined1  [8])uVar30;
        local_5a8._4_4_ = auVar46._12_4_;
        local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,uVar14);
        lVar28 = *(long *)(lVar44 + 0x28);
        local_800 = local_800 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar28 + lVar20);
        auVar46 = FUN_007d8e58(lVar15,cVar12,local_800,*(undefined8 *)(lVar28 + lVar20 + 8));
        uVar30 = 4;
        if (ppuVar16 == (undefined **)0x0) {
          uVar30 = 3;
        }
        local_580 = ppuVar16;
        local_578 = iVar25;
        local_590 = lVar44;
        local_588 = uVar24;
        local_5a0 = auVar46;
        auVar48 = FUN_007e7e64(lVar15,0x2f,&local_690,auVar45._0_8_,auVar45._8_8_,local_5b0,uVar30);
        local_760 = auVar48;
        if (local_690 != (char *)0x0) {
          FUN_00ef1b74(&local_690,local_690);
        }
        local_748 = 1;
        uVar32 = uVar32 + 3;
        local_750 = (undefined **)local_760._0_8_;
        goto LAB_0083362c;
      case 0x40:
        uVar21 = (ulong)(byte)pcVar43[(long)param_3];
        uVar27 = (ulong)(uVar32 + 2);
        if (pcVar43[(long)param_3] < '\0') {
          uVar21 = uVar21 & 0x7f;
          uVar22 = 7;
          do {
            pbVar2 = (byte *)(pcVar43 + uVar27);
            uVar27 = (ulong)((int)uVar27 + 1);
            uVar26 = uVar22 & 0x3f;
            uVar22 = (ulong)((int)uVar22 + 7);
            uVar21 = uVar21 | ((ulong)*pbVar2 & 0x7f) << uVar26;
          } while ((char)*pbVar2 < '\0');
        }
        uVar24 = (int)uVar27 + 1;
        auVar46 = (**(code **)(*param_1 + 0x110))
                            (param_1,*(undefined8 *)
                                      (local_520 + (ulong)(byte)pcVar43[uVar27] * 0x18),
                             *(undefined8 *)
                              ((long)(local_520 + (ulong)(byte)pcVar43[uVar27] * 0x18) + 8),
                             uVar21 & 0xffffffff);
LAB_00833f04:
        local_5a0._0_8_ = 0;
        _local_5b0 = auVar46;
        FUN_00832bf8(&local_520,local_5b0);
        uVar32 = uVar24;
        goto LAB_0083362c;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
        uVar29 = uVar40 - 0x46;
        uVar24 = uVar32 + 4;
        bVar4 = pcVar43[uVar32 + 3];
        uVar8 = (uint)CONCAT11(pcVar43[uVar32 + 2],pcVar43[(long)param_3]);
        if ((2 < uVar29) && (uVar29 = uVar40 - 0x42, 2 < uVar29)) {
          uVar29 = (uint)(byte)pcVar43[uVar24];
          uVar24 = uVar32 + 5;
        }
        local_688 = 0;
        local_684 = 4;
        local_690 = local_680;
        if (uVar29 == 0) {
          uVar29 = uVar24;
          auVar45 = _local_5b0;
        }
        else {
          uVar29 = uVar24 + uVar29;
          do {
            while( true ) {
              uVar21 = (ulong)uVar24;
              uVar24 = uVar24 + 1;
              if (pcVar43[uVar21] != -2) break;
              FUN_00a4f330(*(undefined8 *)(param_1[0x13] + 0x20));
              uVar11 = FUN_0082df78();
              local_5b0[0] = uVar11;
              local_5a8 = (undefined8 *)0x0;
              FUN_00831c18(&local_690,local_5b0);
              auVar45 = _local_5b0;
              if (uVar24 == uVar29) goto LAB_00833ba0;
            }
            local_5b0[0] = pcVar43[uVar21];
            local_5a8 = (undefined8 *)0x0;
            FUN_00831c18(&local_690,local_5b0);
            auVar45 = _local_5b0;
          } while (uVar24 != uVar29);
        }
LAB_00833ba0:
        if ((bVar4 & 1) != 0) {
          local_5a8 = (undefined8 *)0x0;
          local_5b0._1_7_ = auVar45._1_7_;
          local_5b0[0] = 1;
          FUN_00831c18(&local_690,local_5b0);
          auVar45._8_8_ = local_5a8;
          auVar45._0_8_ = local_5b0;
        }
        if ((bVar4 & 4) != 0) {
          local_5b0._1_7_ = auVar45._1_7_;
          local_5b0[0] = 0x78;
          local_5a8 = (undefined8 *)0x0;
          FUN_00831c18(&local_690,local_5b0);
          auVar45._8_8_ = local_5a8;
          auVar45._0_8_ = local_5b0;
        }
        _local_5b0 = auVar45;
        if (local_688 == 1) {
          auVar46 = FUN_007d7430(param_1[0x13],*(undefined8 *)local_690,
                                 *(undefined8 *)(local_690 + 8));
        }
        else if (local_688 == 2) {
          auVar46 = FUN_007d44b0(param_1[0x13],*(undefined8 *)local_690,
                                 *(undefined8 *)(local_690 + 8),*(undefined8 *)(local_690 + 0x10),
                                 *(undefined8 *)(local_690 + 0x18));
        }
        else {
          auVar46 = FUN_007d3f84(param_1[0x13],local_690,local_688);
        }
        uStack_878 = auVar46._8_8_;
        local_880 = auVar46._0_8_;
        local_5b0 = (undefined1  [8])local_5a0;
        bVar5 = pcVar43[uVar29];
        uVar32 = uVar29 + 1;
        local_5a8 = (undefined8 *)&DAT_800000000;
        if (bVar5 != 0) {
          uVar24 = 0;
          do {
            uVar21 = (ulong)uVar32;
            uVar27 = (ulong)(byte)pcVar43[uVar21];
            uVar32 = uVar32 + 1;
            if (pcVar43[uVar21] < '\0') {
              uVar27 = uVar27 & 0x7f;
              uVar21 = 7;
              do {
                uVar26 = (ulong)uVar32;
                uVar32 = uVar32 + 1;
                uVar22 = uVar21 & 0x3f;
                uVar21 = (ulong)((int)uVar21 + 7);
                uVar27 = uVar27 | ((ulong)(byte)pcVar43[uVar26] & 0x7f) << uVar22;
              } while (pcVar43[uVar26] < '\0');
            }
            uVar24 = uVar24 + 1;
            FUN_00623230(local_5b0,local_520 + (uVar27 & 0xffffffff) * 0x18);
          } while (bVar5 != uVar24);
        }
        if ((bVar4 & 0x70) != 0) {
          uVar24 = ((bVar4 & 1) - 1) + ((bVar4 & 0x70) >> 4);
          uVar6 = *(ushort *)(local_788[0] + 7);
          if (uVar24 != uVar6) {
            plVar3 = (long *)(local_788[0][4] + (ulong)uVar24 * 0x28);
            local_6c8 = (undefined **)*plVar3;
            local_6c0 = plVar3[1];
            if (local_6c8[5][(local_6c0 & 0xffffffff) * 0x10] != 'x') {
              do {
                uVar24 = uVar24 + 1;
                FUN_00623230(local_5b0,&local_6c8);
                if (uVar24 == uVar6) break;
                plVar3 = (long *)(local_788[0][4] + (ulong)uVar24 * 0x28);
                local_6c8 = (undefined **)*plVar3;
                local_6c0 = plVar3[1];
              } while (local_6c8[5][(local_6c0 & 0xffffffff) * 0x10] != 'x');
            }
          }
        }
        if ((bVar4 & 1) != 0) {
          FUN_00623230(local_5b0,local_760);
        }
        if (((bVar4 >> 1 & 1) != 0) && (local_750 != (undefined **)0x0)) {
          FUN_00623230(local_5b0,&local_750);
        }
        puVar36 = local_788[0];
        bVar10 = uVar40 - 0x45 < 4;
        if (bVar10) {
          puVar41 = (undefined *)param_1[0x13];
          local_6b0 = operator_new(0x10);
          *local_6b0 = (long)param_1;
          local_6b0[1] = (long)&local_6f0;
          local_6c0 = *(ulong *)(puVar41 + 0x280);
          *(undefined ****)(puVar41 + 0x280) = &local_6c8;
          local_6a0 = FUN_0082dd48;
          local_6a8 = 0;
          local_698 = FUN_0082e264;
          local_6c8 = &PTR_FUN_01384b60;
          local_6b8 = puVar41;
          ppuVar16 = (undefined **)
                     FUN_00830a80(param_1,local_788[0],uVar8,local_880,uStack_878,local_5b0,
                                  (ulong)local_5a8 & 0xffffffff,(uint)bVar4);
          local_6c8 = &PTR_FUN_01384b60;
          if (local_6a0 != (code *)0x0) {
            (*local_6a0)(&local_6b0,&local_6b0,3);
          }
          *(ulong *)(local_6b8 + 0x280) = local_6c0;
        }
        else {
          local_6c8 = (undefined **)local_788[0][8];
          lVar15 = param_1[0x13];
          FUN_00620e6c(&local_6c8);
          local_6c0 = CONCAT44(local_6c0._4_4_,*(undefined4 *)((long)puVar36 + 0x3c));
          ppuVar16 = (undefined **)
                     FUN_007d3d78(lVar15,uVar8,&local_6c8,local_880,uStack_878,local_5b0,
                                  (ulong)local_5a8 & 0xffffffff);
          if (local_6c8 != (undefined **)0x0) {
            FUN_00ef1b74(&local_6c8);
          }
          iVar25 = local_688;
          if ((local_688 != 0) && (*local_690 != '\x01')) {
            lVar15 = 0x10;
            iVar33 = 0;
            if (*local_690 != 'x') {
              while( true ) {
                local_6c0 = CONCAT44(local_6c0._4_4_,iVar33);
                iVar33 = iVar33 + 1;
                local_6b8 = (undefined *)0x0;
                local_6c8 = ppuVar16;
                FUN_00832bf8(&local_520,&local_6c8);
                if (iVar33 == iVar25) break;
                pcVar1 = local_690 + lVar15;
                lVar15 = lVar15 + 0x10;
                if ((*pcVar1 == '\x01') || (*pcVar1 == 'x')) break;
              }
            }
          }
        }
        if ((bVar4 & 4) == 0) {
          if ((bVar4 & 1) != 0) {
            local_760._8_4_ = local_688 + -1;
            local_760._0_8_ = ppuVar16;
          }
        }
        else {
          local_748 = local_688 + -1;
          local_750 = ppuVar16;
          if ((bVar4 & 1) != 0) {
            local_760._8_4_ = local_688 + -2;
            local_760._0_8_ = ppuVar16;
          }
        }
        if ((bVar4 >> 3 & 1) != 0) {
          local_6c8 = &local_6b8;
          uVar21 = *(ulong *)(*(long *)(param_1[0x18] + 8) + (ulong)uVar8 * 0x40 + 8);
          uVar27 = uVar21 & 0x20000;
          plVar3 = local_710 + local_708;
          local_6c0 = 0x400000000;
          if (local_710 == plVar3) {
            uVar21 = 0;
          }
          else {
            if ((uVar21 & 0x40000) == 0) {
              plVar38 = local_710;
              if (uVar27 == 0) {
                do {
                  local_778 = *plVar38;
                  if (((*(ushort *)(local_778 + 0x20) & 1) == 0) &&
                     ((*(ushort *)(local_778 + 0x20) >> 1 & 1) == 0)) {
                    FUN_00831bbc(&local_6c8,&local_778);
                  }
                  plVar38 = plVar38 + 1;
                } while (plVar3 != plVar38);
              }
              else {
                do {
                  local_778 = *plVar38;
                  if (((*(ushort *)(local_778 + 0x20) & 1) != 0) ||
                     ((*(ushort *)(local_778 + 0x20) >> 1 & 1) == 0)) {
                    FUN_00831bbc(&local_6c8,&local_778);
                  }
                  plVar38 = plVar38 + 1;
                } while (plVar3 != plVar38);
              }
            }
            else {
              plVar38 = local_710;
              if (uVar27 == 0) {
                do {
                  local_778 = *plVar38;
                  if ((*(ushort *)(local_778 + 0x20) & 1) == 0) {
                    FUN_00831bbc(&local_6c8,&local_778);
                  }
                  plVar38 = plVar38 + 1;
                } while (plVar3 != plVar38);
              }
              else {
                do {
                  plVar37 = plVar38 + 1;
                  local_778 = *plVar38;
                  FUN_00831bbc(&local_6c8,&local_778);
                  plVar38 = plVar37;
                } while (plVar3 != plVar37);
              }
            }
            uVar21 = local_6c0 & 0xffffffff;
          }
          FUN_007d2a80(param_1[0x13],ppuVar16,local_6c8,uVar21);
          if (local_6c8 != &local_6b8) {
            free(local_6c8);
          }
        }
        if (bVar10) {
          FUN_00830c2c(param_1,ppuVar16,local_760._0_8_,CONCAT44(uStack_754,local_760._8_4_),
                       &local_6f0,1);
          FUN_007fa02c(local_5b0);
          if (local_690 != local_680) {
            free(local_690);
          }
          goto LAB_00833a14;
        }
        FUN_007fa02c(local_5b0);
        if (local_690 != local_680) {
          free(local_690);
        }
        goto LAB_0083362c;
      case 0x49:
        bVar4 = pcVar43[(long)param_3];
        uVar32 = uVar32 + 2;
        if (bVar4 != 0) {
          uVar21 = 0;
          do {
            uVar27 = (ulong)uVar32;
            uVar22 = (ulong)(byte)pcVar43[uVar27];
            uVar32 = uVar32 + 1;
            if (pcVar43[uVar27] < '\0') {
              uVar22 = uVar22 & 0x7f;
              uVar27 = 7;
              do {
                uVar26 = (ulong)uVar32;
                uVar32 = uVar32 + 1;
                uVar7 = uVar27 & 0x3f;
                uVar27 = (ulong)((int)uVar27 + 7);
                uVar22 = uVar22 | ((ulong)(byte)pcVar43[uVar26] & 0x7f) << uVar7;
              } while (pcVar43[uVar26] < '\0');
            }
            lVar15 = (uVar22 & 0xffffffff) * 0x18;
            local_7b8 = local_7b8 & 0xffffffff00000000 | uVar21;
            uVar24 = (int)uVar21 + 1;
            uVar21 = (ulong)uVar24;
            uVar30 = *(undefined8 *)(local_520 + lVar15);
            local_7c0 = local_7c0 & 0xffffffff00000000 | (ulong)*(uint *)(local_520 + lVar15 + 8);
            FUN_007ecae0(param_1[0x13],local_788[0],local_7b8,uVar30,local_7c0);
            FUN_008309a0(uVar30);
          } while (bVar4 != uVar24);
        }
        FUN_00830c2c(param_1,local_788[0],local_760._0_8_,CONCAT44(uStack_754,local_760._8_4_),
                     &local_6f0,0);
        ppuVar16 = local_750;
        uVar21 = (ulong)(*(ushort *)((long)local_788[0] + 0x3a) - 1);
        if ((*(char *)(local_788[0][5] + uVar21 * 0x10) == 'x') && (local_750 != (undefined **)0x0))
        {
          FUN_007ecae0(param_1[0x13],local_788[0],uVar21,local_750,CONCAT44(uStack_744,local_748));
          FUN_008309a0(ppuVar16);
        }
        FUN_007db584(param_1[0x13],local_788[0]);
LAB_00833a14:
        if (local_6f0 != auStack_6e0) {
          free(local_6f0);
        }
        if (local_710 != local_700) {
          free(local_710);
        }
        if (local_520 != auStack_510) {
          free(local_520);
        }
        puVar18 = local_450;
        puVar36 = local_450 + (ulong)local_448 * 0x11;
        while (puVar18 != puVar36) {
          puVar19 = puVar36 + -0x11;
          puVar31 = puVar36 + -0x10;
          puVar39 = puVar36 + -0xe;
          puVar36 = puVar19;
          if ((undefined8 *)*puVar31 != puVar39) {
            free((undefined8 *)*puVar31);
          }
        }
        if (local_450 != local_440) {
          free(local_450);
        }
        FUN_007fa02c(&local_640);
        return;
      case 0x4a:
        goto switchD_00833920_caseD_4a;
      }
      goto LAB_00833648;
    }
  }
  else if (uVar6 < 0xd5) {
    if (uVar6 < 0xd3) {
      if (uVar6 == 0x31) {
        FUN_00830478();
        return;
      }
      if (uVar6 < 0x32) {
        if (0x2e < uVar6) goto LAB_00833888;
      }
      else if (uVar6 == 0xd2) {
        FUN_0083324c();
        return;
      }
      goto LAB_00833520;
    }
  }
  else if (uVar6 != 0xe4) {
    if (uVar6 < 0xe5) {
      if (uVar24 != 0xe1) goto LAB_00833520;
    }
    else if (1 < uVar24 - 0xff) goto LAB_00833520;
  }
LAB_00833888:
  *(undefined4 *)((long)param_2 + 0x1c) = 0xffffffff;
  return;
switchD_00833920_caseD_4a:
  cVar12 = pcVar43[(long)param_3];
  cVar13 = pcVar43[uVar32 + 2];
  uVar30 = thunk_FUN_010210a8();
  uVar30 = FUN_005debd0(uVar30,"COVERED: ");
  auVar46 = (**(code **)(*param_1 + 0xe0))(param_1,CONCAT11(cVar13,cVar12));
  uVar30 = FUN_0069f48c(uVar30,auVar46._0_8_,auVar46._8_8_);
  FUN_005debd0(uVar30,"\n");
  uVar30 = thunk_FUN_010210a8();
  uVar30 = FUN_005debd0(uVar30,"INCLUDED: ");
  auVar46 = (**(code **)(*param_1 + 0xe8))(param_1,CONCAT11(cVar13,cVar12));
  uVar30 = FUN_0069f48c(uVar30,auVar46._0_8_,auVar46._8_8_);
  FUN_005debd0(uVar30,"\n");
  uVar32 = uVar32 + 3;
  goto LAB_0083362c;
switchD_0083499c_caseD_1d:
  puVar35 = local_640;
  if (uVar24 != 0) {
    uVar21 = (ulong)local_638;
    local_5a8 = (undefined8 *)(local_5a0 + 8);
    sVar34 = uVar21 << 4;
    uVar27 = (long)sVar34 >> 4;
    local_5a0._0_8_ = 0x400000000;
    local_550._0_8_ = 0;
    local_550._8_4_ = 0;
    local_540 = (undefined **)0x0;
    local_538 = 0;
    local_5b0._4_4_ = auVar46._4_4_;
    local_5b0._0_4_ = uVar24;
    local_760 = auVar48;
    if (uVar27 < 5) {
      local_5a0._0_4_ = 0;
      lVar15 = 0;
    }
    else {
      FUN_00ffe354(&local_5a8,local_5a8,uVar27,0x10);
      lVar15 = (local_5a0._0_8_ & 0xffffffff) << 4;
    }
    iVar25 = local_5a0._0_4_;
    if (uVar21 != 0) {
      memcpy((undefined1 *)((long)local_5a8 + lVar15),puVar35,sVar34);
      iVar25 = local_5a0._0_4_;
    }
    uVar24 = local_448;
    local_530 = local_6e8 != 0;
    local_558 = local_518;
    local_5a0._0_4_ = iVar25 + (int)uVar27;
    local_554 = local_708;
    local_540 = local_750;
    local_538 = local_748;
    local_550 = local_760;
    if (local_448 < local_444) {
    }
    else {
      local_690 = (char *)0xffffffff;
      uVar21 = (ulong)local_444 + 2;
      uVar27 = uVar21 | uVar21 >> 1;
      uVar27 = uVar27 | uVar27 >> 2;
      uVar27 = uVar27 | uVar27 >> 4;
      uVar27 = uVar27 | uVar27 >> 8;
      pcVar1 = (char *)((uVar27 | uVar27 >> 0x10 | uVar21 >> 0x20) + 1);
      if (pcVar1 < (char *)0x100000000) {
        uVar29 = (uint)pcVar1;
        sVar34 = (long)pcVar1 * 0x88;
        local_690 = pcVar1;
      }
      else {
        uVar29 = 0xffffffff;
        sVar34 = 0x87ffffff78;
      }
      puVar36 = malloc(sVar34);
      if (puVar36 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar24 = local_448;
      }
      puVar18 = local_450 + (ulong)uVar24 * 0x11;
      if (local_450 != puVar18) {
        puVar31 = puVar36 + 0xe;
        puVar39 = local_450 + 0xe;
        while( true ) {
          if (puVar31 != (undefined8 *)&DAT_00000070) {
            *(undefined4 *)(puVar31 + -0xe) = *(undefined4 *)(puVar39 + -0xe);
            puVar19 = puVar31 + -0xb;
            *(undefined4 *)(puVar31 + -0xc) = 0;
            *(undefined4 *)((long)puVar31 + -0x5c) = 4;
            puVar31[-0xd] = puVar19;
            uVar24 = *(uint *)(puVar39 + -0xc);
            if ((uVar24 != 0) && (puVar31 + -0xd != puVar39 + -0xd)) {
              puVar23 = puVar39 + -0xb;
              if (puVar23 == (undefined8 *)puVar39[-0xd]) {
                uVar21 = (ulong)uVar24;
                if (4 < uVar21) {
                  FUN_00ffe354(puVar31 + -0xd,puVar19,uVar21,0x10);
                  puVar23 = (undefined8 *)puVar39[-0xd];
                  puVar19 = (undefined8 *)puVar31[-0xd];
                  uVar21 = (ulong)*(uint *)(puVar39 + -0xc);
                }
                if (uVar21 != 0) {
                  memcpy(puVar19,puVar23,uVar21 << 4);
                }
                *(uint *)(puVar31 + -0xc) = uVar24;
                *(undefined4 *)(puVar39 + -0xc) = 0;
              }
              else {
                puVar31[-0xd] = (undefined8 *)puVar39[-0xd];
                *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar39 + -0xc);
                *(undefined4 *)((long)puVar31 + -0x5c) = *(undefined4 *)((long)puVar39 + -0x5c);
                puVar39[-0xd] = puVar23;
                *(undefined4 *)((long)puVar39 + -0x5c) = 0;
                *(undefined4 *)(puVar39 + -0xc) = 0;
              }
            }
            *(undefined4 *)(puVar31 + -3) = *(undefined4 *)(puVar39 + -3);
            *(undefined4 *)((long)puVar31 + -0x14) = *(undefined4 *)((long)puVar39 + -0x14);
            uVar30 = puVar39[-1];
            puVar31[-2] = puVar39[-2];
            puVar31[-1] = uVar30;
            uVar30 = puVar39[1];
            *puVar31 = *puVar39;
            puVar31[1] = uVar30;
            *(undefined1 *)(puVar31 + 2) = *(undefined1 *)(puVar39 + 2);
          }
          puVar19 = local_450;
          puVar31 = puVar31 + 0x11;
          if (puVar18 == puVar39 + 3) break;
          puVar39 = puVar39 + 0x11;
        }
        puVar18 = local_450 + (ulong)local_448 * 0x11;
        while (puVar19 != puVar18) {
          puVar23 = puVar18 + -0x11;
          puVar31 = puVar18 + -0x10;
          puVar39 = puVar18 + -0xe;
          puVar18 = puVar23;
          if ((undefined8 *)*puVar31 != puVar39) {
            free((undefined8 *)*puVar31);
          }
        }
      }
      if (local_450 != local_440) {
        free(local_450);
      }
      local_450 = puVar36;
      local_444 = uVar29;
    }
    puVar36 = local_450 + (ulong)local_448 * 0x11;
    if (puVar36 != (undefined8 *)0x0) {
      *(undefined4 *)(local_450 + (ulong)local_448 * 0x11) = local_5b0._0_4_;
      puVar18 = puVar36 + 3;
      puVar36[1] = puVar18;
      *(undefined4 *)(puVar36 + 2) = 0;
      *(undefined4 *)((long)puVar36 + 0x14) = 4;
      uVar14 = local_5a0._0_4_;
      if ((local_5a0._0_4_ != 0) && ((undefined8 **)(puVar36 + 1) != &local_5a8)) {
        uVar21 = local_5a0._0_8_ & 0xffffffff;
        if (4 < uVar21) {
          FUN_00ffe354(puVar36 + 1,puVar18,uVar21,0x10);
          puVar18 = (undefined8 *)puVar36[1];
          uVar21 = local_5a0._0_8_ & 0xffffffff;
        }
        if (local_5a8 != local_5a8 + uVar21 * 2) {
          memcpy(puVar18,local_5a8,uVar21 * 0x10);
        }
        *(undefined4 *)(puVar36 + 2) = uVar14;
      }
      *(uint *)(puVar36 + 0xb) = local_558;
      *(uint *)((long)puVar36 + 0x5c) = local_554;
      puVar36[0xc] = local_550._0_8_;
      puVar36[0xd] = CONCAT44(uStack_544,local_550._8_4_);
      puVar36[0xe] = local_540;
      puVar36[0xf] = CONCAT44(uStack_534,local_538);
      *(undefined1 *)(puVar36 + 0x10) = local_530;
    }
    local_448 = local_448 + 1;
    if (local_5a8 != (undefined8 *)(local_5a0 + 8)) {
      free(local_5a8);
    }
    goto LAB_0083362c;
  }
LAB_00833648:
  do {
    uVar32 = DAT_013ba678 + 1;
    bVar4 = 1;
    bVar10 = (bool)ExclusiveMonitorPass(0x13ba678,0x10);
    if (bVar10) {
      bVar4 = ExclusiveMonitorsStatus();
      DAT_013ba678 = uVar32;
    }
    param_2 = (undefined8 *)(ulong)bVar4;
  } while (bVar4 != 0);
  _local_5b0 = auVar46;
  local_760 = auVar48;
  if (DAT_013ba67c == '\0') {
    FUN_01002ae4();
  }
  if (local_448 != 0) {
    do {
      uVar24 = local_448;
      puVar36 = local_450;
      uVar27 = (ulong)local_518;
      piVar42 = (int *)(local_450 + (ulong)local_448 * 0x11 + -0x11);
      uVar32 = *(uint *)(local_450 + (ulong)local_448 * 0x11 + -6);
      uVar21 = (ulong)uVar32;
      if (uVar21 < uVar27) {
LAB_00833710:
        local_518 = uVar32;
      }
      else if (uVar27 < uVar21) {
        if (local_514 < uVar21) {
          FUN_006257d4(&local_520);
          uVar27 = (ulong)local_518;
        }
        for (puVar18 = (undefined8 *)(local_520 + uVar27 * 0x18);
            puVar18 != (undefined8 *)(local_520 + (ulong)uVar32 * 0x18); puVar18 = puVar18 + 3) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0;
            *(undefined4 *)(puVar18 + 1) = 0;
            puVar18[2] = 0;
          }
        }
        goto LAB_00833710;
      }
      local_638 = 0;
      uVar32 = *(uint *)(puVar36 + (ulong)uVar24 * 0x11 + -0xf);
      __src = (void *)puVar36[(ulong)uVar24 * 0x11 + -0x10];
      sVar34 = (ulong)uVar32 << 4;
      uVar21 = (long)sVar34 >> 4;
      if (local_634 < uVar21) {
        FUN_00ffe354(&local_640,auStack_630,uVar21,0x10);
        uVar27 = (ulong)local_638;
        lVar15 = uVar27 << 4;
      }
      else {
        uVar27 = 0;
        lVar15 = 0;
      }
      if ((ulong)uVar32 != 0) {
        memcpy(local_640 + lVar15,__src,sVar34);
        uVar27 = (ulong)local_638;
      }
      local_638 = (uint)(uVar27 + uVar21);
      uVar21 = (uVar27 + uVar21) * 0x10 & 0xffffffff0;
      local_770 = *(undefined8 **)(local_640 + (uVar21 - 0x10));
      local_768 = *(uint *)(local_640 + (uVar21 - 8));
      uVar32 = *(uint *)((long)puVar36 + (ulong)uVar24 * 0x88 + -0x2c);
      param_3 = (char *)(ulong)uVar32;
      if (uVar32 != local_708) {
        uVar21 = (ulong)local_708;
        uVar27 = (ulong)uVar32;
        if (uVar21 <= uVar27) {
          if (uVar27 <= uVar21) goto LAB_008337d8;
          if (local_704 < uVar27) {
            FUN_00ffe354(&local_710,local_700,uVar27,8);
            uVar21 = (ulong)local_708;
          }
          plVar3 = local_710 + uVar21;
          while( true ) {
            if (plVar3 == local_710 + uVar27) break;
            if (plVar3 != (long *)0x0) {
              *plVar3 = 0;
            }
            plVar3 = plVar3 + 1;
          }
        }
        local_708 = uVar32;
      }
LAB_008337d8:
      local_760._0_8_ = *(undefined8 *)*(undefined1 (*) [12])(puVar36 + (ulong)uVar24 * 0x11 + -5);
      local_760._8_4_ = *(undefined4 *)(puVar36 + (ulong)uVar24 * 0x11 + -4);
      auVar48 = *(undefined1 (*) [12])(puVar36 + (ulong)uVar24 * 0x11 + -5);
      local_750 = (undefined **)puVar36[(ulong)uVar24 * 0x11 + -3];
      local_748 = *(int *)(puVar36 + (ulong)uVar24 * 0x11 + -2);
      if (*(char *)(puVar36 + (ulong)uVar24 * 0x11 + -1) == '\0') {
        local_6e8 = 0;
      }
      param_2 = (undefined8 *)
                (ulong)(byte)pcVar43[*(uint *)(puVar36 + (ulong)uVar24 * 0x11 + -0x11)];
      uVar32 = *(uint *)(puVar36 + (ulong)uVar24 * 0x11 + -0x11) + 1;
      if (pcVar43[*(uint *)(puVar36 + (ulong)uVar24 * 0x11 + -0x11)] < '\0') {
        param_2 = (undefined8 *)((ulong)param_2 & 0x7f);
        uVar21 = 7;
        do {
          uVar27 = (ulong)uVar32;
          uVar32 = uVar32 + 1;
          uVar22 = uVar21 & 0x3f;
          uVar21 = (ulong)((int)uVar21 + 7);
          param_2 = (undefined8 *)((ulong)param_2 | ((ulong)(byte)pcVar43[uVar27] & 0x7f) << uVar22)
          ;
        } while (pcVar43[uVar27] < '\0');
      }
      if ((int)param_2 != 0) goto LAB_0083530c;
      uVar32 = 0x88;
      local_448 = local_448 - 1;
      if ((undefined8 *)local_450[(ulong)local_448 * 0x11 + 1] !=
          local_450 + (ulong)local_448 * 0x11 + 3) {
        uVar32 = 0x88;
        free((undefined8 *)local_450[(ulong)local_448 * 0x11 + 1]);
      }
      if (local_448 == 0) break;
    } while( true );
  }
  FUN_0083049c(param_1,local_788[0]);
LAB_0083387c:
  pcVar43 = param_3;
  if (uVar32 - 8 < 2) goto LAB_00833888;
  goto LAB_00833520;
LAB_0083530c:
  *piVar42 = (int)param_2 + uVar32;
  local_760 = auVar48;
  goto LAB_0083362c;
}

