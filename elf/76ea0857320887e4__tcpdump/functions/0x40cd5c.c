// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040cd5c
// address: 0x40cd5c
// body: available
// range: 0x40cd5c-0x40d373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cd5c(long param_1,undefined8 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  code *pcVar8;
  long lVar9;
  char acStack_48 [24];
  int local_30 [2];
  long local_28;
  ushort local_20;
  char local_1c;
  undefined1 auStack_18 [8];
  uint local_10;
  char local_4;
  
  uVar2 = FUN_00462230();
  if ((int)uVar2 < 0) {
    return;
  }
  if (local_1c != '\t') {
    pcVar8 = *(code **)(param_1 + 0x98);
    pcVar7 = "[no PDU]";
    goto LAB_0040cda4;
  }
  if (uVar2 < param_3) {
    (**(code **)(param_1 + 0x98))(param_1,"[%d extra after PDU]",param_3 - uVar2);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00479c72);
  }
  iVar3 = FUN_004628e8(param_1,local_30);
  if (iVar3 < 0) {
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
  if (param_4 == 0) {
    if ((ushort)(local_20 - 5) < 4) {
      pcVar7 = "[v2 PDU in v1 message]";
      pcVar8 = *(code **)(param_1 + 0x98);
      goto LAB_0040cda4;
    }
  }
  else if ((param_4 == 1) && (local_20 == 4)) {
    pcVar7 = "[v1 PDU in v2 message]";
    pcVar8 = *(code **)(param_1 + 0x98);
    goto LAB_0040cda4;
  }
  if (8 < local_20) goto LAB_0040cfb0;
  uVar6 = 1L << ((ulong)local_20 & 0x3f);
  if ((uVar6 & 0x1ef) == 0) {
    if (((uint)uVar6 >> 4 & 1) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      iVar3 = FUN_00462230(param_1,local_28,local_30[0],auStack_18);
      if (-1 < iVar3) {
        if (local_4 != '\x03') {
          pcVar8 = *(code **)(param_1 + 0x98);
          pcVar7 = "[enterprise!=OID]";
          goto LAB_0040cee4;
        }
        iVar4 = FUN_004628e8(param_1,auStack_18);
        if (-1 < iVar4) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
          iVar4 = FUN_00462230(param_1,local_28 + iVar3,local_30[0] - iVar3,auStack_18);
          if (-1 < iVar4) {
            if (local_4 != '\b') {
              pcVar7 = "[agent-addr!=INETADDR]";
              pcVar8 = *(code **)(param_1 + 0x98);
              goto LAB_0040cee4;
            }
            iVar5 = FUN_004628e8(param_1,auStack_18);
            if (iVar5 < 0) goto LAB_0040cfb0;
            iVar5 = (local_30[0] - iVar3) - iVar4;
            lVar9 = local_28 + iVar3 + (long)iVar4;
            iVar3 = FUN_00462230(param_1,lVar9,iVar5,auStack_18);
            uVar2 = local_10;
            if (iVar3 < 0) goto LAB_0040cfb0;
            pcVar8 = *(code **)(param_1 + 0x98);
            if (local_4 != '\x04') {
              (*pcVar8)(param_1,"[generic-trap!=INT]");
              goto LAB_0040cfa4;
            }
            if (local_10 < 7) {
              pcVar7 = (&PTR_s_coldStart_004a59a8)[(int)local_10];
            }
            else {
              snprintf(acStack_48,0x14,"gt=%d",local_10);
              pcVar7 = acStack_48;
            }
            iVar5 = iVar5 - iVar3;
            lVar9 = lVar9 + iVar3;
            (*pcVar8)(param_1,&DAT_00475c00,pcVar7);
            iVar3 = FUN_00462230(param_1,lVar9,iVar5,auStack_18);
            if (iVar3 < 0) goto LAB_0040cfb0;
            if (local_4 != '\x04') {
              (**(code **)(param_1 + 0x98))(param_1,"[specific-trap!=INT]");
              goto LAB_0040cfa4;
            }
            if (uVar2 == 6) {
              pcVar7 = " s=%d";
LAB_0040d074:
              (**(code **)(param_1 + 0x98))(param_1,pcVar7);
            }
            else if (local_10 != 0) {
              pcVar7 = "[specific-trap(%d)!=0]";
              goto LAB_0040d074;
            }
            iVar5 = iVar5 - iVar3;
            lVar9 = lVar9 + iVar3;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
            iVar3 = FUN_00462230(param_1,lVar9,iVar5,auStack_18);
            if (iVar3 < 0) goto LAB_0040cfb0;
            if (local_4 != '\x05') {
              pcVar7 = "[time-stamp!=TIMETICKS]";
              pcVar8 = *(code **)(param_1 + 0x98);
              goto LAB_0040cee4;
            }
            iVar4 = FUN_004628e8(param_1,auStack_18);
            if (iVar4 < 0) goto LAB_0040cfb0;
            iVar5 = iVar5 - iVar3;
            lVar9 = lVar9 + iVar3;
            local_20 = 4;
            goto LAB_0040d0f4;
          }
        }
      }
    }
  }
  else {
    iVar3 = FUN_00462230(param_1,local_28,local_30[0],auStack_18);
    if (iVar3 < 0) goto LAB_0040cfb0;
    if (local_4 != '\x04') {
      pcVar7 = "[reqId!=INT]";
      pcVar8 = *(code **)(param_1 + 0x98);
LAB_0040cee4:
      (*pcVar8)(param_1,pcVar7);
LAB_0040cfa4:
      FUN_004628e8(param_1,auStack_18);
      goto LAB_0040cfb0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,"R=%d ",local_10);
    }
    iVar4 = FUN_00462230(param_1,local_28 + iVar3,local_30[0] - iVar3,auStack_18);
    if (iVar4 < 0) goto LAB_0040cfb0;
    if (local_4 != '\x04') {
      pcVar7 = "[errorStatus!=INT]";
      pcVar8 = *(code **)(param_1 + 0x98);
      goto LAB_0040cee4;
    }
    bVar1 = local_20 == 3 || local_20 < 2;
    if ((bVar1) || ((ushort)(local_20 - 6) < 3)) {
      if (local_10 == 0) {
        if (local_20 == 5) goto LAB_0040d21c;
      }
      else {
        pcVar8 = *(code **)(param_1 + 0x98);
        if (local_10 < 0x13) {
          pcVar7 = (&PTR_s_noError_004a59e0)[(int)local_10];
        }
        else {
          snprintf(acStack_48,0x14,"err=%u",local_10);
          pcVar7 = acStack_48;
        }
        (*pcVar8)(param_1,"[errorStatus(%s)!=0]",pcVar7);
      }
LAB_0040d1f0:
      uVar2 = 0;
    }
    else {
      if (local_20 == 5) {
LAB_0040d21c:
        (**(code **)(param_1 + 0x98))(param_1," N=%d",local_10);
        goto LAB_0040d1f0;
      }
      if (local_10 == 0) goto LAB_0040d1f0;
      pcVar8 = *(code **)(param_1 + 0x98);
      if (local_10 < 0x13) {
        pcVar7 = (&PTR_s_noError_004a59e0)[(int)local_10];
      }
      else {
        snprintf(acStack_48,0x14,"err=%u",local_10);
        pcVar7 = acStack_48;
      }
      (*pcVar8)(param_1,&DAT_00475c00,pcVar7);
      uVar2 = local_10;
    }
    iVar5 = (local_30[0] - iVar3) - iVar4;
    lVar9 = local_28 + iVar3 + (long)iVar4;
    iVar3 = FUN_00462230(param_1,lVar9,iVar5,auStack_18);
    if (iVar3 < 0) goto LAB_0040cfb0;
    if (local_4 != '\x04') {
      pcVar7 = "[errorIndex!=INT]";
      pcVar8 = *(code **)(param_1 + 0x98);
      goto LAB_0040cee4;
    }
    if ((bVar1) || ((ushort)(local_20 - 6) < 3)) {
      if (local_10 == 0) {
        if (local_20 != 5) goto LAB_0040d358;
        goto LAB_0040d310;
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      pcVar7 = "[errorIndex(%d)!=0]";
LAB_0040d2f0:
      (*pcVar8)(param_1,pcVar7);
    }
    else {
      if (local_20 == 5) {
LAB_0040d310:
        pcVar7 = " M=%d";
        pcVar8 = *(code **)(param_1 + 0x98);
        goto LAB_0040d2f0;
      }
      if (local_10 != 0) {
        pcVar8 = *(code **)(param_1 + 0x98);
        if (uVar2 == 0) {
          pcVar7 = "[errorIndex(%d) w/o errorStatus]";
        }
        else {
          pcVar7 = "@%d";
        }
        goto LAB_0040d2f0;
      }
LAB_0040d358:
      if (uVar2 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"[errorIndex==0]");
      }
    }
    iVar5 = iVar5 - iVar3;
    lVar9 = lVar9 + iVar3;
LAB_0040d0f4:
    FUN_0040cb78(param_1,local_20,lVar9,iVar5);
  }
LAB_0040cfb0:
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  pcVar7 = " } ";
  pcVar8 = *(code **)(param_1 + 0x98);
LAB_0040cda4:
  (*pcVar8)(param_1,pcVar7);
  return;
}

