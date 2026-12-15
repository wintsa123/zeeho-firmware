// 功能：功能未能确认；可见对 std::__cxx11::string::compare、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_006125d8
// address: 0x6125d8
// body: available
// range: 0x6125d8-0x613037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006125d8(long param_1,string *param_2)

{
  string *this;
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  uint param4;
  char *pcVar8;
  uint param3;
  char acStack_20 [16];
  QArrayData *local_10 [2];
  
  this = param_2 + 0x20;
  iVar5 = std::__cxx11::string::compare(this,"");
  if (iVar5 == 0) {
    iVar5 = std::__cxx11::string::compare(param_2,"");
    if (iVar5 == 0) {
      local_10[0] = *(QArrayData **)(param_1 + 0x68);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 00612f34 to 00612f37 has its CatchHandler @ 00613054 */
      FUN_0060f380(param_1,local_10);
      if (*(int *)local_10[0] == 0) {
LAB_00612f68:
        QArrayData::deallocate(local_10[0],2,8);
      }
      else if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0];
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00612f68;
      }
      local_10[0] = *(QArrayData **)(param_1 + 0x70);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 00612f94 to 00612f97 has its CatchHandler @ 00613058 */
      FUN_0060f540(param_1,local_10);
      if (*(int *)local_10[0] != 0) {
        if (*(int *)local_10[0] != -1) {
          do {
            iVar5 = *(int *)local_10[0] + -1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
            if (bVar4) {
              *(int *)local_10[0] = iVar5;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          goto LAB_00612a6c;
        }
        goto LAB_00612a84;
      }
    }
    else {
      iVar5 = std::__cxx11::string::compare(param_2,"Not Provided");
      if (iVar5 != 0) {
        iVar5 = std::__cxx11::string::compare(this,"unknow");
        if ((iVar5 != 0) || (iVar5 = std::__cxx11::string::compare(param_2,"unknow"), iVar5 != 0))
        goto LAB_00612c50;
        goto LAB_006129c4;
      }
      local_10[0] = *(QArrayData **)(param_1 + 0x68);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 00612e88 to 00612e8b has its CatchHandler @ 0061304c */
      FUN_0060f380(param_1,local_10);
      if (*(int *)local_10[0] == 0) {
LAB_00612eb8:
        QArrayData::deallocate(local_10[0],2,8);
      }
      else if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0];
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00612eb8;
      }
      local_10[0] = *(QArrayData **)(param_1 + 0x70);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 00612ee4 to 00612ee7 has its CatchHandler @ 0061305c */
      FUN_0060f540(param_1,local_10);
      if (*(int *)local_10[0] != 0) {
        if (*(int *)local_10[0] == -1) goto LAB_00612a84;
        do {
          iVar5 = *(int *)local_10[0] + -1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
LAB_00612a6c:
        if (iVar5 != 0) goto LAB_00612a84;
      }
    }
LAB_00612a78:
    QArrayData::deallocate(local_10[0],2,8);
LAB_00612a84:
    FUN_006100b0(param_1,0);
    if (*(long *)(param_2 + 8) == 0) goto LAB_0061273c;
LAB_00612a98:
    FUN_00610070(param_1,1);
    uVar2 = *(uint *)(param_2 + 0x60);
    if (uVar2 == 0) goto LAB_00612aac;
LAB_00612744:
    FUN_0060f328(local_10,param_1);
    param4 = (uVar2 % 60000) / 1000;
    param3 = (uVar2 % 3600000) / 60000;
                    /* try { // try from 006127c0 to 006127c3 has its CatchHandler @ 0061307c */
    iVar5 = QString::compare_helper
                      (local_10[0] + *(long *)(local_10[0] + 0x10),*(int *)(local_10[0] + 4),"--:--"
                       ,0xffffffff,1);
    if (*(int *)local_10[0] == 0) {
LAB_00612d80:
      QArrayData::deallocate(local_10[0],2,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar1 = *(int *)local_10[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar4) {
          *(int *)local_10[0] = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00612d80;
    }
    if (iVar5 == 0) {
      QString::fromUtf8_helper("00:00",5);
                    /* try { // try from 00612dac to 00612daf has its CatchHandler @ 00613038 */
      FUN_0060fa50(param_1,local_10);
      if (*(int *)local_10[0] == 0) {
LAB_00612de0:
        QArrayData::deallocate(local_10[0],2,8);
      }
      else if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0];
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00612de0;
      }
    }
    if (uVar2 / 3600000 == 0) {
      snprintf(acStack_20,0x10,"%02d:%02d",param3,param4);
    }
    else {
      snprintf(acStack_20,0x10,"%d:%02d:%02d",uVar2 / 3600000,param3,param4);
    }
    QString::toUtf8_helper((QString *)(param_1 + 0x50));
    if ((*(uint *)local_10[0] < 2) && (*(long *)(local_10[0] + 0x10) == 0x18)) {
      lVar7 = 0x18;
    }
    else {
                    /* try { // try from 00612850 to 0061287f has its CatchHandler @ 00613064 */
      QByteArray::reallocData
                (local_10,*(uint *)(local_10[0] + 4) + 1,
                 (ulong)(long)(char)local_10[0][0xb] >> 0x1f & 1);
      lVar7 = *(long *)(local_10[0] + 0x10);
    }
    _mmi_vlog(6,"BTMusicPage",0x149,"durationText: %s, mProgressText: %s",acStack_20,
              local_10[0] + lVar7);
    if (*(int *)local_10[0] == 0) {
LAB_00612d68:
      QArrayData::deallocate(local_10[0],1,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar5 = *(int *)local_10[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar4) {
          *(int *)local_10[0] = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00612d68;
    }
    sVar6 = strlen(acStack_20);
    QString::fromUtf8_helper(acStack_20,(int)sVar6);
                    /* try { // try from 006128c8 to 006128cb has its CatchHandler @ 00613094 */
    FUN_0060f950(param_1,local_10);
    if (*(int *)local_10[0] == 0) {
LAB_00612d50:
      QArrayData::deallocate(local_10[0],2,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar5 = *(int *)local_10[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar4) {
          *(int *)local_10[0] = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00612d50;
    }
    FUN_0060f930(param_1,*(undefined4 *)(param_2 + 0x60));
    QColor::setRgb((int)local_10,(uint)(byte)param_2[0x88],(uint)(byte)param_2[0x89],
                   (uint)(byte)param_2[0x8a]);
    FUN_0060f7e0(param_1,local_10);
    FUN_00610090(param_1,1);
    iVar5 = std::__cxx11::string::compare(param_2 + 0x68,"");
    if (iVar5 != 0) goto LAB_00612948;
LAB_00612b64:
    lVar7 = *(long *)(param_1 + 0x28);
    iVar5 = QString::compare_helper
                      (lVar7 + *(long *)(lVar7 + 0x10),*(undefined4 *)(lVar7 + 4),"",0xffffffff,1);
    if (iVar5 == 0) {
      return;
    }
    pcVar8 = *(char **)(param_2 + 0x68);
    iVar5 = -1;
    if (pcVar8 != (char *)0x0) {
      sVar6 = strlen(pcVar8);
      iVar5 = (int)sVar6;
    }
    QString::fromUtf8_helper(pcVar8,iVar5);
                    /* try { // try from 00612bb4 to 00612bb7 has its CatchHandler @ 0061308c */
    FUN_0060f620(param_1,local_10);
    if (*(int *)local_10[0] == 0) goto LAB_00612be4;
    if (*(int *)local_10[0] == -1) {
      return;
    }
    do {
      iVar5 = *(int *)local_10[0] + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar4) {
        *(int *)local_10[0] = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    iVar5 = std::__cxx11::string::compare(this,"unknow");
    if ((iVar5 == 0) && (iVar5 = std::__cxx11::string::compare(param_2,"unknow"), iVar5 == 0)) {
LAB_006129c4:
      local_10[0] = *(QArrayData **)(param_1 + 0x68);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 006129e8 to 006129eb has its CatchHandler @ 00613088 */
      FUN_0060f380(param_1,local_10);
      if (*(int *)local_10[0] == 0) {
LAB_00612a18:
        QArrayData::deallocate(local_10[0],2,8);
      }
      else if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0];
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00612a18;
      }
      local_10[0] = *(QArrayData **)(param_1 + 0x70);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 00612a44 to 00612a47 has its CatchHandler @ 00613060 */
      FUN_0060f540(param_1,local_10);
      if (*(int *)local_10[0] == 0) goto LAB_00612a78;
      if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0] + -1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_00612a6c;
      }
      goto LAB_00612a84;
    }
    iVar5 = std::__cxx11::string::compare(param_2,"");
    if (iVar5 == 0) {
      local_10[0] = *(QArrayData **)(param_1 + 0x68);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 0061265c to 0061265f has its CatchHandler @ 00613090 */
      FUN_0060f380(param_1,local_10);
      if (*(int *)local_10[0] != 0) {
        if (*(int *)local_10[0] != -1) {
          do {
            iVar5 = *(int *)local_10[0] + -1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
            if (bVar4) {
              *(int *)local_10[0] = iVar5;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          goto joined_r0x00612ca8;
        }
        goto LAB_0061269c;
      }
LAB_00612690:
      QArrayData::deallocate(local_10[0],2,8);
    }
    else {
LAB_00612c50:
      pcVar8 = *(char **)param_2;
      iVar5 = -1;
      if (pcVar8 != (char *)0x0) {
        sVar6 = strlen(pcVar8);
        iVar5 = (int)sVar6;
      }
      QString::fromUtf8_helper(pcVar8,iVar5);
                    /* try { // try from 00612c80 to 00612c83 has its CatchHandler @ 00613084 */
      FUN_0060f380(param_1,local_10);
      if (*(int *)local_10[0] == 0) goto LAB_00612690;
      if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0] + -1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
joined_r0x00612ca8:
        if (iVar5 == 0) goto LAB_00612690;
      }
    }
LAB_0061269c:
    iVar5 = std::__cxx11::string::compare(this,"");
    if (iVar5 == 0) {
      local_10[0] = *(QArrayData **)(param_1 + 0x70);
      if (1 < *(int *)local_10[0] + 1U) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = *(int *)local_10[0] + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 00612cd0 to 00612cd3 has its CatchHandler @ 00613078 */
      FUN_0060f540(param_1,local_10);
      if (*(int *)local_10[0] != 0) {
        if (*(int *)local_10[0] != -1) {
          do {
            iVar5 = *(int *)local_10[0] + -1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
            if (bVar4) {
              *(int *)local_10[0] = iVar5;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          goto joined_r0x00612cf8;
        }
        goto LAB_00612714;
      }
LAB_00612708:
      QArrayData::deallocate(local_10[0],2,8);
    }
    else {
      pcVar8 = *(char **)(param_2 + 0x20);
      iVar5 = -1;
      if (pcVar8 != (char *)0x0) {
        sVar6 = strlen(pcVar8);
        iVar5 = (int)sVar6;
      }
      QString::fromUtf8_helper(pcVar8,iVar5);
                    /* try { // try from 006126d8 to 006126db has its CatchHandler @ 006130a0 */
      FUN_0060f540(param_1,local_10);
      if (*(int *)local_10[0] == 0) goto LAB_00612708;
      if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0] + -1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
joined_r0x00612cf8:
        if (iVar5 == 0) goto LAB_00612708;
      }
    }
LAB_00612714:
    iVar5 = std::__cxx11::string::compare(param_2,"");
    bVar4 = true;
    if (iVar5 == 0) {
      iVar5 = std::__cxx11::string::compare(this,"");
      bVar4 = iVar5 != 0;
    }
    FUN_006100b0(param_1,bVar4);
    if (*(long *)(param_2 + 8) != 0) goto LAB_00612a98;
LAB_0061273c:
    uVar2 = *(uint *)(param_2 + 0x60);
    if (uVar2 != 0) goto LAB_00612744;
LAB_00612aac:
    local_10[0] = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 00612ac8 to 00612acb has its CatchHandler @ 006130a4 */
    FUN_0060fa50(param_1,local_10);
    if (*(int *)local_10[0] == 0) {
LAB_00612d08:
      QArrayData::deallocate(local_10[0],2,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar5 = *(int *)local_10[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar4) {
          *(int *)local_10[0] = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00612d08;
    }
    local_10[0] = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 00612b0c to 00612b0f has its CatchHandler @ 00613098 */
    FUN_0060f950(param_1,local_10);
    if (*(int *)local_10[0] == 0) {
LAB_00612d20:
      QArrayData::deallocate(local_10[0],2,8);
      FUN_0060fa30(0,param_1);
      FUN_0060f930(param_1,0);
    }
    else {
      if (*(int *)local_10[0] != -1) {
        do {
          iVar5 = *(int *)local_10[0];
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
          if (bVar4) {
            *(int *)local_10[0] = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00612d20;
      }
      FUN_0060fa30(0,param_1);
      FUN_0060f930(param_1,0);
    }
    iVar5 = std::__cxx11::string::compare(param_2 + 0x68,"");
    if (iVar5 == 0) goto LAB_00612b64;
LAB_00612948:
    pcVar8 = *(char **)(param_2 + 0x68);
    iVar5 = -1;
    if (pcVar8 != (char *)0x0) {
      sVar6 = strlen(pcVar8);
      iVar5 = (int)sVar6;
    }
    QString::fromUtf8_helper(pcVar8,iVar5);
                    /* try { // try from 00612974 to 00612977 has its CatchHandler @ 0061309c */
    FUN_0060f620(param_1,local_10);
    if (*(int *)local_10[0] == 0) goto LAB_00612be4;
    if (*(int *)local_10[0] == -1) {
      return;
    }
    do {
      iVar5 = *(int *)local_10[0] + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar4) {
        *(int *)local_10[0] = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar5 != 0) {
    return;
  }
LAB_00612be4:
  QArrayData::deallocate(local_10[0],2,8);
  return;
}

