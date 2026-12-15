// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043d6bc
// address: 0x43d6bc
// body: available
// range: 0x43d6bc-0x43db1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43d7d8 to 0x4436bc FUN_004436bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d7fc to 0x444114 FUN_00444114 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d81c to 0x4448f8 FUN_004448f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d840 to 0x448a4c FUN_00448a4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d860 to 0x4494f4 FUN_004494f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d884 to 0x4469ec FUN_004469ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d8a4 to 0x447ea8 FUN_00447ea8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d8c8 to 0x449fb4 FUN_00449fb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d8e8 to 0x44a100 FUN_0044a100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d910 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d938 to 0x445084 FUN_00445084 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43d960 to 0x4454ec FUN_004454ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0043d6bc(long *param_1,undefined1 *param_2,undefined1 *param_3,undefined8 param_4,
                 char param_5,byte *param_6,ulong param_7,undefined4 param_8)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  void *__s2;
  undefined8 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte bVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined1 *puVar12;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auStack_300 [56];
  undefined1 auStack_2c8 [24];
  undefined1 uStack_2b0;
  long lStack_220;
  undefined8 uStack_218;
  
  if (param_5 == '\x04') {
    if ((param_7 != 0) && (*param_6 - 9 < 5)) {
      uVar9 = param_7 - 1;
      switch((uint)*param_6) {
      case 10:
        FUN_00445084(param_1,param_3,param_6 + 1,uVar9,param_8);
        return;
      case 0xb:
        FUN_004454ec(param_1,param_3,param_6 + 1,uVar9,param_8);
        return;
      case 0xc:
        FUN_004458f4(param_1,param_3,param_6 + 1,uVar9,param_8);
        return;
      case 0xd:
        FUN_00445bbc(param_1,param_3,param_6 + 1,uVar9,param_8);
        return;
      }
      if (3 < uVar9) {
        puVar12 = param_3;
        uVar9 = param_7;
        iVar4 = FUN_00437238(param_6 + 1);
        if (iVar4 == 0x506f9a09) {
          FUN_004384a0(param_1,"RX P2P Public Action from %02x:%02x:%02x:%02x:%02x:%02x",*puVar12,
                       puVar12[1],puVar12[2],puVar12[3],puVar12[4],puVar12[5]);
          FUN_004162a8(1,"P2P: P2P Public Action contents",param_6 + 5,uVar9 - 5);
          if (uVar9 - 5 != 0) {
            bVar8 = param_6[5];
            if (bVar8 < 9) {
              lVar10 = param_7 - 6;
              param_6 = param_6 + 6;
              switch(bVar8) {
              case 0:
                FUN_004436bc(param_1,param_3,param_6,lVar10,param_8);
                return;
              case 1:
                FUN_00444114(param_1,param_3,param_6,lVar10,param_8);
                return;
              case 2:
                FUN_004448f8(param_1,param_3);
                return;
              case 3:
                FUN_00448a4c(param_1,param_3,param_6,lVar10,param_8);
                return;
              case 4:
                FUN_004494f4(param_1,param_3);
                return;
              case 5:
                FUN_00449fb4(param_1,param_3,param_6,lVar10,param_8);
                return;
              case 6:
                FUN_0044a100(param_1,param_3);
                return;
              case 7:
                FUN_004469ec(param_1,param_3,param_6,lVar10,param_8);
                return;
              case 8:
                FUN_00447ea8(param_1,param_3,param_6,lVar10);
                return;
              }
            }
            pcVar7 = "Unsupported P2P Public Action frame type %d";
            goto LAB_0043d8f8;
          }
        }
      }
    }
  }
  else if ((param_5 == '\x7f') && (3 < param_7)) {
    puVar12 = param_3;
    uVar9 = param_7;
    iVar4 = FUN_00437238(param_6);
    if (iVar4 == 0x506f9a09) {
      FUN_004384a0(param_1,"RX P2P Action from %02x:%02x:%02x:%02x:%02x:%02x",*puVar12,puVar12[1],
                   puVar12[2],puVar12[3],puVar12[4],puVar12[5]);
      FUN_004162a8(1,"P2P: P2P Action contents",param_6 + 4,uVar9 - 4);
      if (uVar9 - 4 != 0) {
        bVar8 = param_6[4];
        switch(bVar8) {
        case 0:
          FUN_004384a0(param_1,"Received P2P Action - Notice of Absence");
          return;
        case 1:
          uVar9 = 0;
          FUN_004384a0(param_1,"Received P2P Action - P2P Presence Request");
          do {
            if ((ulong)param_1[0x79] <= uVar9) {
LAB_0043d4cc:
              FUN_004384a0(param_1,
                           "Ignore P2P Presence Request for unknown group %02x:%02x:%02x:%02x:%02x:%02x"
                           ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                           unaff_x29,unaff_x30,unaff_x19,unaff_x20,unaff_x21,unaff_x22,unaff_x23,
                           unaff_x24,unaff_x25);
              return;
            }
            __s2 = (void *)FUN_0044b30c(*(undefined8 *)(param_1[0x78] + uVar9 * 8));
            iVar4 = memcmp(param_2,__s2,6);
            if (iVar4 == 0) {
              lVar10 = *(long *)(param_1[0x78] + uVar9 * 8);
              if (lVar10 != 0) {
                iVar4 = FUN_00440770(param_6 + 5,param_7 - 5,auStack_2c8);
                if (iVar4 < 0) {
                  FUN_004384a0(param_1,"Failed to parse P2P Presence Request");
                  bVar2 = false;
LAB_0043d540:
                  uVar3 = 4;
                }
                else {
                  if (lStack_220 == 0) {
                    bVar2 = true;
                    FUN_004384a0(param_1,"No NoA attribute in P2P Presence Request");
                    goto LAB_0043d540;
                  }
                  bVar2 = true;
                  uVar3 = FUN_0044b318(lVar10,param_3,lStack_220,uStack_218);
                }
                pcVar11 = *(code **)(*param_1 + 0x4e8);
                if (pcVar11 == (code *)0x0) {
                  iVar4 = -1;
                  puVar12 = (undefined1 *)0x0;
                }
                else {
                  puVar12 = auStack_300;
                  iVar4 = (*pcVar11)(*(undefined8 *)(*param_1 + 0x4a8),param_2,puVar12,0x32);
                  if (iVar4 < 1) {
                    puVar12 = (undefined1 *)0x0;
                  }
                }
                if (iVar4 < 0) {
                  iVar4 = 0;
                }
                lVar10 = FUN_00416fcc((long)iVar4 + 100);
                if (lVar10 == 0) {
                  if (!bVar2) {
                    return;
                  }
                }
                else {
                  FUN_004410c0(lVar10,2,uStack_2b0);
                  uVar5 = FUN_004411b4(lVar10);
                  FUN_004418c0(lVar10,uVar3);
                  if (puVar12 == (undefined1 *)0x0) {
                    FUN_00441d24(lVar10,0,0,0,0,0);
                  }
                  else {
                    FUN_004372e0(lVar10,0xc);
                    puVar6 = (undefined1 *)FUN_00417188(lVar10,2);
                    *puVar6 = (char)iVar4;
                    puVar6[1] = (char)((uint)iVar4 >> 8);
                    FUN_00437358(lVar10,puVar12,(long)iVar4);
                  }
                  FUN_00441214(lVar10,uVar5);
                  if (!bVar2) goto LAB_0043d608;
                }
                FUN_0044063c(auStack_2c8);
                if (lVar10 == 0) {
                  return;
                }
LAB_0043d608:
                uVar5 = *(undefined8 *)(lVar10 + 8);
                uVar1 = *(undefined8 *)(lVar10 + 0x10);
                *(undefined4 *)(param_1 + 0x55) = 0;
                iVar4 = FUN_0043d330(param_1,param_8,param_3,param_2,param_2,uVar1,uVar5,200);
                if (iVar4 < 0) {
                  FUN_004384a0(param_1,"Failed to send Action frame");
                }
                FUN_0041711c(lVar10);
                return;
              }
              goto LAB_0043d4cc;
            }
            uVar9 = uVar9 + 1;
          } while( true );
        case 2:
          FUN_0043a9cc(param_1,param_3,param_6 + 5,param_7 - 5);
          return;
        case 3:
          FUN_0044a328(param_1,param_2,param_3,param_6 + 5,param_7 - 5,param_8);
          return;
        default:
          pcVar7 = "Received P2P Action - unknown type %u";
        }
LAB_0043d8f8:
        FUN_004384a0(param_1,pcVar7,bVar8);
        return;
      }
    }
  }
  return;
}

