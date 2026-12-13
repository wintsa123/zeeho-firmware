// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00411f80
// address: 0x411f80
// body: available
// range: 0x411f80-0x412627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00411f80(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  undefined1 auStack_688 [48];
  long local_658;
  long local_650;
  long local_638;
  undefined8 local_628;
  ushort *local_610;
  long local_598;
  long local_590;
  long local_578;
  undefined8 local_550;
  undefined8 local_4d0;
  long local_4c0;
  byte local_4ac;
  byte local_4ab;
  byte local_4a8;
  undefined1 local_4a6;
  byte local_49b;
  byte local_49a;
  byte local_498;
  undefined1 local_493;
  undefined1 local_487;
  byte local_485;
  undefined1 auStack_428 [1064];
  
  if (param_2 == (undefined1 *)0x0) {
    pcVar9 = "hostapd_notif_assoc: Skip event with no address";
    uVar5 = 2;
LAB_00411fb0:
    FUN_00427ff0(uVar5,pcVar9);
  }
  else {
    FUN_0045c7d4(param_2,6);
    FUN_00428a48(param_1,param_2,1,2,"associated");
    FUN_00429ab8(param_3,param_4,auStack_688,0);
    if (local_638 == 0) {
      if (local_650 != 0) {
        pcVar9 = "STA included RSN IE in (Re)AssocReq";
        lVar10 = local_650 + -2;
        lVar8 = (ulong)local_4ab + 2;
        goto LAB_00412024;
      }
      if (local_658 != 0) {
        pcVar9 = "STA included WPA IE in (Re)AssocReq";
        lVar10 = local_658 + -2;
        lVar8 = (ulong)local_4ac + 2;
        goto LAB_00412024;
      }
      if (local_578 != 0) {
        pcVar9 = "STA included OSEN IE in (Re)AssocReq";
        lVar10 = local_578 + -2;
        lVar8 = (ulong)local_498 + 2;
        goto LAB_00412024;
      }
      lVar8 = 0;
      FUN_00427ff0(2,"STA did not include WPS/RSN/WPA IE in (Re)AssocReq");
      lVar10 = 0;
    }
    else {
      pcVar9 = "STA included WPS IE in (Re)AssocReq";
      lVar10 = local_638 + -2;
      lVar8 = (ulong)local_4a8 + 2;
LAB_00412024:
      FUN_00427ff0(2,pcVar9);
    }
    lVar6 = FUN_00418690(param_1,param_2);
    if (lVar6 == 0) {
      lVar6 = FUN_004195e4(param_1,param_2);
      if (lVar6 == 0) {
        FUN_004145d0(param_1,param_2,5);
        return 0xffffffff;
      }
    }
    else {
      FUN_004187e8(param_1,lVar6);
      *(undefined4 *)(lVar6 + 0x68) = 0;
    }
    *(uint *)(lVar6 + 0x34) = *(uint *)(lVar6 + 0x34) & 0xfffecfff;
    if ((*(int *)(*param_1 + 0x87c) == 0) && (iVar3 = FUN_00418274(param_1,param_2,0), iVar3 != 1))
    {
      uVar4 = 1;
      FUN_00427ff0(3,"STA %02x:%02x:%02x:%02x:%02x:%02x not allowed to connect",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5]);
      sVar2 = 0;
    }
    else {
      if (((local_610 != (ushort *)0x0) &&
          ((*(ushort *)(*(long *)(*param_1 + 0x18) + 0x128) >> 1 & 1) != 0)) &&
         ((*local_610 >> 0xe & 1) != 0)) {
        FUN_00464410(*param_1,lVar6);
      }
      if (((local_590 != 0) && (4 < local_49a)) && ((*(byte *)(local_590 + 4) & 1) != 0)) {
        *(byte *)(lVar6 + 0x62) = *(byte *)(lVar6 + 0x62) | 1;
      }
      FUN_00428e10(*(undefined8 *)(lVar6 + 0x158));
      if ((local_598 == 0) || (local_49b < 5)) {
        *(undefined8 *)(lVar6 + 0x158) = 0;
      }
      else {
        uVar5 = FUN_00428f48(local_598 + 4,(long)(int)(local_49b - 4));
        *(undefined8 *)(lVar6 + 0x158) = uVar5;
      }
      FUN_00428e10(*(undefined8 *)(lVar6 + 0x160));
      if (local_4c0 == 0) {
        *(undefined8 *)(lVar6 + 0x160) = 0;
      }
      else {
        uVar5 = FUN_00428f48(local_4c0 + 4,(long)(int)(local_485 - 4));
        *(undefined8 *)(lVar6 + 0x160) = uVar5;
      }
      FUN_004229d0(lVar6,local_550,local_493);
      lVar7 = param_1[2];
      if (*(int *)(lVar7 + 0x25c) == 0) {
        if ((*(int *)(lVar7 + 0x3e0) == 0) && (*(int *)(lVar7 + 0x524) != 0)) {
          if (local_578 == 0) {
            FUN_00428a48(param_1,lVar6 + 0x10,1,2,"No HS 2.0 OSEN element in association request");
            return 0x28;
          }
          FUN_00427ff0(2,"HS 2.0: OSEN association");
          if (*(long *)(lVar6 + 0xc0) == 0) {
            uVar5 = FUN_0041c338(param_1[0x131],lVar6 + 0x10,0);
            *(undefined8 *)(lVar6 + 0xc0) = uVar5;
          }
          if (*(long *)(lVar6 + 0xc0) == 0) {
            pcVar9 = "Failed to initialize WPA state machine";
            uVar5 = 4;
            goto LAB_00412528;
          }
          iVar3 = FUN_004209ac(param_1[0x131],*(long *)(lVar6 + 0xc0),local_578 + -2,
                               (ulong)local_498 + 2);
          if (iVar3 < 0) {
            return 0x28;
          }
        }
LAB_00412440:
        lVar8 = FUN_0043c01c(*(undefined8 *)(lVar6 + 0xc0),auStack_428,0x428,
                             *(undefined2 *)(lVar6 + 100),param_3,param_4);
        if (lVar8 != 0) {
          FUN_00413f04(param_1,param_2,param_5,0,auStack_428,lVar8 - (long)auStack_428);
          if ((ushort)(*(short *)(lVar6 + 100) - 4U) < 3 || *(short *)(lVar6 + 100) == 2) {
            FUN_00418f3c(param_1,lVar6,1);
          }
          uVar1 = *(uint *)(lVar6 + 0x34);
          *(uint *)(lVar6 + 0x34) = uVar1 & 0xfff7ffff | 3;
          FUN_0041439c(param_1,lVar6);
          if ((param_5 == 0) || (*(short *)(lVar6 + 100) != 2)) {
            uVar5 = 1;
          }
          else {
            uVar5 = 6;
          }
          FUN_0041e9f0(*(undefined8 *)(lVar6 + 0xc0),uVar5);
          FUN_0040d900(param_1,lVar6,(uVar1 & 2) != 0);
          FUN_00416a58(*(undefined8 *)(lVar6 + 0x70),1);
          return 0;
        }
        pcVar9 = "FT: Failed to write AssocResp IEs";
        uVar5 = 2;
LAB_00412528:
        FUN_00427ff0(uVar5,pcVar9);
        return 1;
      }
      if (lVar10 == 0 || lVar8 == 0) {
        FUN_00427ff0(2,"No WPA/RSN IE from STA");
        sVar2 = 0x28;
LAB_00412298:
        uVar4 = 0xd;
      }
      else {
        if (*(long *)(lVar6 + 0xc0) == 0) {
          uVar5 = FUN_0041c338(param_1[0x131],lVar6 + 0x10,0);
          *(undefined8 *)(lVar6 + 0xc0) = uVar5;
        }
        if (*(long *)(lVar6 + 0xc0) == 0) {
          pcVar9 = "Failed to initialize WPA state machine";
          uVar5 = 5;
          goto LAB_00411fb0;
        }
        iVar3 = FUN_0042030c(param_1[0x131],*(long *)(lVar6 + 0xc0),lVar10,lVar8,local_628,local_4a6
                             ,local_4d0,local_487);
        if (iVar3 == 0) {
          if ((((*(uint *)(lVar6 + 0x34) & 0x402) == 0x402) && (*(int *)(lVar6 + 0x118) == 0)) &&
             (0 < *(int *)(lVar6 + 0x114))) {
            FUN_00418cbc(param_1,lVar6);
          }
          if ((((*(uint *)(lVar6 + 0x34) & 0x402) == 0x402) && (*(int *)(lVar6 + 0x118) == 0)) &&
             (*(short *)(lVar6 + 100) != 2)) {
            if (*(int *)(lVar6 + 0x114) == 0) {
              thunk_FUN_00418d84(param_1,lVar6);
            }
            lVar8 = FUN_00421ed4(param_1,lVar6,auStack_428);
            FUN_00413f04(param_1,param_2,param_5,0x1e,auStack_428,lVar8 - (long)auStack_428);
            return 0;
          }
          iVar3 = FUN_00420cf8(*(undefined8 *)(lVar6 + 0xc0));
          uVar1 = *(uint *)(lVar6 + 0x34) | 0x400;
          if (iVar3 == 0) {
            uVar1 = *(uint *)(lVar6 + 0x34) & 0xfffffbff;
          }
          *(uint *)(lVar6 + 0x34) = uVar1;
          if ((*(short *)(lVar6 + 100) != 2) ||
             (sVar2 = FUN_0043da60(*(undefined8 *)(lVar6 + 0xc0),param_3,param_4), sVar2 == 0))
          goto LAB_00412440;
          if ((sVar2 == 0x35) || (sVar2 == 0x36)) goto LAB_00412298;
          uVar4 = 0xd;
          if (sVar2 != 0x37) {
            uVar4 = 1;
          }
        }
        else {
          FUN_00427ff0(2,"WPA/RSN information element rejected? (res %u)",iVar3);
          FUN_00428090(2,&DAT_0048ac20,lVar10,lVar8);
          if (iVar3 == 2) {
            sVar2 = 0x29;
            uVar4 = 0x12;
          }
          else if (iVar3 == 3) {
            sVar2 = 0x2a;
            uVar4 = 0x13;
          }
          else if (iVar3 == 4) {
            sVar2 = 0x2b;
            uVar4 = 0x14;
          }
          else {
            sVar2 = 0x28;
            if (iVar3 == 8) {
              sVar2 = 0x2e;
            }
            uVar4 = 0xd;
            if (iVar3 == 8) {
              uVar4 = 0x18;
            }
          }
        }
      }
    }
    FUN_00413f04(param_1,param_2,param_5,sVar2,auStack_428,0);
    FUN_004145d0(param_1,lVar6 + 0x10,uVar4);
    FUN_00419a24(param_1,lVar6);
  }
  return 0xffffffff;
}

