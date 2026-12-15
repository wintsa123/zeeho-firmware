// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0045f108
// address: 0x45f108
// body: available
// range: 0x45f108-0x460293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045f108(long *param_1,ushort *param_2,ulong param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  ushort uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  undefined8 uVar16;
  long lVar17;
  void *pvVar18;
  int *piVar19;
  char *pcVar20;
  ushort *puVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  ushort uVar26;
  ulong uVar27;
  ushort uVar28;
  undefined8 in_stack_fffffffffffffca8;
  undefined4 uVar30;
  void **ppvVar29;
  char *pcVar31;
  int local_29c;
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
  undefined8 local_200;
  undefined8 local_1e8;
  long local_1c0;
  undefined8 local_1b0;
  undefined8 local_1a0;
  long local_170;
  byte *local_168;
  long local_150;
  undefined8 local_128;
  undefined4 *local_120;
  undefined8 local_a8;
  undefined1 *local_a0;
  long local_98;
  byte local_88;
  byte local_87;
  byte local_85;
  byte local_84;
  byte local_83;
  undefined1 local_82;
  undefined1 local_7e;
  undefined1 local_78;
  byte local_73;
  byte local_72;
  byte local_70;
  undefined1 local_6b;
  byte local_6a;
  undefined1 local_5f;
  byte local_5d;
  
  local_288 = 0;
  local_280 = (void *)0x0;
  local_278 = (void *)0x0;
  uVar30 = (undefined4)((ulong)in_stack_fffffffffffffca8 >> 0x20);
  if (param_4 == 0) {
    if (param_3 < 0x1c) goto LAB_004601c0;
    uVar10 = *param_2;
    pcVar31 = " retry";
    if ((uVar10 & 0x800) == 0) {
      pcVar31 = "";
    }
    uVar26 = param_2[0xb];
    uVar28 = param_2[0xc];
    uVar25 = (uint)param_2[0xd];
    uVar27 = (ulong)uVar28;
    ppvVar29 = (void **)CONCAT44(uVar30,(uint)param_2[0xd]);
    uVar24 = (uint)uVar26;
    FUN_00427ff0(2,
                 "association request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar27,ppvVar29,uVar24,pcVar31);
    local_29c = (int)param_3 + -0x1c;
    puVar21 = param_2 + 0xe;
  }
  else {
    if (param_3 < 0x22) {
LAB_004601c0:
      FUN_00427ff0(3,"handle_assoc(reassoc=%d) - too short payload (len=%lu)",param_4,param_3);
      return;
    }
    uVar10 = *param_2;
    pcVar20 = " retry";
    if ((uVar10 & 0x800) == 0) {
      pcVar20 = "";
    }
    uVar28 = param_2[0xc];
    uVar26 = param_2[0xb];
    uVar27 = (ulong)uVar28;
    uVar25 = (uint)param_2[0xd];
    ppvVar29 = (void **)CONCAT44(uVar30,uVar25);
    uVar24 = (uint)(byte)param_2[0xe];
    pcVar31 = (char *)(ulong)*(byte *)((long)param_2 + 0x1d);
    FUN_00427ff0(2,
                 "reassociation request: STA=%02x:%02x:%02x:%02x:%02x:%02x capab_info=0x%02x listen_interval=%d current_ap=%02x:%02x:%02x:%02x:%02x:%02x seq_ctrl=0x%x%s"
                 ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar27,ppvVar29,uVar24,pcVar31,
                 (char)param_2[0xf],*(undefined1 *)((long)param_2 + 0x1f),(char)param_2[0x10],
                 *(undefined1 *)((long)param_2 + 0x21),uVar26,pcVar20);
    local_29c = (int)param_3 + -0x22;
    puVar21 = param_2 + 0x11;
  }
  puVar1 = param_2 + 5;
  lVar22 = FUN_00418690(param_1,puVar1);
  if (lVar22 == 0) {
LAB_0045f1c0:
    if ((*(int **)(*param_1 + 0x890) == (int *)0x0) || (**(int **)(*param_1 + 0x890) != 3)) {
      if (lVar22 == 0) {
        uVar27 = 0xffffffff;
        uVar30 = 0;
      }
      else {
        uVar27 = (ulong)*(ushort *)(lVar22 + 0x30);
        uVar30 = *(undefined4 *)(lVar22 + 0x34);
      }
      FUN_00428a48(param_1,puVar1,1,2,
                   "Station tried to associate before authentication (aid=%d flags=0x%x)",uVar27,
                   uVar30);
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
      iVar13 = FUN_00414540(param_1,&local_260,0x1a,0);
      if (iVar13 < 0) {
        piVar19 = __errno_location();
        pcVar20 = strerror(*piVar19);
        FUN_00427ff0(3,"Failed to send deauth: %s",pcVar20);
        return;
      }
      return;
    }
    ppvVar29 = &local_278;
    iVar13 = FUN_0045e70c(param_1,puVar1,param_2,param_3,&local_28c,local_270,&local_260,&local_288,
                          &local_280,ppvVar29,0);
    uVar30 = (undefined4)((ulong)ppvVar29 >> 0x20);
    if (iVar13 == 0) {
      FUN_00428244(param_1[0x129],2,
                   "Ignore Association Request frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject"
                   ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((long)param_2 + 0xf));
    }
    else {
      if (iVar13 == 2) {
        return;
      }
      lVar22 = FUN_004195e4(param_1,puVar1);
      uVar30 = (undefined4)((ulong)ppvVar29 >> 0x20);
      if (lVar22 == 0) {
        pcVar20 = "Failed to add STA";
LAB_0045f274:
        sVar7 = 0x11;
        FUN_00428a48(param_1,puVar1,1,2,pcVar20);
        goto LAB_0045f404;
      }
      iVar13 = FUN_0045db10(param_1,lVar22,iVar13,local_28c,local_270[0],&local_260,&local_288,
                            &local_280,&local_278);
      uVar30 = (undefined4)((ulong)ppvVar29 >> 0x20);
      if (iVar13 == 0) {
        FUN_00428a48(param_1,lVar22 + 0x10,1,1,"Skip authentication for DMG/IEEE 802.11ad");
        *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 1;
        FUN_0041e9f0(*(undefined8 *)(lVar22 + 0xc0),0);
        *(undefined2 *)(lVar22 + 100) = 0;
        goto LAB_0046018c;
      }
    }
LAB_0045f248:
    sVar7 = 1;
  }
  else {
    uVar2 = *(uint *)(lVar22 + 0x34) & 1;
    if (*(short *)(lVar22 + 100) == 2) {
      if (uVar2 == 0) {
        FUN_00427ff0(2,
                     "FT: Allow STA %02x:%02x:%02x:%02x:%02x:%02x to associate prior to authentication since it is using over-the-DS FT"
                     ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                     *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((long)param_2 + 0xf),uVar27,ppvVar29,uVar24,pcVar31);
        *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 1;
      }
    }
    else if (uVar2 == 0) goto LAB_0045f1c0;
LAB_0046018c:
    uVar30 = (undefined4)((ulong)ppvVar29 >> 0x20);
    if ((((uVar10 >> 0xb & 1) == 0) || (*(ushort *)(lVar22 + 0x1b8) == 0xffff)) ||
       (*(ushort *)(lVar22 + 0x1b8) != uVar26)) {
      *(ushort *)(lVar22 + 0x1b8) = uVar26;
      if (param_4 != 0) goto LAB_0045f53c;
LAB_0045f3c0:
      uVar5 = 0;
    }
    else {
      if (param_4 == 0) {
        if (*(char *)(lVar22 + 0x1ba) == '\0') {
LAB_00460200:
          FUN_00428a48(param_1,lVar22 + 0x10,1,1,"Drop repeated association frame seq_ctrl=0x%x",
                       uVar26);
          return;
        }
        goto LAB_0045f3c0;
      }
      if (*(char *)(lVar22 + 0x1ba) == '\x02') goto LAB_00460200;
LAB_0045f53c:
      uVar5 = 2;
    }
    *(undefined1 *)(lVar22 + 0x1ba) = uVar5;
    if (*(int *)((long)param_1 + 0x9b4) != 0) goto LAB_0045f248;
    if (*(ushort *)(param_1[2] + 0x3d6) < uVar25) {
      sVar7 = 0x33;
      FUN_00428a48(param_1,puVar1,1,1,"Too large Listen Interval (%d)",uVar25);
      goto LAB_0045f404;
    }
    *(ushort *)(lVar22 + 0x38) = uVar28;
    iVar13 = FUN_00429ab8(puVar21,(long)local_29c,&local_260,1);
    if (iVar13 == -1) {
      FUN_00428a48(param_1,lVar22 + 0x10,1,2,"Station sent an invalid association request");
      goto LAB_0045f248;
    }
    pvVar18 = (void *)CONCAT26(uStack_25a,CONCAT24(uStack_25c,CONCAT22(uStack_25e,local_260)));
    if (pvVar18 == (void *)0x0) {
LAB_0045f5e4:
      sVar8 = 1;
    }
    else {
      lVar17 = param_1[2];
      uVar27 = (ulong)local_88;
      if ((uVar27 != *(ulong *)(lVar17 + 0x128)) ||
         (iVar13 = memcmp(pvVar18,(void *)(lVar17 + 0x108),uVar27), iVar13 != 0)) {
        uVar16 = FUN_00427264(pvVar18,uVar27);
        FUN_00428a48(param_1,lVar22 + 0x10,1,2,"Station tried to associate with unknown SSID \'%s\'"
                     ,uVar16);
        goto LAB_0045f5e4;
      }
      *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0xfffffdff;
      *(undefined1 *)(lVar22 + 0x60) = 0;
      if ((local_220 != 0) && (*(int *)(lVar17 + 0x3bc) != 0)) {
        iVar13 = FUN_0045d014(param_1,local_220,local_82);
        if (iVar13 != 0) {
          *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x200;
          *(undefined1 *)(lVar22 + 0x60) = *(undefined1 *)(local_220 + 6);
          goto LAB_0045f658;
        }
        pcVar20 = "invalid WMM element in association request";
        uVar16 = 8;
LAB_0045f634:
        FUN_00428a48(param_1,lVar22 + 0x10,uVar16,1,pcVar20);
        goto LAB_0045f5e4;
      }
LAB_0045f658:
      uVar27 = (ulong)local_72;
      if (uVar27 < 5) {
        if (uVar27 != 0) goto LAB_0045f680;
      }
      else {
        if ((local_168[4] & 1) != 0) {
          *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) | 1;
        }
LAB_0045f680:
        *(byte *)(lVar22 + 0x62) =
             *(byte *)(lVar22 + 0x62) & 0xc0 |
             *(byte *)(lVar22 + 0x62) & 0x1f | (*local_168 >> 2 & 1) << 5;
        free(*(void **)(lVar22 + 0x1d0));
        pbVar14 = malloc(uVar27 + 1);
        *(byte **)(lVar22 + 0x1d0) = pbVar14;
        if (pbVar14 != (byte *)0x0) {
          *pbVar14 = local_72;
          memcpy(pbVar14 + 1,local_168,uVar27);
        }
      }
      if ((*(int **)(*param_1 + 0x890) == (int *)0x0) || (**(int **)(*param_1 + 0x890) != 3)) {
        lVar17 = CONCAT26(uStack_252,CONCAT24(uStack_254,CONCAT22(uStack_256,uStack_258)));
        if (lVar17 == 0) {
          pcVar20 = "No supported rates element in AssocReq";
          uVar16 = 1;
          goto LAB_0045f634;
        }
        if (0x20 < (uint)local_87 + (uint)local_85) {
          FUN_00428a48(param_1,lVar22 + 0x10,1,1,"Invalid supported rates element length %d+%d",
                       (uint)local_87);
          goto LAB_0045f5e4;
        }
        uVar12 = FUN_00427340(lVar22 + 0x3c,0x20,lVar17,local_87,local_238,local_85);
        *(undefined4 *)(lVar22 + 0x5c) = uVar12;
      }
      sVar7 = FUN_00464368(param_1,lVar22,local_1e8);
      if (sVar7 != 0) {
        sVar8 = sVar7;
        goto LAB_0045f814;
      }
      lVar17 = param_1[1];
      if (((*(int *)(lVar17 + 300) != 0) && (*(int *)(lVar17 + 0x138) != 0)) &&
         ((*(uint *)(lVar22 + 0x34) >> 0xb & 1) == 0)) {
        sVar7 = 0x1b;
        FUN_00428a48(param_1,lVar22 + 0x10,1,2,
                     "Station does not support mandatory HT PHY - reject association");
        goto LAB_0045f404;
      }
      if (*(int *)(lVar17 + 0x144) == 0) {
LAB_0045f7ac:
        if (((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[1] + 0x148) != 0)) &&
           ((*(uint *)(lVar22 + 0x34) >> 0x12 & 1) == 0)) {
          sVar7 = 0x68;
          FUN_00428a48(param_1,lVar22 + 0x10,1,2,
                       "Station does not support mandatory VHT PHY - reject association");
          goto LAB_0045f404;
        }
        if ((*(int *)(param_1[2] + 0x654) != 0) && (local_1c0 == 0)) {
          sVar8 = FUN_00464c08(param_1,lVar22,local_1a0,local_78);
          if (sVar8 != 0) goto LAB_0045f814;
        }
        uVar24 = *(uint *)(param_1[2] + 0x25c);
        if (((uVar24 >> 1 & 1) == 0) || (local_228 == 0)) {
          if ((uVar24 & 1) != 0) {
            if (local_230 == 0) goto LAB_00460228;
            lVar17 = local_230;
            goto LAB_0045f884;
          }
          if (uVar24 != 0) {
LAB_00460228:
            pcVar20 = "No WPA/RSN IE in association request";
LAB_00460230:
            FUN_00428a48(param_1,lVar22 + 0x10,1,2,pcVar20);
LAB_00460244:
            sVar7 = 0x28;
            goto LAB_0045f404;
          }
          if (*(int *)(param_1[2] + 0x524) == 0) {
            FUN_0041c3d4(*(undefined8 *)(lVar22 + 0xc0));
LAB_0045facc:
            FUN_00428e10(*(undefined8 *)(lVar22 + 0x158));
            if ((local_170 == 0) || (local_73 < 5)) {
              *(undefined8 *)(lVar22 + 0x158) = 0;
            }
            else {
              uVar16 = FUN_00428f48(local_170 + 4,(long)(int)(local_73 - 4));
              *(undefined8 *)(lVar22 + 0x158) = uVar16;
            }
            FUN_00428e10(*(undefined8 *)(lVar22 + 0x160));
            if (local_98 == 0) {
              *(undefined8 *)(lVar22 + 0x160) = 0;
            }
            else {
              uVar16 = FUN_00428f48(local_98 + 4,(long)(int)(local_5d - 4));
              *(undefined8 *)(lVar22 + 0x160) = uVar16;
            }
            FUN_004229d0(lVar22,local_128,local_6b);
            if ((((*(ushort *)(lVar22 + 0x38) >> 0xc & 1) != 0) && (local_120 != (undefined4 *)0x0))
               && (4 < local_6a)) {
              *(undefined4 *)(lVar22 + 0x1c8) = *local_120;
              *(undefined4 *)(lVar22 + 0x1c9) = *(undefined4 *)((long)local_120 + 1);
            }
            if (local_a0 == (undefined1 *)0x0) {
              bVar6 = *(byte *)(lVar22 + 99) & 0xfe;
            }
            else {
              bVar6 = *(byte *)(lVar22 + 99) | 1;
              *(undefined1 *)(lVar22 + 0x1cd) = *local_a0;
              *(undefined1 *)(lVar22 + 0x1ce) = local_a0[1];
            }
            *(byte *)(lVar22 + 99) = bVar6;
            iVar13 = FUN_0045f064(param_1,lVar22);
            if (iVar13 < 0) {
              pcVar20 = "No room for more AIDs";
              goto LAB_0045f274;
            }
            lVar17 = *param_1;
            *(short *)(lVar22 + 0x3a) = (short)uVar25;
            if ((*(int **)(lVar17 + 0x890) != (int *)0x0) && (**(int **)(lVar17 + 0x890) == 1)) {
              *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x80000000;
            }
            lVar23 = lVar22;
            do {
              if (*(int *)(lVar22 + 0x5c) <= (int)lVar23 - (int)lVar22) goto LAB_0045fc24;
              pbVar14 = (byte *)(lVar23 + 0x3c);
              lVar23 = lVar23 + 1;
            } while ((*pbVar14 & 0x7f) < 0x17);
            *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0x7fffffff;
LAB_0045fc24:
            if ((*(int *)(lVar22 + 0x34) < 0) && ((*(byte *)(lVar22 + 0x61) & 1) == 0)) {
              *(byte *)(lVar22 + 0x61) = *(byte *)(lVar22 + 0x61) | 1;
              iVar13 = *(int *)(lVar17 + 0x8b8) + 1;
              *(int *)(lVar17 + 0x8b8) = iVar13;
              if (iVar13 == 1) {
                FUN_004244e0();
              }
            }
            if (((*(ushort *)(lVar22 + 0x38) >> 10 & 1) == 0) &&
               ((*(byte *)(lVar22 + 0x61) >> 1 & 1) == 0)) {
              *(byte *)(lVar22 + 0x61) = *(byte *)(lVar22 + 0x61) | 2;
              lVar17 = *param_1;
              iVar13 = *(int *)(lVar17 + 0x8bc) + 1;
              *(int *)(lVar17 + 0x8bc) = iVar13;
              if ((*(int **)(lVar17 + 0x890) != (int *)0x0) &&
                 ((**(int **)(lVar17 + 0x890) == 1 && (iVar13 == 1)))) {
                FUN_004244e0();
              }
            }
            if ((*(ushort *)(lVar22 + 0x38) >> 5 & 1) == 0) {
              *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) & 0xffffff7f;
              if ((*(byte *)(lVar22 + 0x61) >> 2 & 1) == 0) {
                *(byte *)(lVar22 + 0x61) = *(byte *)(lVar22 + 0x61) | 4;
                lVar17 = *param_1;
                iVar13 = *(int *)(lVar17 + 0x8c0) + 1;
                *(int *)(lVar17 + 0x8c0) = iVar13;
                if (((*(int **)(lVar17 + 0x890) != (int *)0x0) && (**(int **)(lVar17 + 0x890) == 1))
                   && (iVar13 == 1)) {
                  FUN_004244e0();
                }
              }
            }
            else {
              *(uint *)(lVar22 + 0x34) = *(uint *)(lVar22 + 0x34) | 0x80;
            }
            FUN_00464568(param_1,lVar22);
            FUN_00428a48(param_1,lVar22 + 0x10,1,1,"association OK (aid %d)",
                         *(undefined2 *)(lVar22 + 0x30));
            uVar24 = *(uint *)(lVar22 + 0x34);
            *(uint *)(lVar22 + 0x34) = uVar24 | 0x8000;
            if (((uVar24 >> 10 & 1) != 0) && (*(int *)(lVar22 + 0x118) != 0)) {
              pcVar20 = "";
              if (param_4 != 0) {
                pcVar20 = "re";
              }
              FUN_00427ff0(2,"Allowing %sassociation after timed out SA Query procedure",pcVar20);
            }
            *(undefined4 *)(lVar22 + 0x68) = 0;
            *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0x7f;
            goto LAB_0045f404;
          }
          if (local_150 == 0) {
            pcVar20 = "No HS 2.0 OSEN element in association request";
            goto LAB_00460230;
          }
          FUN_00427ff0(2,"HS 2.0: OSEN association");
          if (*(long *)(lVar22 + 0xc0) == 0) {
            uVar16 = FUN_0041c338(param_1[0x131],lVar22 + 0x10,0);
            *(undefined8 *)(lVar22 + 0xc0) = uVar16;
          }
          if (*(long *)(lVar22 + 0xc0) != 0) {
            iVar13 = FUN_004209ac(param_1[0x131],*(long *)(lVar22 + 0xc0),local_150 + -2,
                                  (ulong)local_70 + 2);
            if (-1 < iVar13) goto LAB_0045facc;
            goto LAB_00460244;
          }
        }
        else {
          lVar17 = local_228;
          local_84 = local_83;
LAB_0045f884:
          if (*(long *)(lVar22 + 0xc0) == 0) {
            uVar16 = FUN_0041c338(param_1[0x131],lVar22 + 0x10,0);
            *(undefined8 *)(lVar22 + 0xc0) = uVar16;
          }
          if (*(long *)(lVar22 + 0xc0) != 0) {
            iVar13 = FUN_0042030c(param_1[0x131],*(long *)(lVar22 + 0xc0),lVar17 + -2,
                                  (ulong)local_84 + 2,local_200,local_7e,local_a8,local_5f);
            if (iVar13 == 2) {
              sVar8 = 0x29;
            }
            else if (iVar13 == 3) {
              sVar8 = 0x2a;
            }
            else if (iVar13 == 4) {
              sVar8 = 0x2b;
            }
            else {
              if (iVar13 == 6) goto LAB_0045f5e4;
              if (iVar13 == 7) {
                sVar8 = 0x1f;
              }
              else if (iVar13 == 8) {
                sVar8 = 0x2e;
              }
              else if (iVar13 == 9) {
                sVar8 = 0x36;
              }
              else if (iVar13 == 0xb) {
                sVar8 = 0x35;
              }
              else {
                if (iVar13 == 0) {
                  if ((((*(uint *)(lVar22 + 0x34) & 0x402) == 0x402) &&
                      (*(int *)(lVar22 + 0x118) == 0)) && (0 < *(int *)(lVar22 + 0x114))) {
                    FUN_00418cbc(param_1,lVar22);
                  }
                  if ((((*(uint *)(lVar22 + 0x34) & 0x402) == 0x402) &&
                      (*(int *)(lVar22 + 0x118) == 0)) &&
                     ((param_4 == 0 || (*(short *)(lVar22 + 100) != 2)))) {
                    if (*(int *)(lVar22 + 0x114) == 0) {
                      thunk_FUN_00418d84(param_1,lVar22);
                    }
                    sVar7 = 0x1e;
                    goto LAB_0045f404;
                  }
                  iVar13 = FUN_00420cf8(*(undefined8 *)(lVar22 + 0xc0));
                  uVar24 = *(uint *)(lVar22 + 0x34) | 0x400;
                  if (iVar13 == 0) {
                    uVar24 = *(uint *)(lVar22 + 0x34) & 0xfffffbff;
                  }
                  *(uint *)(lVar22 + 0x34) = uVar24;
                  if (*(short *)(lVar22 + 100) == 2) {
                    if (param_4 == 0) {
                      FUN_00427ff0(2,
                                   "FT: %02x:%02x:%02x:%02x:%02x:%02x tried to use association (not re-association) with FT auth_alg"
                                   ,*(undefined1 *)(lVar22 + 0x10),*(undefined1 *)(lVar22 + 0x11),
                                   *(undefined1 *)(lVar22 + 0x12),*(undefined1 *)(lVar22 + 0x13),
                                   *(undefined1 *)(lVar22 + 0x14),*(undefined1 *)(lVar22 + 0x15));
                      goto LAB_0045f248;
                    }
                    sVar8 = FUN_0043da60(*(undefined8 *)(lVar22 + 0xc0),puVar21,(long)local_29c);
                    if (sVar8 != 0) goto LAB_0045f814;
                  }
                  if (((*(uint *)(lVar22 + 0x34) & 0x40800) != 0) &&
                     (iVar13 = FUN_0041ef90(*(undefined8 *)(lVar22 + 0xc0)), iVar13 == 8)) {
                    sVar7 = 0x2e;
                    FUN_00428a48(param_1,lVar22 + 0x10,1,2,
                                 "Station tried to use TKIP with HT association");
                    goto LAB_0045f404;
                  }
                  goto LAB_0045facc;
                }
                sVar8 = 0x28;
              }
            }
            goto LAB_0045f814;
          }
        }
        FUN_00427ff0(4,"Failed to initialize WPA state machine");
        goto LAB_0045f248;
      }
      sVar8 = FUN_00464b18(param_1,lVar22,local_1c0);
      if (sVar8 == 0) {
        sVar8 = FUN_00464d24(param_1,lVar22,local_1b0);
        if (sVar8 == 0) goto LAB_0045f7ac;
      }
    }
LAB_0045f814:
    sVar7 = sVar8;
  }
LAB_0045f404:
  free(local_280);
  free(local_278);
  FUN_004183d8(local_288);
  bVar4 = lVar22 != 0;
  if (sVar7 == 0 && bVar4) {
    lVar17 = lVar22 + 0x10;
    if (((*(byte *)(lVar22 + 0x62) >> 6 & 1) == 0) &&
       (((*(uint *)(lVar22 + 0x34) >> 5 & 1) == 0 ||
        ((iVar13 = FUN_0041efc0(*(undefined8 *)(lVar22 + 0xc0)), iVar13 == 0 &&
         (iVar13 = FUN_0041efe8(*(undefined8 *)(lVar22 + 0xc0)), iVar13 == 0)))))) {
      FUN_0045daec(param_1,lVar17);
      iVar13 = 0;
      FUN_0041e9f0(*(undefined8 *)(lVar22 + 0xc0),8);
    }
    else {
      iVar13 = 1;
    }
    if ((*(uint *)(lVar22 + 0x34) >> 0xb & 1) != 0) {
      FUN_00464748(param_1,*(undefined8 *)(lVar22 + 0x100),&local_260);
    }
    if ((*(uint *)(lVar22 + 0x34) >> 0x12 & 1) != 0) {
      FUN_00464d50(param_1,*(undefined8 *)(lVar22 + 0x108),local_270);
    }
    uVar24 = *(uint *)(lVar22 + 0x34);
    puVar15 = &local_260;
    puVar3 = local_270;
    if ((uVar24 & 0x800) == 0) {
      puVar15 = (undefined2 *)0x0;
    }
    if ((uVar24 & 0x40000) == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    iVar11 = FUN_00413f40(param_1,lVar17,*(undefined2 *)(lVar22 + 0x30),
                          *(undefined2 *)(lVar22 + 0x38),lVar22 + 0x3c,(long)*(int *)(lVar22 + 0x5c)
                          ,*(undefined2 *)(lVar22 + 0x3a),puVar15,puVar3,CONCAT44(uVar30,uVar24) | 2
                          ,*(undefined1 *)(lVar22 + 0x60),*(undefined1 *)(lVar22 + 0x110),
                          *(long *)(lVar22 + 0x150) != 0,iVar13);
    if (iVar11 == 0) {
      sVar7 = 0;
      *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0xbf;
    }
    else {
      pcVar20 = "add";
      if (iVar13 != 0) {
        pcVar20 = "set";
      }
      FUN_00428a48(param_1,lVar17,1,3,"Could not %s STA to kernel driver",pcVar20);
      if ((*(byte *)(lVar22 + 0x62) >> 6 & 1) != 0) {
        FUN_0045daec(param_1,lVar17);
        *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0xbf;
      }
      sVar7 = 0x11;
    }
  }
  puVar15 = (undefined2 *)FUN_00429770(0x428);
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
    uVar9 = FUN_0045e5f4(param_1);
    puVar15[0xc] = uVar9;
    puVar15[0xd] = sVar7;
    if (lVar22 == 0) {
      uVar10 = 0xc000;
    }
    else {
      uVar10 = *(ushort *)(lVar22 + 0x30) | 0xc000;
    }
    puVar15[0xe] = uVar10;
    uVar16 = FUN_0045e3ac(param_1,puVar15 + 0xf);
    lVar17 = FUN_0045e4c8(param_1,uVar16);
    if ((!(sVar7 == 0 && bVar4)) ||
       (lVar17 = FUN_0043c01c(*(undefined8 *)(lVar22 + 0xc0),lVar17,(long)puVar15 + (0x428 - lVar17)
                              ,*(undefined2 *)(lVar22 + 100),puVar21,(long)local_29c), lVar17 != 0))
    {
      if (bVar4 && sVar7 == 0x1e) {
        lVar17 = FUN_00421ed4(param_1,lVar22,lVar17);
      }
      uVar16 = FUN_00463c14(param_1,lVar17);
      uVar16 = FUN_00463cdc(param_1,uVar16);
      if ((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[2] + 0x404) == 0)) {
        if ((lVar22 == 0) ||
           ((*(int *)(param_1[2] + 0x658) == 0 || (*(uint **)(lVar22 + 0x108) == (uint *)0x0)))) {
          uVar24 = 0;
        }
        else {
          uVar24 = **(uint **)(lVar22 + 0x108) >> 0xd & 7;
          if ((*(uint *)(*(long *)(*param_1 + 0x18) + 0x140) >> 0xd & 7) < uVar24) {
            uVar24 = 0;
          }
        }
        uVar16 = FUN_004647a0(param_1,uVar16,uVar24);
        uVar16 = FUN_0046484c(param_1,uVar16);
      }
      uVar16 = FUN_004222a0(param_1,uVar16);
      pvVar18 = (void *)FUN_004229b8(param_1,uVar16);
      if (lVar22 != 0) {
        if ((*(byte *)(lVar22 + 0x62) & 1) != 0) {
          pvVar18 = (void *)FUN_00422544(param_1,pvVar18);
        }
        if ((*(int *)(param_1[2] + 0x654) != 0) && ((*(uint *)(lVar22 + 0x34) >> 0x15 & 1) != 0)) {
          pvVar18 = (void *)FUN_00464ccc(param_1,pvVar18);
        }
        if ((*(uint *)(lVar22 + 0x34) >> 9 & 1) != 0) {
          pvVar18 = (void *)FUN_0045cf44(param_1,pvVar18);
        }
      }
      lVar17 = *(long *)(param_1[2] + 0x618);
      if ((lVar17 != 0) &&
         (*(ulong *)(lVar17 + 8) <= (ulong)((long)puVar15 + (0x428 - (long)pvVar18)))) {
        pvVar18 = memcpy(pvVar18,*(void **)(lVar17 + 0x10),*(ulong *)(lVar17 + 8));
        pvVar18 = (void *)((long)pvVar18 + *(long *)(*(long *)(param_1[2] + 0x618) + 8));
      }
      iVar13 = FUN_00414540(param_1,puVar15,(long)(((int)pvVar18 - (int)(puVar15 + 0xf)) + 0x1e),0);
      if (-1 < iVar13) {
        bVar4 = false;
        goto LAB_0045feac;
      }
      piVar19 = __errno_location();
      pcVar20 = strerror(*piVar19);
      FUN_00427ff0(3,"Failed to send assoc resp: %s",pcVar20);
    }
    else {
      FUN_00427ff0(2,"FT: Failed to write AssocResp IEs");
    }
  }
  bVar4 = true;
LAB_0045feac:
  free(puVar15);
  if (lVar22 != 0) {
    if (sVar7 != 0) {
      bVar4 = false;
    }
    if ((bVar4) || ((*(byte *)(lVar22 + 0x62) >> 6 & 1) != 0)) {
      FUN_0045daec(param_1,lVar22 + 0x10);
      *(byte *)(lVar22 + 0x62) = *(byte *)(lVar22 + 0x62) & 0xbf;
    }
  }
  return;
}

