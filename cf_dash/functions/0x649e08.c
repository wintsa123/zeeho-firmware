// 功能：功能未能确认；记录 ThemeData 日志“rcc load error”。
// rea decompile_all
// name: FUN_00649e08
// address: 0x649e08
// body: available
// range: 0x649e08-0x64aa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064a9a0) */
/* WARNING: Removing unreachable block (ram,0x0064a9b0) */

void FUN_00649e08(long param_1,int param_2,char param_3)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  QArrayData *pQVar7;
  undefined8 uVar8;
  QString *pQVar9;
  int iVar10;
  QArrayData *local_88;
  QArrayData *local_80;
  QArrayData *local_78;
  QArrayData *local_70;
  long *local_68;
  QArrayData *local_60 [2];
  QArrayData aQStack_50 [16];
  QArrayData *local_40 [2];
  QArrayData aQStack_30 [16];
  QArrayData *local_20 [2];
  QArrayData aQStack_10 [16];
  
  if (param_2 == 0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),1);
    *(undefined4 *)(param_1 + 0x40) = 0;
    local_70 = *(QArrayData **)(param_1 + 0x50);
    if (*(int *)local_70 + 1U < 2) {
      local_60[0] = *(QArrayData **)(param_1 + 0x58);
      iVar10 = *(int *)local_60[0];
    }
    else {
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar4) {
          *(int *)local_70 = *(int *)local_70 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      local_60[0] = *(QArrayData **)(param_1 + 0x58);
      iVar10 = *(int *)local_60[0];
    }
    if (1 < iVar10 + 1U) {
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
        if (bVar4) {
          *(int *)local_60[0] = *(int *)local_60[0] + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    lVar6 = *(long *)(param_1 + 0x50);
                    /* try { // try from 00649e9c to 00649ef3 has its CatchHandler @ 0064ab5c */
    QString::compare_helper
              (lVar6 + *(long *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4),"",0xffffffff,1);
    QString::fromUtf8_helper("",0);
    pQVar7 = *(QArrayData **)(param_1 + 0x58);
    *(QArrayData **)(param_1 + 0x58) = local_20[0];
    local_20[0] = pQVar7;
    if (*(int *)pQVar7 == 0) {
LAB_00649ff4:
      QArrayData::deallocate(pQVar7,2,8);
    }
    else if (*(int *)pQVar7 != -1) {
      do {
        iVar10 = *(int *)pQVar7;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_00649ff4;
    }
    if (param_3 != '\0') goto LAB_00649f88;
    FUN_005efa10();
    FUN_005efad0();
    local_40[0] = local_70;
    if (1 < *(int *)local_70 + 1U) {
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar4) {
          *(int *)local_70 = *(int *)local_70 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    local_20[0] = local_60[0];
    if (1 < *(int *)local_60[0] + 1U) {
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
        if (bVar4) {
          *(int *)local_60[0] = *(int *)local_60[0] + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
                    /* try { // try from 00649f34 to 00649f37 has its CatchHandler @ 0064ab08 */
    FUN_00649140(param_1,local_40,local_20);
    if (*(int *)local_20[0] == 0) {
LAB_0064a518:
      QArrayData::deallocate(local_20[0],2,8);
      iVar10 = *(int *)local_40[0];
      if (iVar10 != 0) goto LAB_00649f6c;
LAB_0064a530:
      QArrayData::deallocate(local_40[0],2,8);
    }
    else {
      if (*(int *)local_20[0] != -1) {
        do {
          iVar10 = *(int *)local_20[0];
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar4) {
            *(int *)local_20[0] = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a518;
      }
      iVar10 = *(int *)local_40[0];
      if (iVar10 == 0) goto LAB_0064a530;
LAB_00649f6c:
      if (iVar10 != -1) {
        do {
          iVar10 = *(int *)local_40[0];
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
          if (bVar4) {
            *(int *)local_40[0] = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a530;
      }
    }
LAB_00649f88:
    if (*(int *)local_60[0] == 0) {
LAB_0064a410:
      QArrayData::deallocate(local_60[0],2,8);
    }
    else if (*(int *)local_60[0] != -1) {
      do {
        iVar10 = *(int *)local_60[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
        if (bVar4) {
          *(int *)local_60[0] = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a410;
    }
    pQVar7 = local_70;
    if (*(int *)local_70 != 0) {
      if (*(int *)local_70 == -1) {
        return;
      }
      do {
        iVar10 = *(int *)local_70;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar4) {
          *(int *)local_70 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 != 0) {
        return;
      }
    }
    goto LAB_0064a00c;
  }
  local_88 = (QArrayData *)QString::fromAscii_helper("/userdata/",10);
  if (param_2 == 1) {
                    /* try { // try from 0064a790 to 0064a793 has its CatchHandler @ 0064ab44 */
    local_20[0] = (QArrayData *)QString::fromAscii_helper("theme1/",7);
    local_60[0] = local_88;
    if (1 < *(int *)local_88 + 1U) {
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar4) {
          *(int *)local_88 = *(int *)local_88 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
                    /* try { // try from 0064a7c0 to 0064a7c3 has its CatchHandler @ 0064aa90 */
    QString::append((QString *)local_60);
    QString::operator=((QString *)&local_88,(QString *)local_60);
    if (*(int *)local_60[0] == 0) {
LAB_0064a990:
      QArrayData::deallocate(local_60[0],2,8);
    }
    else if (*(int *)local_60[0] != -1) {
      do {
        iVar10 = *(int *)local_60[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
        if (bVar4) {
          *(int *)local_60[0] = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a990;
    }
    if (*(int *)local_20[0] == 0) {
LAB_0064a828:
      QArrayData::deallocate(local_20[0],2,8);
    }
    else if (*(int *)local_20[0] != -1) {
      do {
        iVar10 = *(int *)local_20[0] + -1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar4) {
          *(int *)local_20[0] = iVar10;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
LAB_0064a81c:
      if (iVar10 == 0) goto LAB_0064a828;
    }
  }
  else if (param_2 == 2) {
                    /* try { // try from 0064a844 to 0064a847 has its CatchHandler @ 0064ab44 */
    local_20[0] = (QArrayData *)QString::fromAscii_helper("theme2/",7);
    local_40[0] = local_88;
    if (1 < *(int *)local_88 + 1U) {
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar4) {
          *(int *)local_88 = *(int *)local_88 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
                    /* try { // try from 0064a874 to 0064a877 has its CatchHandler @ 0064ab7c */
    QString::append((QString *)local_40);
    QString::operator=((QString *)&local_88,(QString *)local_40);
    if (*(int *)local_40[0] == 0) {
LAB_0064a9d8:
      QArrayData::deallocate(local_40[0],2,8);
    }
    else if (*(int *)local_40[0] != -1) {
      do {
        iVar10 = *(int *)local_40[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
        if (bVar4) {
          *(int *)local_40[0] = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a9d8;
    }
    if (*(int *)local_20[0] == 0) goto LAB_0064a828;
    if (*(int *)local_20[0] != -1) {
      do {
        iVar10 = *(int *)local_20[0] + -1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar4) {
          *(int *)local_20[0] = iVar10;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto LAB_0064a81c;
    }
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
                    /* try { // try from 0064a070 to 0064a073 has its CatchHandler @ 0064ab44 */
  local_20[0] = (QArrayData *)QString::fromAscii_helper("theme/",6);
  local_80 = local_88;
  if (1 < *(int *)local_88 + 1U) {
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar4) {
        *(int *)local_88 = *(int *)local_88 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 0064a0a4 to 0064a0a7 has its CatchHandler @ 0064ab9c */
  QString::append((QString *)&local_80);
  if (*(int *)local_20[0] == 0) {
LAB_0064a4b0:
    QArrayData::deallocate(local_20[0],2,8);
  }
  else if (*(int *)local_20[0] != -1) {
    do {
      iVar10 = *(int *)local_20[0];
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
      if (bVar4) {
        *(int *)local_20[0] = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0064a4b0;
  }
                    /* try { // try from 0064a0d0 to 0064a0d3 has its CatchHandler @ 0064ab50 */
  uVar8 = FUN_005fe278();
  local_20[0] = local_80;
  if (1 < *(int *)local_80 + 1U) {
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_80,0x10);
      if (bVar4) {
        *(int *)local_80 = *(int *)local_80 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 0064a0f0 to 0064a0f3 has its CatchHandler @ 0064abb4 */
  FUN_005fdf68(uVar8,(QString *)local_20);
  if (*(int *)local_20[0] == 0) {
LAB_0064a498:
    QArrayData::deallocate(local_20[0],2,8);
  }
  else if (*(int *)local_20[0] != -1) {
    do {
      iVar10 = *(int *)local_20[0];
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
      if (bVar4) {
        *(int *)local_20[0] = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0064a498;
  }
                    /* try { // try from 0064a12c to 0064a12f has its CatchHandler @ 0064ab50 */
  FUN_00649a58(&local_78,param_1,(QString *)&local_80);
  local_20[0] = local_80;
  if (1 < *(int *)local_80 + 1U) {
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_80,0x10);
      if (bVar4) {
        *(int *)local_80 = *(int *)local_80 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 0064a150 to 0064a153 has its CatchHandler @ 0064ab58 */
  QString::append((QString *)local_20);
  QString::operator=((QString *)&local_80,(QString *)local_20);
  if (*(int *)local_20[0] == 0) {
LAB_0064a428:
    QArrayData::deallocate(local_20[0],2,8);
    if (*(int *)(local_78 + 4) < 1) goto LAB_0064a444;
LAB_0064a198:
    pQVar7 = (QArrayData *)0x0;
    if (local_80 != (QArrayData *)&QArrayData::shared_null) {
      pQVar7 = local_80 + *(long *)(local_80 + 0x10);
    }
                    /* try { // try from 0064a1c0 to 0064a1c3 has its CatchHandler @ 0064ab64 */
    QString::toLocal8Bit_helper((QChar *)pQVar7,*(int *)(local_80 + 4));
                    /* try { // try from 0064a1e8 to 0064a1eb has its CatchHandler @ 0064ab6c */
    _mmi_vlog(6,"ThemeData",0xc5,"rallThemePath: %s",local_20[0] + *(long *)(local_20[0] + 0x10));
    if (*(int *)local_20[0] == 0) {
LAB_0064a500:
      QArrayData::deallocate(local_20[0],1,8);
    }
    else if (*(int *)local_20[0] != -1) {
      do {
        iVar10 = *(int *)local_20[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar4) {
          *(int *)local_20[0] = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a500;
    }
    local_20[0] = (QArrayData *)&QArrayData::shared_null;
                    /* try { // try from 0064a224 to 0064a227 has its CatchHandler @ 0064ab98 */
    cVar5 = QResource::registerResource((QString *)&local_80,(QString *)local_20);
    if (*(int *)local_20[0] == 0) {
LAB_0064a5a8:
      QArrayData::deallocate(local_20[0],2,8);
      if (cVar5 == '\0') goto LAB_0064a5b8;
LAB_0064a258:
      local_70 = *(QArrayData **)(param_1 + 0x50);
      if (1 < *(int *)local_70 + 1U) {
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
          if (bVar4) {
            *(int *)local_70 = *(int *)local_70 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      local_60[0] = *(QArrayData **)(param_1 + 0x58);
      if (1 < *(int *)local_60[0] + 1U) {
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
          if (bVar4) {
            *(int *)local_60[0] = *(int *)local_60[0] + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      QString::operator=((QString *)(param_1 + 0x50),(QString *)&local_80);
                    /* try { // try from 0064a2a0 to 0064a2a3 has its CatchHandler @ 0064ab00 */
      local_20[0] = (QArrayData *)QString::fromAscii_helper(".rcc",4);
                    /* try { // try from 0064a2b4 to 0064a2b7 has its CatchHandler @ 0064aaf0 */
      pQVar9 = (QString *)QString::remove(&local_78,(QString *)local_20,1);
      QString::operator=((QString *)(param_1 + 0x58),pQVar9);
      if (*(int *)local_20[0] == 0) {
LAB_0064a2f0:
        QArrayData::deallocate(local_20[0],2,8);
      }
      else if (*(int *)local_20[0] != -1) {
        do {
          iVar10 = *(int *)local_20[0];
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar4) {
            *(int *)local_20[0] = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a2f0;
      }
      if (param_3 == '\0') {
                    /* try { // try from 0064a8d4 to 0064a8db has its CatchHandler @ 0064ab00 */
        FUN_005efa10();
        FUN_005efad0();
        local_40[0] = local_70;
        if (1 < *(int *)local_70 + 1U) {
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
            if (bVar4) {
              *(int *)local_70 = *(int *)local_70 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        local_20[0] = local_60[0];
        if (1 < *(int *)local_60[0] + 1U) {
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
            if (bVar4) {
              *(int *)local_60[0] = *(int *)local_60[0] + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
                    /* try { // try from 0064a91c to 0064a91f has its CatchHandler @ 0064aab8 */
        FUN_00649140(param_1,local_40,(QString *)local_20);
        if (*(int *)local_20[0] == 0) {
LAB_0064a9f0:
          QArrayData::deallocate(local_20[0],2,8);
        }
        else if (*(int *)local_20[0] != -1) {
          do {
            iVar10 = *(int *)local_20[0];
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
            if (bVar4) {
              *(int *)local_20[0] = iVar10 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar10 + -1 == 0) goto LAB_0064a9f0;
        }
        if (*(int *)local_40[0] == 0) {
LAB_0064a978:
          QArrayData::deallocate(local_40[0],2,8);
        }
        else if (*(int *)local_40[0] != -1) {
          do {
            iVar10 = *(int *)local_40[0];
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
            if (bVar4) {
              *(int *)local_40[0] = iVar10 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar10 + -1 == 0) goto LAB_0064a978;
        }
      }
                    /* try { // try from 0064a314 to 0064a317 has its CatchHandler @ 0064ab00 */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),1);
      if (*(int *)local_60[0] == 0) {
LAB_0064a348:
        QArrayData::deallocate(local_60[0],2,8);
      }
      else if (*(int *)local_60[0] != -1) {
        do {
          iVar10 = *(int *)local_60[0];
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_60[0],0x10);
          if (bVar4) {
            *(int *)local_60[0] = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a348;
      }
      if (*(int *)local_70 == 0) {
LAB_0064a380:
        QArrayData::deallocate(local_70,2,8);
      }
      else if (*(int *)local_70 != -1) {
        do {
          iVar10 = *(int *)local_70;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
          if (bVar4) {
            *(int *)local_70 = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a380;
      }
    }
    else {
      if (*(int *)local_20[0] != -1) {
        do {
          iVar10 = *(int *)local_20[0];
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar4) {
            *(int *)local_20[0] = iVar10 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a5a8;
      }
      if (cVar5 != '\0') goto LAB_0064a258;
LAB_0064a5b8:
      uVar8 = FUN_005fe278();
      local_20[0] = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0064a5dc to 0064a5df has its CatchHandler @ 0064ab34 */
      FUN_005fdf68(uVar8,(QString *)local_20);
      if (*(int *)local_20[0] == 0) {
LAB_0064a610:
        QArrayData::deallocate(local_20[0],2,8);
      }
      else if (*(int *)local_20[0] != -1) {
        do {
          iVar10 = *(int *)local_20[0];
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar4) {
            *(int *)local_20[0] = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0064a610;
      }
                    /* try { // try from 0064a630 to 0064a63b has its CatchHandler @ 0064ab64 */
      _mmi_vlog(3,"ThemeData",0xd3,"rcc load error");
      mmi::cfmonitor::MonitorManager::defaultMonitorManager();
      pQVar7 = local_70;
      local_60[0] = aQStack_50;
                    /* try { // try from 0064a660 to 0064a663 has its CatchHandler @ 0064ac28 */
      FUN_00647a90((string *)local_60,&DAT_006e5418,&DAT_006e541f);
      local_40[0] = aQStack_30;
                    /* try { // try from 0064a684 to 0064a687 has its CatchHandler @ 0064ac20 */
      FUN_00647a90((string *)local_40,"theme","");
      local_20[0] = aQStack_10;
                    /* try { // try from 0064a6a4 to 0064a6a7 has its CatchHandler @ 0064ac18 */
      FUN_00647a90((QString *)local_20,"load theme rcc failed","");
                    /* try { // try from 0064a6bc to 0064a6bf has its CatchHandler @ 0064abc4 */
      mmi::cfmonitor::MonitorManager::reportException
                ((uchar)pQVar7,(string *)0x0,(string *)local_60,(string *)local_40);
      if (local_20[0] != aQStack_10) {
        operator_delete(local_20[0]);
      }
      if (local_40[0] != aQStack_30) {
        operator_delete(local_40[0]);
      }
      if (local_60[0] != aQStack_50) {
        operator_delete(local_60[0]);
      }
                    /* try { // try from 0064a710 to 0064a713 has its CatchHandler @ 0064ac28 */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),0);
      if (local_68 != (long *)0x0) {
        plVar1 = local_68 + 1;
        do {
          lVar6 = *plVar1;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_68 + 0x10))(local_68);
          piVar2 = (int *)((long)local_68 + 0xc);
          do {
            iVar10 = *piVar2;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar10 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar10 == 1) {
            (**(code **)(*local_68 + 0x18))(local_68);
          }
        }
      }
    }
    iVar10 = *(int *)local_78;
    if (iVar10 == 0) goto LAB_0064a468;
LAB_0064a398:
    if (iVar10 != -1) {
      do {
        iVar10 = *(int *)local_78;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_78,0x10);
        if (bVar4) {
          *(int *)local_78 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a468;
    }
    iVar10 = *(int *)local_80;
    if (iVar10 != 0) goto LAB_0064a3c0;
LAB_0064a480:
    QArrayData::deallocate(local_80,2,8);
  }
  else {
    if (*(int *)local_20[0] != -1) {
      do {
        iVar10 = *(int *)local_20[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar4) {
          *(int *)local_20[0] = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a428;
    }
    if (0 < *(int *)(local_78 + 4)) goto LAB_0064a198;
LAB_0064a444:
                    /* try { // try from 0064a458 to 0064a5cf has its CatchHandler @ 0064ab64 */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),0);
    iVar10 = *(int *)local_78;
    if (iVar10 != 0) goto LAB_0064a398;
LAB_0064a468:
    QArrayData::deallocate(local_78,2,8);
    iVar10 = *(int *)local_80;
    if (iVar10 == 0) goto LAB_0064a480;
LAB_0064a3c0:
    if (iVar10 != -1) {
      do {
        iVar10 = *(int *)local_80;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar4) {
          *(int *)local_80 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0064a480;
    }
  }
  pQVar7 = local_88;
  if (*(int *)local_88 == 0) {
LAB_0064a00c:
    QArrayData::deallocate(pQVar7,2,8);
    return;
  }
  if (*(int *)local_88 != -1) {
    do {
      iVar10 = *(int *)local_88;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar4) {
        *(int *)local_88 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0064a00c;
  }
  return;
}

