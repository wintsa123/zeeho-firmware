// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0047819c
// address: 0x47819c
// body: available
// range: 0x47819c-0x47920b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047819c(long *param_1,ushort *param_2,ulong param_3,int param_4)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  ushort uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  undefined8 uVar16;
  void *pvVar17;
  long lVar18;
  int *piVar19;
  char *pcVar20;
  ushort *puVar21;
  long lVar22;
  char cVar23;
  uint uVar24;
  ushort uVar25;
  ushort uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  undefined8 in_stack_fffffffffffffcb8;
  undefined4 uVar31;
  void **ppvVar30;
  undefined4 local_28c;
  undefined8 local_288;
  void *local_280;
  void *local_278;
  undefined4 local_270 [4];
  undefined2 local_260;
  undefined2 uStack_25e;
  undefined2 uStack_25c;
  undefined2 uStack_25a;
  undefined2 uStack_258;
  undefined2 uStack_256;
  undefined2 uStack_254;
  undefined2 uStack_252;
  undefined2 local_250;
  undefined2 uStack_24e;
  undefined2 uStack_24c;
  undefined2 uStack_24a;
  undefined2 uStack_248;
  undefined8 uStack_246;
  undefined4 local_23e;
  undefined2 local_23a;
  undefined8 local_238;
  long local_230;
  long local_228;
  long local_220;
  long local_210;
  undefined8 local_200;
  undefined8 local_1e8;
  long local_1c0;
  undefined8 local_1b0;
  undefined8 local_1a0;
  long local_198;
  byte *local_168;
  undefined8 local_128;
  undefined4 *local_120;
  undefined8 local_a8;
  undefined1 *local_a0;
  byte local_88;
  byte local_87;
  byte local_85;
  byte local_84;
  byte local_83;
  undefined1 local_82;
  undefined1 local_7e;
  undefined1 local_78;
  byte local_72;
  undefined1 local_6b;
  byte local_6a;
  undefined1 local_5f;
  
  local_288 = 0;
  local_280 = (void *)0x0;
  local_278 = (void *)0x0;
  uVar31 = (undefined4)((ulong)in_stack_fffffffffffffcb8 >> 0x20);
  if (param_4 == 0) {
    if (param_3 < 0x1c) goto LAB_00479170;
    uVar10 = *param_2;
    pcVar20 = " retry";
    if ((uVar10 & 0x800) == 0) {
      pcVar20 = "";
    }
    uVar25 = param_2[0xb];
    uVar26 = param_2[0xc];
    uVar24 = (uint)param_2[0xd];
    uVar16 = CONCAT44(uVar31,(uint)param_2[0xd]);
    FUN_004161dc(2,
                 "association request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar26,uVar16,uVar25,pcVar20);
    uVar31 = (undefined4)((ulong)uVar16 >> 0x20);
    iVar12 = (int)param_3 + -0x1c;
    puVar21 = param_2 + 0xe;
  }
  else {
    if (param_3 < 0x22) {
LAB_00479170:
      FUN_004161dc(3,"handle_assoc(reassoc=%d) - too short payload (len=%lu)",param_4,param_3);
      return;
    }
    uVar10 = *param_2;
    pcVar20 = " retry";
    if ((uVar10 & 0x800) == 0) {
      pcVar20 = "";
    }
    uVar26 = param_2[0xc];
    uVar25 = param_2[0xb];
    uVar24 = (uint)param_2[0xd];
    uVar16 = CONCAT44(uVar31,uVar24);
    FUN_004161dc(2,
                 "reassociation request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d current_ap=%02x:%02x:%02x:%02x:%02x:%02x seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar26,uVar16,(char)param_2[0xe],
                 *(undefined1 *)((long)param_2 + 0x1d),(char)param_2[0xf],
                 *(undefined1 *)((long)param_2 + 0x1f),(char)param_2[0x10],
                 *(undefined1 *)((long)param_2 + 0x21),uVar25,pcVar20);
    uVar31 = (undefined4)((ulong)uVar16 >> 0x20);
    iVar12 = (int)param_3 + -0x22;
    puVar21 = param_2 + 0x11;
  }
  puVar1 = param_2 + 5;
  lVar22 = FUN_00465d5c(param_1,puVar1);
  if ((lVar22 == 0) || ((*(uint *)(lVar22 + 0x34) & 1) == 0)) {
    if ((*(int **)(*param_1 + 0x890) == (int *)0x0) || (**(int **)(*param_1 + 0x890) != 3)) {
      if (lVar22 == 0) {
        uVar28 = 0xffffffff;
        uVar31 = 0;
      }
      else {
        uVar28 = (ulong)*(ushort *)(lVar22 + 0x30);
        uVar31 = *(undefined4 *)(lVar22 + 0x34);
      }
      FUN_00416d54(param_1,puVar1,1,2,
                   "Station tried to associate before authentication (aid=%d flags=0x%x)",uVar28,
                   uVar31);
      local_23e = 0;
      local_23a = 0;
      uStack_25e = 0;
      uStack_24a = 0;
      uStack_246 = 0;
      local_260 = 0xc0;
      uStack_25c = (undefined2)*(undefined4 *)(param_2 + 5);
      uStack_25a = (undefined2)*(undefined4 *)(param_2 + 6);
      uStack_258 = (undefined2)((uint)*(undefined4 *)(param_2 + 6) >> 0x10);
      uStack_256 = (undefined2)*(undefined4 *)((long)param_1 + 0x1d);
      uStack_254 = (undefined2)*(undefined4 *)((long)param_1 + 0x1f);
      uStack_252 = (undefined2)((uint)*(undefined4 *)((long)param_1 + 0x1f) >> 0x10);
      uStack_248 = 6;
      local_250 = uStack_256;
      uStack_24e = uStack_254;
      uStack_24c = uStack_252;
      iVar12 = FUN_0046de7c(param_1,&local_260,0x1a,0);
      if (iVar12 < 0) {
        piVar19 = __errno_location();
        pcVar20 = strerror(*piVar19);
        FUN_004161dc(3,"Failed to send deauth: %s",pcVar20);
        return;
      }
      return;
    }
    ppvVar30 = &local_278;
    iVar13 = FUN_00477758(param_1,puVar1,param_2,param_3,&local_28c,local_270,&local_260,&local_288,
                          &local_280,ppvVar30,0);
    uVar31 = (undefined4)((ulong)ppvVar30 >> 0x20);
    if (iVar13 == 0) {
      FUN_0041654c(param_1[0x129],2,
                   "Ignore Association Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject"
                   ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((long)param_2 + 0xf));
    }
    else {
      if (iVar13 == 2) {
        return;
      }
      lVar22 = FUN_0046694c(param_1,puVar1);
      if (lVar22 == 0) {
        pcVar20 = "Failed to add STA";
LAB_00478274:
        sVar7 = 0x11;
        FUN_00416d54(param_1,puVar1,1,2,pcVar20);
        goto LAB_0047842c;
      }
      iVar13 = FUN_00476db4(param_1,lVar22,iVar13,local_28c,local_270[0],&local_260,&local_288,
                            &local_280,&local_278);
      if (iVar13 == 0) {
        FUN_00416d54(param_1,lVar22 + 0x10,1,1,"Skip authentication for DMG/IEEE 802.11ad");
        *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 1;
        FUN_00483724(*(undefined8 *)(lVar22 + 0xc0),0);
        *(undefined2 *)(lVar22 + 100) = 0;
        goto LAB_004782f8;
      }
    }
LAB_00479160:
    sVar7 = 1;
  }
  else {
LAB_004782f8:
    if ((((uVar10 >> 0xb & 1) == 0) || (*(ushort *)(lVar22 + 0x188) == 0xffff)) ||
       (*(ushort *)(lVar22 + 0x188) != uVar25)) {
      *(ushort *)(lVar22 + 0x188) = uVar25;
      if (param_4 != 0) goto LAB_0047855c;
LAB_004783e8:
      uVar5 = 0;
    }
    else {
      if (param_4 == 0) {
        if (*(char *)(lVar22 + 0x18a) == '\0') {
LAB_004791b0:
          FUN_00416d54(param_1,lVar22 + 0x10,1,1,"Drop repeated association frame seq_ctrl=0x%x",
                       uVar25);
          return;
        }
        goto LAB_004783e8;
      }
      if (*(char *)(lVar22 + 0x18a) == '\x02') goto LAB_004791b0;
LAB_0047855c:
      uVar5 = 2;
    }
    *(undefined1 *)(lVar22 + 0x18a) = uVar5;
    if (*(int *)((long)param_1 + 0x9b4) != 0) goto LAB_00479160;
    if (*(ushort *)(param_1[2] + 0x37e) < uVar24) {
      sVar7 = 0x33;
      FUN_00416d54(param_1,puVar1,1,1,"Too large Listen Interval (%d)",uVar24);
      goto LAB_0047842c;
    }
    *(ushort *)(lVar22 + 0x38) = uVar26;
    lVar18 = (long)iVar12;
    iVar12 = FUN_00492290(puVar21,lVar18,&local_260,1);
    if (iVar12 == -1) {
      FUN_00416d54(param_1,lVar22 + 0x10,1,2,"Station sent an invalid association request");
      goto LAB_00479160;
    }
    pvVar17 = (void *)CONCAT26(uStack_25a,CONCAT24(uStack_25c,CONCAT22(uStack_25e,local_260)));
    if (pvVar17 == (void *)0x0) {
LAB_00478604:
      sVar8 = 1;
    }
    else {
      lVar27 = param_1[2];
      uVar28 = (ulong)local_88;
      if ((uVar28 != *(ulong *)(lVar27 + 0x128)) ||
         (iVar12 = memcmp(pvVar17,(void *)(lVar27 + 0x108),uVar28), iVar12 != 0)) {
        uVar16 = FUN_004151ec(pvVar17,uVar28);
        FUN_00416d54(param_1,lVar22 + 0x10,1,2,"Station tried to associate with unknown SSID \'%s\'"
                     ,uVar16);
        goto LAB_00478604;
      }
      *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0xfffffdff;
      *(undefined1 *)(lVar22 + 0x60) = 0;
      if ((local_220 != 0) && (*(int *)(lVar27 + 0x364) != 0)) {
        iVar12 = FUN_004762b8(param_1,local_220,local_82);
        if (iVar12 != 0) {
          *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x200;
          *(undefined1 *)(lVar22 + 0x60) = *(undefined1 *)(local_220 + 6);
          goto LAB_00478678;
        }
        pcVar20 = "invalid WMM element in association request";
        uVar16 = 8;
LAB_00478654:
        FUN_00416d54(param_1,lVar22 + 0x10,uVar16,1,pcVar20);
        goto LAB_00478604;
      }
LAB_00478678:
      if (local_72 != 0) {
        *(byte *)(lVar22 + 0x62) =
             *(byte *)(lVar22 + 0x62) & 0xc0 |
             *(byte *)(lVar22 + 0x62) & 0x1f | (*local_168 >> 2 & 1) << 5;
        free(*(void **)(lVar22 + 0x1a0));
        pbVar14 = malloc((ulong)local_72 + 1);
        *(byte **)(lVar22 + 0x1a0) = pbVar14;
        if (pbVar14 != (byte *)0x0) {
          *pbVar14 = local_72;
          memcpy(pbVar14 + 1,local_168,(ulong)local_72);
        }
      }
      if ((*(int **)(*param_1 + 0x890) == (int *)0x0) || (**(int **)(*param_1 + 0x890) != 3)) {
        lVar27 = CONCAT26(uStack_252,CONCAT24(uStack_254,CONCAT22(uStack_256,uStack_258)));
        if (lVar27 == 0) {
          pcVar20 = "No supported rates element in AssocReq";
          uVar16 = 1;
          goto LAB_00478654;
        }
        if (0x20 < (uint)local_87 + (uint)local_85) {
          FUN_00416d54(param_1,lVar22 + 0x10,1,1,"Invalid supported rates element length %d+%d",
                       (uint)local_87);
          goto LAB_00478604;
        }
        uVar11 = FUN_004152c8(lVar22 + 0x3c,0x20,lVar27,local_87,local_238,local_85);
        *(undefined4 *)(lVar22 + 0x5c) = uVar11;
      }
      sVar7 = FUN_00471e28(param_1,lVar22,local_1e8);
      if (sVar7 != 0) {
        sVar8 = sVar7;
        goto LAB_0047880c;
      }
      lVar27 = param_1[1];
      if (((*(int *)(lVar27 + 300) != 0) && (*(int *)(lVar27 + 0x138) != 0)) &&
         ((*(uint *)(lVar22 + 0x34) >> 0xb & 1) == 0)) {
        sVar7 = 0x1b;
        FUN_00416d54(param_1,lVar22 + 0x10,1,2,
                     "Station does not support mandatory HT PHY - reject association");
        goto LAB_0047842c;
      }
      if (*(int *)(lVar27 + 0x144) == 0) {
LAB_004787ac:
        if (((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[1] + 0x148) != 0)) &&
           ((*(uint *)(lVar22 + 0x34) >> 0x12 & 1) == 0)) {
          sVar7 = 0x68;
          FUN_00416d54(param_1,lVar22 + 0x10,1,2,
                       "Station does not support mandatory VHT PHY - reject association");
          goto LAB_0047842c;
        }
        if ((*(int *)(param_1[2] + 0x674) != 0) && (local_1c0 == 0)) {
          sVar8 = FUN_004726c8(param_1,lVar22,local_1a0,local_78);
          if (sVar8 != 0) goto LAB_0047880c;
        }
        if (local_198 == 0) {
          FUN_0041711c(*(undefined8 *)(lVar22 + 0x120));
          *(undefined8 *)(lVar22 + 0x120) = 0;
          uVar16 = 0;
        }
        else {
          FUN_0041711c(*(undefined8 *)(lVar22 + 0x120));
          lVar27 = FUN_00492b0c(puVar21,lVar18,0x506f9a09);
          *(long *)(lVar22 + 0x120) = lVar27;
          if (lVar27 == 0) {
            uVar16 = 0;
          }
          else {
            uVar16 = FUN_00440e60();
          }
        }
        lVar27 = param_1[2];
        uVar3 = *(uint *)(lVar27 + 0x254);
        if (((uVar3 >> 1 & 1) == 0) || (local_228 == 0)) {
          if ((uVar3 & 1) == 0) {
            uVar28 = 0;
            lVar29 = 0;
          }
          else {
            uVar28 = (ulong)local_84;
            if (local_230 == 0) {
              uVar28 = 0;
            }
            lVar29 = local_230;
          }
        }
        else {
          uVar28 = (ulong)local_83;
          lVar29 = local_228;
        }
        *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0xfffecfff;
        if (*(int *)(lVar27 + 0x388) == 0) {
          if ((uVar3 != 0) && (lVar29 == 0)) {
            sVar7 = 0x28;
            FUN_00416d54(param_1,lVar22 + 0x10,1,2,"No WPA/RSN IE in association request");
            goto LAB_0047842c;
          }
        }
        else if (local_210 == 0) {
          if (lVar29 == 0) {
            FUN_004161dc(2,
                         "STA did not include WPA/RSN IE in (Re)Association Request - possible WPS use"
                        );
            *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x2000;
          }
        }
        else {
          FUN_004161dc(2,"STA included WPS IE in (Re)Association Request - assume WPS is used");
          *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x1000;
          FUN_0041711c(*(undefined8 *)(lVar22 + 0x118));
          lVar27 = FUN_00492b0c(puVar21,lVar18,0x50f204);
          *(long *)(lVar22 + 0x118) = lVar27;
          if ((lVar27 != 0) && (iVar12 = FUN_0044fb30(), iVar12 != 0)) {
            FUN_004161dc(2,"WPS: STA supports WPS 2.0");
            *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x10000;
          }
          uVar28 = 0;
          lVar29 = 0;
        }
        if ((*(int *)(param_1[2] + 0x254) == 0) || (lVar29 == 0)) {
          FUN_0048126c();
LAB_00478ab8:
          FUN_0044ac2c(param_1[0x166],lVar22 + 0x10,puVar21,lVar18);
          FUN_0046c5dc(lVar22,local_128,local_6b);
          if ((((*(ushort *)(lVar22 + 0x38) >> 0xc & 1) != 0) && (local_120 != (undefined4 *)0x0))
             && (4 < local_6a)) {
            *(undefined4 *)(lVar22 + 0x198) = *local_120;
            *(undefined4 *)(lVar22 + 0x199) = *(undefined4 *)((long)local_120 + 1);
          }
          if (local_a0 == (undefined1 *)0x0) {
            bVar6 = *(byte *)(lVar22 + 99) & 0xfe;
          }
          else {
            bVar6 = *(byte *)(lVar22 + 99) | 1;
            *(undefined1 *)(lVar22 + 0x19d) = *local_a0;
            *(undefined1 *)(lVar22 + 0x19e) = local_a0[1];
          }
          *(byte *)(lVar22 + 99) = bVar6;
          iVar12 = FUN_004780f8(param_1,lVar22);
          if (iVar12 < 0) {
            pcVar20 = "No room for more AIDs";
            goto LAB_00478274;
          }
          lVar18 = *param_1;
          *(short *)(lVar22 + 0x3a) = (short)uVar24;
          if ((*(int **)(lVar18 + 0x890) != (int *)0x0) && (**(int **)(lVar18 + 0x890) == 1)) {
            *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x80000000;
          }
          lVar27 = lVar22;
          do {
            if (*(int *)(lVar22 + 0x5c) <= (int)lVar27 - (int)lVar22) goto LAB_00478bb4;
            pbVar14 = (byte *)(lVar27 + 0x3c);
            lVar27 = lVar27 + 1;
          } while ((*pbVar14 & 0x7f) < 0x17);
          *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0x7fffffff;
LAB_00478bb4:
          if ((*(int *)(lVar22 + 0x34) < 0) && ((*(byte *)(lVar22 + 0x61) & 1) == 0)) {
            *(byte *)(lVar22 + 0x61) = *(byte *)(lVar22 + 0x61) | 1;
            iVar12 = *(int *)(lVar18 + 0x8b8) + 1;
            *(int *)(lVar18 + 0x8b8) = iVar12;
            if (iVar12 == 1) {
              FUN_00470098();
            }
          }
          if (((*(ushort *)(lVar22 + 0x38) >> 10 & 1) == 0) &&
             ((*(byte *)(lVar22 + 0x61) >> 1 & 1) == 0)) {
            *(byte *)(lVar22 + 0x61) = *(byte *)(lVar22 + 0x61) | 2;
            lVar18 = *param_1;
            iVar12 = *(int *)(lVar18 + 0x8bc) + 1;
            *(int *)(lVar18 + 0x8bc) = iVar12;
            if ((*(int **)(lVar18 + 0x890) != (int *)0x0) &&
               ((**(int **)(lVar18 + 0x890) == 1 && (iVar12 == 1)))) {
              FUN_00470098();
            }
          }
          if ((*(ushort *)(lVar22 + 0x38) >> 5 & 1) == 0) {
            *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0xffffff7f;
            if ((*(byte *)(lVar22 + 0x61) >> 2 & 1) == 0) {
              *(byte *)(lVar22 + 0x61) = *(byte *)(lVar22 + 0x61) | 4;
              lVar18 = *param_1;
              iVar12 = *(int *)(lVar18 + 0x8c0) + 1;
              *(int *)(lVar18 + 0x8c0) = iVar12;
              if (((*(int **)(lVar18 + 0x890) != (int *)0x0) && (**(int **)(lVar18 + 0x890) == 1))
                 && (iVar12 == 1)) {
                FUN_00470098();
              }
            }
          }
          else {
            *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x80;
          }
          FUN_00472028(param_1,lVar22);
          FUN_00416d54(param_1,lVar22 + 0x10,1,1,"association OK (aid %d)",
                       *(undefined2 *)(lVar22 + 0x30));
          *(undefined4 *)(lVar22 + 0x68) = 0;
          *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x8000;
          *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0x7f;
          goto LAB_0047842c;
        }
        if (*(long *)(lVar22 + 0xc0) == 0) {
          uVar16 = FUN_004811d0(param_1[0x131],lVar22 + 0x10,uVar16);
          *(undefined8 *)(lVar22 + 0xc0) = uVar16;
        }
        if (*(long *)(lVar22 + 0xc0) == 0) {
          FUN_004161dc(4,"Failed to initialize WPA state machine");
          goto LAB_00479160;
        }
        iVar12 = FUN_004848a4(param_1[0x131],*(long *)(lVar22 + 0xc0),lVar29 + -2,uVar28 + 2,
                              local_200,local_7e,local_a8,local_5f);
        if (iVar12 == 2) {
          sVar8 = 0x29;
        }
        else if (iVar12 == 3) {
          sVar8 = 0x2a;
        }
        else if (iVar12 == 4) {
          sVar8 = 0x2b;
        }
        else {
          if (iVar12 == 6) goto LAB_00478604;
          if (iVar12 == 9) {
            sVar8 = 0x36;
          }
          else if (iVar12 == 0xb) {
            sVar8 = 0x35;
          }
          else {
            if (iVar12 == 0) {
              if (((*(uint *)(lVar22 + 0x34) & 0x40800) != 0) &&
                 (iVar12 = FUN_00483c64(*(undefined8 *)(lVar22 + 0xc0)), iVar12 == 8)) {
                sVar7 = 0x2e;
                FUN_00416d54(param_1,lVar22 + 0x10,1,2,
                             "Station tried to use TKIP with HT association");
                goto LAB_0047842c;
              }
              goto LAB_00478ab8;
            }
            sVar8 = 0x28;
          }
        }
      }
      else {
        sVar8 = FUN_004725d8(param_1,lVar22,local_1c0);
        if (sVar8 == 0) {
          sVar8 = FUN_004727e4(param_1,lVar22,local_1b0);
          if (sVar8 == 0) goto LAB_004787ac;
        }
      }
    }
LAB_0047880c:
    sVar7 = sVar8;
  }
LAB_0047842c:
  free(local_280);
  free(local_278);
  FUN_0046c0d8(local_288);
  if (sVar7 == 0 && lVar22 != 0) {
    lVar18 = lVar22 + 0x10;
    if (((*(byte *)(lVar22 + 0x62) >> 6 & 1) == 0) &&
       (((*(uint *)(lVar22 + 0x34) >> 5 & 1) == 0 ||
        ((iVar12 = FUN_00483c94(*(undefined8 *)(lVar22 + 0xc0)), iVar12 == 0 &&
         (iVar12 = FUN_00483cbc(*(undefined8 *)(lVar22 + 0xc0)), iVar12 == 0)))))) {
      FUN_00476d90(param_1,lVar18);
      iVar12 = 0;
      FUN_00483724(*(undefined8 *)(lVar22 + 0xc0),8);
    }
    else {
      iVar12 = 1;
    }
    if ((*(uint *)(lVar22 + 0x34) >> 0xb & 1) != 0) {
      FUN_00472208(param_1,*(undefined8 *)(lVar22 + 0x100),&local_260);
    }
    if ((*(uint *)(lVar22 + 0x34) >> 0x12 & 1) != 0) {
      FUN_00472810(param_1,*(undefined8 *)(lVar22 + 0x108),local_270);
    }
    uVar24 = *(uint *)(lVar22 + 0x34);
    puVar15 = &local_260;
    puVar2 = local_270;
    if ((uVar24 & 0x800) == 0) {
      puVar15 = (undefined2 *)0x0;
    }
    if ((uVar24 & 0x40000) == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    iVar13 = FUN_0046d884(param_1,lVar18,*(undefined2 *)(lVar22 + 0x30),
                          *(undefined2 *)(lVar22 + 0x38),lVar22 + 0x3c,(long)*(int *)(lVar22 + 0x5c)
                          ,*(undefined2 *)(lVar22 + 0x3a),puVar15,puVar2,CONCAT44(uVar31,uVar24) | 2
                          ,*(undefined1 *)(lVar22 + 0x60),*(undefined1 *)(lVar22 + 0x110),
                          *(long *)(lVar22 + 0x120) != 0,iVar12);
    if (iVar13 == 0) {
      sVar7 = 0;
      *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0xbf;
    }
    else {
      pcVar20 = "add";
      if (iVar12 != 0) {
        pcVar20 = "set";
      }
      FUN_00416d54(param_1,lVar18,1,3,"Could not %s STA to kernel driver",pcVar20);
      if ((*(byte *)(lVar22 + 0x62) >> 6 & 1) != 0) {
        FUN_00476d90(param_1,lVar18);
        *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0xbf;
      }
      sVar7 = 0x11;
    }
  }
  puVar15 = (undefined2 *)FUN_0041b438(0x428);
  if (puVar15 != (undefined2 *)0x0) {
    uVar9 = 0x10;
    if (param_4 != 0) {
      uVar9 = 0x30;
    }
    *puVar15 = uVar9;
    *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(puVar15 + 5) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(puVar15 + 6) = *(undefined4 *)((long)param_1 + 0x1f);
    *(undefined4 *)(puVar15 + 8) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(puVar15 + 9) = *(undefined4 *)((long)param_1 + 0x1f);
    uVar9 = FUN_0047764c(param_1);
    puVar15[0xc] = uVar9;
    puVar15[0xd] = sVar7;
    if (lVar22 == 0) {
      uVar10 = 0xc000;
    }
    else {
      uVar10 = *(ushort *)(lVar22 + 0x30) | 0xc000;
    }
    puVar15[0xe] = uVar10;
    uVar16 = FUN_00477404(param_1,puVar15 + 0xf);
    uVar16 = FUN_00477520(param_1,uVar16);
    uVar16 = FUN_004716d4(param_1,uVar16);
    uVar16 = FUN_0047179c(param_1,uVar16);
    if ((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[2] + 0x4fc) == 0)) {
      if ((lVar22 == 0) ||
         ((*(int *)(param_1[2] + 0x678) == 0 || (*(uint **)(lVar22 + 0x108) == (uint *)0x0)))) {
        uVar24 = 0;
      }
      else {
        uVar24 = **(uint **)(lVar22 + 0x108) >> 0xd & 7;
        if ((*(uint *)(*(long *)(*param_1 + 0x18) + 0x140) >> 0xd & 7) < uVar24) {
          uVar24 = 0;
        }
      }
      uVar16 = FUN_00472260(param_1,uVar16,uVar24);
      uVar16 = FUN_0047230c(param_1,uVar16);
    }
    uVar16 = FUN_0046c11c(param_1,uVar16);
    pvVar17 = (void *)FUN_0046c5c4(param_1,uVar16);
    if (lVar22 != 0) {
      if ((*(byte *)(lVar22 + 0x62) & 1) != 0) {
        pvVar17 = (void *)FUN_0046c390(param_1,pvVar17);
      }
      if ((*(int *)(param_1[2] + 0x674) != 0) && ((*(uint *)(lVar22 + 0x34) >> 0x15 & 1) != 0)) {
        pvVar17 = (void *)FUN_0047278c(param_1,pvVar17);
      }
      if ((*(uint *)(lVar22 + 0x34) >> 9 & 1) != 0) {
        pvVar17 = (void *)FUN_004761e8(param_1,pvVar17);
      }
      if ((((*(uint *)(lVar22 + 0x34) >> 0xc & 1) != 0) ||
          (((*(uint *)(lVar22 + 0x34) >> 0xd & 1) != 0 && (*(int *)(param_1[2] + 0x254) != 0)))) &&
         (lVar18 = FUN_0044fc44(), lVar18 != 0)) {
        memcpy(pvVar17,*(void **)(lVar18 + 0x10),*(size_t *)(lVar18 + 8));
        pvVar17 = (void *)((long)pvVar17 + *(long *)(lVar18 + 8));
        FUN_0041711c(lVar18);
      }
      if ((*(long *)(lVar22 + 0x120) != 0) && (param_1[0x166] != 0)) {
        if (sVar7 == 0) {
          cVar23 = '\0';
        }
        else {
          cVar23 = (sVar7 != 0x11) + '\x03';
        }
        lVar18 = FUN_0044adc4(param_1[0x166],cVar23);
        if (lVar18 != 0) {
          memcpy(pvVar17,*(void **)(lVar18 + 0x10),*(size_t *)(lVar18 + 8));
          pvVar17 = (void *)((long)pvVar17 + *(long *)(lVar18 + 8));
          FUN_0041711c(lVar18);
        }
      }
    }
    lVar18 = *(long *)(param_1[2] + 0x638);
    if ((lVar18 != 0) &&
       (*(ulong *)(lVar18 + 8) <= (ulong)((long)puVar15 + (0x428 - (long)pvVar17)))) {
      memcpy(pvVar17,*(void **)(lVar18 + 0x10),*(ulong *)(lVar18 + 8));
      pvVar17 = (void *)((long)pvVar17 + *(long *)(*(long *)(param_1[2] + 0x638) + 8));
    }
    iVar12 = FUN_0046de7c(param_1,puVar15,(long)(((int)pvVar17 - (int)(puVar15 + 0xf)) + 0x1e),0);
    if (-1 < iVar12) {
      bVar4 = false;
      goto LAB_00478fbc;
    }
    piVar19 = __errno_location();
    pcVar20 = strerror(*piVar19);
    FUN_004161dc(3,"Failed to send assoc resp: %s",pcVar20);
  }
  bVar4 = true;
LAB_00478fbc:
  free(puVar15);
  if (lVar22 != 0) {
    if (sVar7 != 0) {
      bVar4 = false;
    }
    if ((bVar4) || ((*(byte *)(lVar22 + 0x62) >> 6 & 1) != 0)) {
      FUN_00476d90(param_1,lVar22 + 0x10);
      *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0xbf;
    }
  }
  return;
}

