// 功能：调用 BTMusicData::durationChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c0b58
// address: 0x6c0b58
// body: available
// range: 0x6c0b58-0x6c16eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006c121c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006c0b58(BTMusicData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 == 0) {
    if (param_3 == 6) {
      BTMusicData::durationChanged(param_1,*(uint *)param_4[1]);
      return;
    }
    if (param_3 < 7) {
      if (param_3 == 2) {
        piVar7 = *(int **)param_4[1];
        local_10 = SUB84(piVar7,0);
        uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
        if (1 < *piVar7 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = *piVar7 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006c0f94 to 006c0f97 has its CatchHandler @ 006c1708 */
        BTMusicData::artistChanged(param_1,&local_10);
        pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
        if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else if (param_3 < 3) {
        if (param_3 == 0) {
          piVar7 = *(int **)param_4[1];
          local_10 = SUB84(piVar7,0);
          uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
          if (1 < *piVar7 + 1U) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = *piVar7 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
                    /* try { // try from 006c108c to 006c108f has its CatchHandler @ 006c1724 */
          BTMusicData::titleChanged(param_1,&local_10);
          pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
          if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
          if (*(int *)pQVar5 == -1) {
            return;
          }
          do {
            iVar6 = *(int *)pQVar5 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        else {
          if (param_3 != 1) {
            return;
          }
          piVar7 = *(int **)param_4[1];
          local_10 = SUB84(piVar7,0);
          uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
          if (1 < *piVar7 + 1U) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = *piVar7 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
                    /* try { // try from 006c0e60 to 006c0e63 has its CatchHandler @ 006c172c */
          BTMusicData::deviceNameChanged(param_1,&local_10);
          pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
          if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
          if (*(int *)pQVar5 == -1) {
            return;
          }
          do {
            iVar6 = *(int *)pQVar5 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
      }
      else {
        if (param_3 == 4) {
          puVar9 = (undefined4 *)param_4[1];
          local_10 = *puVar9;
          uStack_c = (undefined4)*(undefined8 *)(puVar9 + 1);
          uStack_8 = (undefined4)((ulong)*(undefined8 *)(puVar9 + 1) >> 0x20);
          local_4 = *(undefined2 *)(puVar9 + 3);
          BTMusicData::coverColorChanged(param_1,&local_10);
          return;
        }
        if (4 < param_3) {
          BTMusicData::validChanged(param_1,*(bool *)param_4[1]);
          return;
        }
        piVar7 = *(int **)param_4[1];
        local_10 = SUB84(piVar7,0);
        uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
        if (1 < *piVar7 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = *piVar7 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006c0bb8 to 006c0bbb has its CatchHandler @ 006c1720 */
        BTMusicData::coverPathChanged(param_1,&local_10);
        pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
        if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
    }
    else if (param_3 == 9) {
      piVar7 = *(int **)param_4[1];
      local_10 = SUB84(piVar7,0);
      uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006c0ff0 to 006c0ff3 has its CatchHandler @ 006c1728 */
      BTMusicData::durationTextChanged(param_1,&local_10);
      pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
      if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar6 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar6;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      if (9 < param_3) {
        if (param_3 == 0xb) {
          BTMusicData::isPlayingChanged(param_1,*(bool *)param_4[1]);
          return;
        }
        if (param_3 < 0xb) {
          BTMusicData::hasLyricChanged(param_1,*(bool *)param_4[1]);
          return;
        }
        if (param_3 == 0xc) {
          BTMusicData::isMusicInfoChanged(param_1);
          return;
        }
        return;
      }
      if (param_3 == 7) {
        BTMusicData::progressChanged(param_1,*(float *)param_4[1]);
        return;
      }
      if (param_3 != 8) {
        return;
      }
      piVar7 = *(int **)param_4[1];
      local_10 = SUB84(piVar7,0);
      uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006c0ecc to 006c0ecf has its CatchHandler @ 006c170c */
      BTMusicData::progressTextChanged(param_1,&local_10);
      pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
      if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar6 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar6;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
  }
  else {
    if (param_2 == 10) {
      puVar8 = (undefined8 *)param_4[1];
      puVar9 = (undefined4 *)*param_4;
      pcVar4 = (code *)*puVar8;
      if ((pcVar4 == BTMusicData::titleChanged) && (puVar8[1] == 0)) {
        *puVar9 = 0;
        return;
      }
      if (pcVar4 == BTMusicData::deviceNameChanged) {
        if (puVar8[1] == 0) {
          *puVar9 = 1;
          return;
        }
      }
      else if (pcVar4 == BTMusicData::artistChanged) {
        if (puVar8[1] == 0) {
          *puVar9 = 2;
          return;
        }
        goto LAB_006c0d00;
      }
      if ((pcVar4 == BTMusicData::coverPathChanged) && (puVar8[1] == 0)) {
        *puVar9 = 3;
        return;
      }
LAB_006c0d00:
      if ((pcVar4 == BTMusicData::coverColorChanged) && (puVar8[1] == 0)) {
        *puVar9 = 4;
        return;
      }
      if ((pcVar4 == BTMusicData::validChanged) && (puVar8[1] == 0)) {
        *puVar9 = 5;
        return;
      }
      if ((pcVar4 == BTMusicData::durationChanged) && (puVar8[1] == 0)) {
        *puVar9 = 6;
        return;
      }
      if ((pcVar4 == BTMusicData::progressChanged) && (puVar8[1] == 0)) {
        *puVar9 = 7;
        return;
      }
      if (pcVar4 == BTMusicData::progressTextChanged) {
        if (puVar8[1] == 0) {
          *puVar9 = 8;
          return;
        }
      }
      else if ((pcVar4 == BTMusicData::durationTextChanged) && (puVar8[1] == 0)) {
        *puVar9 = 9;
        return;
      }
      if (pcVar4 == BTMusicData::hasLyricChanged) {
        if (puVar8[1] == 0) {
          *puVar9 = 10;
          return;
        }
      }
      else if ((pcVar4 == BTMusicData::isPlayingChanged) && (puVar8[1] == 0)) {
        *puVar9 = 0xb;
        return;
      }
      if (pcVar4 != BTMusicData::isMusicInfoChanged) {
        return;
      }
      if (puVar8[1] == 0) {
        *puVar9 = 0xc;
        return;
      }
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 6) {
        uVar10 = FUN_0060f2e0();
        *(undefined4 *)param_4 = uVar10;
        return;
      }
      if (param_3 < 7) {
        if (param_3 == 2) {
          FUN_0060f210(&local_10);
          piVar7 = (int *)*param_4;
          *param_4 = CONCAT44(uStack_c,local_10);
          local_10 = SUB84(piVar7,0);
          uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
          if (*piVar7 == 0) goto LAB_006c0e10;
          if (*piVar7 == -1) {
            return;
          }
          do {
            iVar6 = *piVar7 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        else if (param_3 < 3) {
          if (param_3 == 0) {
            FUN_0060f1d8(&local_10);
            piVar7 = (int *)*param_4;
            *param_4 = CONCAT44(uStack_c,local_10);
            local_10 = SUB84(piVar7,0);
            uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
            if (*piVar7 == 0) goto LAB_006c0e10;
            if (*piVar7 == -1) {
              return;
            }
            do {
              iVar6 = *piVar7 + -1;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = iVar6;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
          else {
            if (param_3 != 1) {
              return;
            }
            FUN_0060f2a8(&local_10);
            piVar7 = (int *)*param_4;
            *param_4 = CONCAT44(uStack_c,local_10);
            local_10 = SUB84(piVar7,0);
            uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
            if (*piVar7 == 0) goto LAB_006c0e10;
            if (*piVar7 == -1) {
              return;
            }
            do {
              iVar6 = *piVar7 + -1;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = iVar6;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
        }
        else {
          if (param_3 == 4) {
            FUN_0060f280(&local_10);
            *(undefined4 *)param_4 = local_10;
            *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
            *(undefined2 *)((long)param_4 + 0xc) = local_4;
            return;
          }
          if (4 < param_3) {
            uVar3 = FUN_0060f378();
            *(undefined1 *)param_4 = uVar3;
            return;
          }
          FUN_0060f248(&local_10);
          piVar7 = (int *)*param_4;
          *param_4 = CONCAT44(uStack_c,local_10);
          local_10 = SUB84(piVar7,0);
          uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
          if (*piVar7 == 0) goto LAB_006c0e10;
          if (*piVar7 == -1) {
            return;
          }
          do {
            iVar6 = *piVar7 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
      }
      else if (param_3 == 9) {
        FUN_0060f2e8(&local_10);
        piVar7 = (int *)*param_4;
        *param_4 = CONCAT44(uStack_c,local_10);
        local_10 = SUB84(piVar7,0);
        uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
        if (*piVar7 == 0) goto LAB_006c0e10;
        if (*piVar7 == -1) {
          return;
        }
        do {
          iVar6 = *piVar7 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else {
        if (9 < param_3) {
          if (param_3 == 0xb) {
            uVar3 = FUN_0060f360();
            *(undefined1 *)param_4 = uVar3;
            return;
          }
          if (param_3 < 0xb) {
            uVar3 = FUN_0060f370();
            *(undefined1 *)param_4 = uVar3;
            return;
          }
          if (param_3 == 0xc) {
            uVar3 = FUN_0060f368();
            *(undefined1 *)param_4 = uVar3;
            return;
          }
          return;
        }
        if (param_3 == 7) {
          uVar10 = FUN_0060f320();
          *(undefined4 *)param_4 = uVar10;
          return;
        }
        if (param_3 != 8) {
          return;
        }
        FUN_0060f328(&local_10);
        piVar7 = (int *)*param_4;
        *param_4 = CONCAT44(uStack_c,local_10);
        local_10 = SUB84(piVar7,0);
        uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
        if (*piVar7 == 0) goto LAB_006c0e10;
        if (*piVar7 == -1) {
          return;
        }
        do {
          iVar6 = *piVar7 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      if (iVar6 != 0) {
        return;
      }
LAB_006c0e10:
      QArrayData::deallocate((QArrayData *)CONCAT44(uStack_c,local_10),2,8);
      return;
    }
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 6) {
      FUN_0060f930(param_1,*(undefined4 *)param_4);
      return;
    }
    if (param_3 < 7) {
      if (param_3 == 2) {
        piVar7 = (int *)*param_4;
        local_10 = SUB84(piVar7,0);
        uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
        if (1 < *piVar7 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = *piVar7 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006c1614 to 006c1617 has its CatchHandler @ 006c171c */
        FUN_0060f540(param_1,&local_10);
        pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
        if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      else if (param_3 < 3) {
        if (param_3 == 0) {
          piVar7 = (int *)*param_4;
          local_10 = SUB84(piVar7,0);
          uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
          if (1 < *piVar7 + 1U) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = *piVar7 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
                    /* try { // try from 006c15bc to 006c15bf has its CatchHandler @ 006c1714 */
          FUN_0060f380(param_1,&local_10);
          pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
          if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
          if (*(int *)pQVar5 == -1) {
            return;
          }
          do {
            iVar6 = *(int *)pQVar5 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
        else {
          if (param_3 != 1) {
            return;
          }
          piVar7 = (int *)*param_4;
          local_10 = SUB84(piVar7,0);
          uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
          if (1 < *piVar7 + 1U) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = *piVar7 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
                    /* try { // try from 006c13e4 to 006c13e7 has its CatchHandler @ 006c1710 */
          FUN_0060f850(param_1,&local_10);
          pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
          if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
          if (*(int *)pQVar5 == -1) {
            return;
          }
          do {
            iVar6 = *(int *)pQVar5 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
      }
      else {
        if (param_3 == 4) {
          local_10 = *(undefined4 *)param_4;
          uStack_c = (undefined4)*(undefined8 *)((long)param_4 + 4);
          uStack_8 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 4) >> 0x20);
          local_4 = *(undefined2 *)((long)param_4 + 0xc);
          FUN_0060f7e0(param_1,&local_10);
          return;
        }
        if (4 < param_3) {
          FUN_00610090(param_1,*(undefined1 *)param_4);
          return;
        }
        piVar7 = (int *)*param_4;
        local_10 = SUB84(piVar7,0);
        uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
        if (1 < *piVar7 + 1U) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = *piVar7 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
        }
                    /* try { // try from 006c0c5c to 006c0c5f has its CatchHandler @ 006c1718 */
        FUN_0060f620(param_1,&local_10);
        pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
        if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar6 = *(int *)pQVar5 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
    }
    else if (param_3 == 9) {
      piVar7 = (int *)*param_4;
      local_10 = SUB84(piVar7,0);
      uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006c1530 to 006c1533 has its CatchHandler @ 006c16ec */
      FUN_0060f950(param_1,&local_10);
      pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
      if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar6 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar6;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      if (9 < param_3) {
        if (param_3 == 0xb) {
          FUN_00610050(param_1,*(undefined1 *)param_4);
          return;
        }
        if (param_3 < 0xb) {
          FUN_00610070(param_1,*(undefined1 *)param_4);
          return;
        }
        if (param_3 == 0xc) {
          FUN_006100b0(param_1,*(undefined1 *)param_4);
          return;
        }
        return;
      }
      if (param_3 == 7) {
        FUN_0060fa30(*(undefined4 *)param_4);
        return;
      }
      if (param_3 != 8) {
        return;
      }
      piVar7 = (int *)*param_4;
      local_10 = SUB84(piVar7,0);
      uStack_c = (undefined4)((ulong)piVar7 >> 0x20);
      if (1 < *piVar7 + 1U) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar2) {
            *piVar7 = *piVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
                    /* try { // try from 006c1380 to 006c1383 has its CatchHandler @ 006c1704 */
      FUN_0060fa50(param_1,&local_10);
      pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
      if (*(int *)pQVar5 == 0) goto LAB_006c10fc;
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar6 = *(int *)pQVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar6;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
  }
  if (iVar6 != 0) {
    return;
  }
  pQVar5 = (QArrayData *)CONCAT44(uStack_c,local_10);
LAB_006c10fc:
  QArrayData::deallocate(pQVar5,2,8);
  return;
}

