// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00460294
// address: 0x460294
// body: available
// range: 0x460294-0x460c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460294(long *param_1,ushort *param_2,ulong param_3,int *param_4)

{
  long lVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  void *__ptr;
  undefined8 uVar20;
  code *pcVar21;
  undefined4 uVar22;
  ushort uVar23;
  int iVar24;
  
  if (param_4 == (int *)0x0) {
    if (param_3 < 0x18) {
      return 0;
    }
    iVar18 = 0;
LAB_004602d4:
    iVar24 = *(int *)(*param_1 + 0x8b0);
  }
  else {
    if (param_3 < 0x18) {
      return 0;
    }
    iVar24 = *param_4;
    iVar18 = param_4[3];
    if (iVar24 == 0) goto LAB_004602d4;
  }
  uVar23 = *param_2 >> 4 & 0xf;
  if (uVar23 == 8) {
    FUN_0045df00();
    return 1;
  }
  uVar6 = param_2[8];
  bVar3 = *(byte *)((long)param_2 + 0x11);
  uVar7 = param_2[9];
  bVar4 = *(byte *)((long)param_2 + 0x13);
  if (((byte)((byte)uVar6 & bVar3 & (byte)uVar7 & bVar4 &
             (byte)param_2[10] & *(byte *)((long)param_2 + 0x15)) != 0xff) &&
     (iVar10 = memcmp(param_2 + 8,(void *)((long)param_1 + 0x1d),6), iVar10 != 0)) {
    FUN_00427ff0(3,"MGMT: BSSID=%02x:%02x:%02x:%02x:%02x:%02x not our address",(byte)uVar6,bVar3,
                 (byte)uVar7,bVar4);
    return 0;
  }
  if (uVar23 == 4) {
    FUN_00423554(param_1,param_2,param_3,iVar18);
    return 1;
  }
  uVar6 = param_2[2];
  bVar3 = *(byte *)((long)param_2 + 5);
  uVar7 = param_2[3];
  bVar4 = *(byte *)((long)param_2 + 7);
  uVar8 = param_2[4];
  bVar5 = *(byte *)((long)param_2 + 9);
  if ((((byte)((byte)uVar6 & bVar3 & (byte)uVar7 & bVar4 & (byte)uVar8 & bVar5) != 0xff) ||
      (uVar23 != 0xd)) &&
     (iVar10 = memcmp(param_2 + 2,(void *)((long)param_1 + 0x1d),6), iVar10 != 0)) {
    FUN_00428a48(param_1,param_2 + 5,1,1,"MGMT: DA=%02x:%02x:%02x:%02x:%02x:%02x not our address",
                 (byte)uVar6,bVar3,(byte)uVar7,bVar4,(byte)uVar8,bVar5);
    return 0;
  }
  if (*(int *)(param_1[1] + 0x78) != 0) {
    FUN_00423330(*param_1,param_2 + 5,iVar18);
  }
  switch(uVar23) {
  case 0:
    FUN_00427ff0(2,"mgmt::assoc_req");
    uVar20 = 0;
    break;
  default:
    FUN_00428a48(param_1,param_2 + 5,1,1,"unknown mgmt frame subtype %d",uVar23);
    return 0;
  case 2:
    FUN_00427ff0(2,"mgmt::reassoc_req");
    uVar20 = 1;
    break;
  case 10:
    FUN_00427ff0(2,"mgmt::disassoc");
    if (param_3 < 0x1a) {
      FUN_00427ff0(3,"handle_disassoc - too short payload (len=%lu)",param_3);
      return 1;
    }
    uVar11 = (uint)param_2[0xc];
    FUN_00427ff0(2,"disassocation: STA=%02x:%02x:%02x:%02x:%02x:%02x reason_code=%d",
                 (char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar11);
    lVar19 = FUN_00418690(param_1,param_2 + 5);
    if (lVar19 == 0) {
      FUN_00427ff0(3,
                   "Station %02x:%02x:%02x:%02x:%02x:%02x trying to disassociate, but it is not associated"
                   ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((long)param_2 + 0xf),uVar11);
      return 1;
    }
    FUN_00418f3c(param_1,lVar19,0);
    *(undefined2 *)(lVar19 + 0x1b8) = 0xffff;
    lVar1 = lVar19 + 0x10;
    *(uint *)(lVar19 + 0x34) = *(uint *)(lVar19 + 0x34) & 0xffff7ffd;
    FUN_0041e9f0(*(undefined8 *)(lVar19 + 0xc0),2);
    FUN_00428a48(param_1,lVar1,1,2,"disassociated");
    *(undefined4 *)(lVar19 + 0x9c) = 1;
    FUN_00416a58(*(undefined8 *)(lVar19 + 0x70),0);
    FUN_00415fa8(param_1,lVar19);
    if (*(int *)(lVar19 + 0x18) != 0) {
      if (((param_1[0x126] != 0) && (param_1[0x127] != 0)) &&
         (pcVar21 = *(code **)(param_1[0x126] + 0x2c8), pcVar21 != (code *)0x0)) {
        (*pcVar21)(param_1[0x127],4,lVar19 + 0x18);
      }
    }
    thunk_FUN_00468990(param_1,lVar19);
    FUN_0045daec(param_1,lVar1);
    *(byte *)(lVar19 + 0x62) = *(byte *)(lVar19 + 0x62) & 0xbf;
    if (*(uint *)(lVar19 + 0x68) < 2) {
      *(undefined4 *)(lVar19 + 0x68) = 2;
      FUN_00426024(&LAB_0041a050,param_1,lVar19);
      FUN_00425ee4(1,0,&LAB_0041a050,param_1,lVar19);
    }
    FUN_0041fc9c(param_1,lVar19,param_2[0xc]);
    if (*(int **)(*param_1 + 0x890) == (int *)0x0) {
      return 1;
    }
    if (**(int **)(*param_1 + 0x890) != 3) {
      return 1;
    }
    *(uint *)(lVar19 + 0x34) = *(uint *)(lVar19 + 0x34) & 0xfffffffe;
    FUN_0041e9f0(*(undefined8 *)(lVar19 + 0xc0));
    FUN_00428a48(param_1,lVar1,1,1,"deauthenticated");
    goto LAB_004606e4;
  case 0xb:
    FUN_00427ff0(2,"mgmt::auth");
    FUN_0045e810(param_1,param_2,param_3);
    return 1;
  case 0xc:
    FUN_00428244(param_1[0x129],2,"mgmt::deauth");
    if (param_3 < 0x1a) {
      FUN_00428244(param_1[0x129],2,"handle_deauth - too short payload (len=%lu)",param_3);
      return 1;
    }
    uVar11 = (uint)param_2[0xc];
    FUN_00428244(param_1[0x129],2,
                 "deauthentication: STA=%02x:%02x:%02x:%02x:%02x:%02x reason_code=%d",
                 (char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar11);
    lVar19 = FUN_00418690(param_1,param_2 + 5);
    if (lVar19 == 0) {
      FUN_00428244(param_1[0x129],2,
                   "Station %02x:%02x:%02x:%02x:%02x:%02x trying to deauthenticate, but it is not authenticated"
                   ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((long)param_2 + 0xf),uVar11);
      return 1;
    }
    FUN_00418f3c(param_1,lVar19,0);
    *(undefined2 *)(lVar19 + 0x1b8) = 0xffff;
    *(uint *)(lVar19 + 0x34) = *(uint *)(lVar19 + 0x34) & 0xffff7ffc;
    FUN_0041e9f0(*(undefined8 *)(lVar19 + 0xc0),3);
    FUN_00428a48(param_1,lVar19 + 0x10,1,1,"deauthenticated");
    FUN_0041faf8(param_1,lVar19,param_2[0xc]);
    *(undefined4 *)(lVar19 + 0x9c) = 1;
    FUN_00416a58(*(undefined8 *)(lVar19 + 0x70),0);
LAB_004606e4:
    FUN_00419a24(param_1,lVar19);
    return 1;
  case 0xd:
    FUN_00427ff0(2,"mgmt::action");
    puVar2 = param_2 + 5;
    if (param_3 < 0x1b) {
      FUN_00428a48(param_1,puVar2,1,1,"handle_action - too short payload (len=%lu)",param_3);
      return 0;
    }
    uVar22 = (undefined4)param_3;
    uVar11 = (uint)*(byte *)((long)param_2 + 9);
    uVar12 = (uint)(byte)param_2[4];
    uVar13 = (uint)*(byte *)((long)param_2 + 7);
    uVar14 = (uint)(byte)param_2[3];
    uVar15 = (uint)*(byte *)((long)param_2 + 5);
    uVar16 = (uint)(byte)param_2[2];
    uVar17 = (uint)*(byte *)((long)param_2 + 0xf);
    FUN_00427ff0(2,
                 "RX_ACTION category %u action %u sa %02x:%02x:%02x:%02x:%02x:%02x da %02x:%02x:%02x:%02x:%02x:%02x len %d freq %u"
                 ,(char)param_2[0xc],*(undefined1 *)((long)param_2 + 0x19),(char)param_2[5],
                 *(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],uVar17,uVar16,uVar15,uVar14,
                 uVar13,uVar12,uVar11,uVar22,iVar24);
    lVar19 = FUN_00418690(param_1,puVar2);
    bVar3 = (byte)param_2[0xc];
    if (bVar3 == 4) {
      if (lVar19 != 0) goto LAB_0046092c;
LAB_004609e4:
      if (*(char *)((long)param_2 + 0x19) == '\0') {
        FUN_00463ee0(param_1,param_2,param_3);
        return 1;
      }
      if ((code *)param_1[0x152] != (code *)0x0) {
        (*(code *)param_1[0x152])(param_1[0x153],param_2,param_3,*(undefined4 *)(*param_1 + 0x8b0));
      }
      if ((code *)param_1[0x154] != (code *)0x0) {
        (*(code *)param_1[0x154])(param_1[0x155],param_2,param_3,*(undefined4 *)(*param_1 + 0x8b0));
      }
      if (param_1[0x152] != 0) {
        return 1;
      }
      if (param_1[0x154] != 0) {
        return 1;
      }
    }
    else {
      if ((lVar19 == 0) || ((*(uint *)(lVar19 + 0x34) >> 1 & 1) == 0)) {
        FUN_00427ff0(2,
                     "IEEE 802.11: Ignored Action frame (category=%u) from unassociated STA %02x:%02x:%02x:%02x:%02x:%02x"
                     ,bVar3,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                     *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((long)param_2 + 0xf),uVar17,uVar16,uVar15,uVar14,uVar13,uVar12,
                     uVar11,uVar22,iVar24);
        return 0;
      }
LAB_0046092c:
      if ((((*(uint *)(lVar19 + 0x34) >> 10 & 1) != 0) && ((*param_2 >> 0xe & 1) == 0)) &&
         (bVar3 != 4 && bVar3 != 7)) {
        FUN_00428a48(param_1,puVar2,1,1,"Dropped unprotected Robust Action frame from an MFP STA");
        return 0;
      }
      if (((((*param_2 >> 0xb & 1) != 0) && (*(ushort *)(lVar19 + 0x1b8) != 0xffff)) &&
          (param_2[0xb] == *(ushort *)(lVar19 + 0x1b8))) && (*(char *)(lVar19 + 0x1ba) == '\r')) {
        FUN_00428a48(param_1,lVar19 + 0x10,1,1,"Drop repeated action frame seq_ctrl=0x%x");
        return 1;
      }
      *(ushort *)(lVar19 + 0x1b8) = param_2[0xb];
      *(undefined1 *)(lVar19 + 0x1ba) = 0xd;
      if (bVar3 == 8) {
        if ((ushort *)((long)param_2 + param_3) < param_2 + 0xe) {
          FUN_00427ff0(2,"IEEE 802.11: Too short SA Query Action frame (len=%lu)",param_3);
          return 0;
        }
        FUN_0042206c(param_1,puVar2,*(undefined1 *)((long)param_2 + 0x19),param_2 + 0xd);
        return 1;
      }
      if (bVar3 < 9) {
        if (bVar3 == 5) {
          FUN_00424c18(param_1,param_2,param_3);
          return 1;
        }
        if (bVar3 != 6) {
          bVar9 = bVar3 == 4;
LAB_004609e0:
          if (!bVar9) goto LAB_00460ad4;
          goto LAB_004609e4;
        }
        iVar18 = FUN_0043df88(*(undefined8 *)(lVar19 + 0xc0),param_2 + 0xc,param_3 - 0x18);
      }
      else {
        if (bVar3 == 0x11) {
          FUN_0045d284(param_1,param_2,param_3);
          return 1;
        }
        if (bVar3 != 0x7f) {
          bVar9 = bVar3 == 9;
          goto LAB_004609e0;
        }
        if ((code *)param_1[0x156] == (code *)0x0) goto LAB_00460ad4;
        iVar18 = (*(code *)param_1[0x156])
                           (param_1[0x157],param_2,param_3,*(undefined4 *)(*param_1 + 0x8b0));
      }
      if (iVar18 == 0) {
        return 1;
      }
    }
LAB_00460ad4:
    FUN_00428a48(param_1,puVar2,1,1,"handle_action - unknown action category %d or invalid frame",
                 (char)param_2[0xc]);
    if ((param_2[2] & 1) != 0) {
      return 1;
    }
    if ((char)param_2[0xc] < '\0') {
      return 1;
    }
    if ((param_2[5] & 1) != 0) {
      return 1;
    }
    FUN_00427ff0(2,"IEEE 802.11: Return unknown Action frame back to sender");
    __ptr = (void *)FUN_00429804(param_2,param_3);
    if (__ptr == (void *)0x0) {
      return 0;
    }
    *(undefined4 *)((long)__ptr + 4) = *(undefined4 *)((long)__ptr + 10);
    *(undefined4 *)((long)__ptr + 6) = *(undefined4 *)((long)__ptr + 0xc);
    *(undefined4 *)((long)__ptr + 10) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)((long)__ptr + 0xc) = *(undefined4 *)((long)param_1 + 0x1f);
    *(undefined4 *)((long)__ptr + 0x10) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)((long)__ptr + 0x12) = *(undefined4 *)((long)param_1 + 0x1f);
    *(byte *)((long)__ptr + 0x18) = *(byte *)((long)__ptr + 0x18) | 0x80;
    iVar18 = FUN_00414540(param_1,__ptr,param_3,0);
    if (iVar18 < 0) {
      FUN_00427ff0(5,"IEEE 802.11: Failed to send Action frame");
    }
    free(__ptr);
    return 1;
  }
  FUN_0045f108(param_1,param_2,param_3,uVar20);
  return 1;
}

