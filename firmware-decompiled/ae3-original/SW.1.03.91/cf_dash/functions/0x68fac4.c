// 功能：功能未能确认；可见对 QVariant::toMap、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0068fac4
// address: 0x68fac4
// body: available
// range: 0x68fac4-0x69055f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_0068fac4(QVariant *param_1,long param_2,int *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  QArrayData *pQVar5;
  QVariant *pQVar6;
  long lVar7;
  long lVar8;
  QMapNodeBase *local_20;
  QArrayData *local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if ((((*param_3 < 0) || (param_3[1] < 0)) || (*(long *)(param_3 + 4) == 0)) ||
     (*(int *)(*(long *)(param_2 + 0x10) + 0xc) - *(int *)(*(long *)(param_2 + 0x10) + 8) <=
      *param_3)) {
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  QVariant::toMap();
  if (param_4 == 0x107) {
                    /* try { // try from 0069029c to 0069029f has its CatchHandler @ 006905ac */
    local_18 = (QArrayData *)QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3)
    ;
    uStack_10 = 0;
    local_8 = 0x80000000;
    lVar4 = FUN_0060cf70(local_20,&local_18);
    if (lVar4 == 0) {
      pQVar6 = (QVariant *)&uStack_10;
    }
    else {
      pQVar6 = (QVariant *)(lVar4 + 0x20);
    }
                    /* try { // try from 006902cc to 006902cf has its CatchHandler @ 006905c0 */
    QVariant::QVariant(param_1,pQVar6);
    QVariant::~QVariant((QVariant *)&uStack_10);
    if (*(int *)local_18 == 0) goto LAB_00690070;
    if (*(int *)local_18 != -1) {
      do {
        iVar3 = *(int *)local_18 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto joined_r0x00690068;
    }
  }
  else if (param_4 < 0x108) {
    if (param_4 == 0x103) {
                    /* try { // try from 0068fd30 to 0068fd33 has its CatchHandler @ 006905ac */
      local_18 = (QArrayData *)QString::fromAscii_helper("showIcon",8);
                    /* try { // try from 0068fd44 to 0068fd47 has its CatchHandler @ 006905bc */
      QVariant::QVariant((QVariant *)&uStack_10,false);
      lVar4 = FUN_0060cf70(local_20,&local_18);
      pQVar6 = (QVariant *)(lVar4 + 0x20);
      if (lVar4 == 0) {
        pQVar6 = (QVariant *)&uStack_10;
      }
                    /* try { // try from 0068fd68 to 0068fd6b has its CatchHandler @ 006905b8 */
      QVariant::QVariant(param_1,pQVar6);
      QVariant::~QVariant((QVariant *)&uStack_10);
      if (*(int *)local_18 == 0) goto LAB_00690070;
      if (*(int *)local_18 != -1) {
        do {
          iVar3 = *(int *)local_18 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar2) {
            *(int *)local_18 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto joined_r0x00690068;
      }
    }
    else if (param_4 < 0x104) {
      if (param_4 == 0x101) {
                    /* try { // try from 00690008 to 0069000b has its CatchHandler @ 006905ac */
        local_18 = (QArrayData *)QString::fromAscii_helper("label",5);
        uStack_10 = 0;
        local_8 = 0x80000000;
        lVar4 = FUN_0060cf70(local_20,&local_18);
        if (lVar4 == 0) {
          pQVar6 = (QVariant *)&uStack_10;
        }
        else {
          pQVar6 = (QVariant *)(lVar4 + 0x20);
        }
                    /* try { // try from 00690038 to 0069003b has its CatchHandler @ 006905a8 */
        QVariant::QVariant(param_1,pQVar6);
        QVariant::~QVariant((QVariant *)&uStack_10);
        if (*(int *)local_18 == 0) goto LAB_00690070;
        if (*(int *)local_18 != -1) {
          do {
            iVar3 = *(int *)local_18 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
            if (bVar2) {
              *(int *)local_18 = iVar3;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          goto joined_r0x00690068;
        }
      }
      else {
        if (param_4 != 0x102) goto LAB_006901a0;
                    /* try { // try from 0069011c to 0069011f has its CatchHandler @ 006905ac */
        local_18 = (QArrayData *)QString::fromAscii_helper("value",5);
        uStack_10 = 0;
        local_8 = 0x80000000;
        lVar4 = FUN_0060cf70(local_20,&local_18);
        if (lVar4 == 0) {
          pQVar6 = (QVariant *)&uStack_10;
        }
        else {
          pQVar6 = (QVariant *)(lVar4 + 0x20);
        }
                    /* try { // try from 0069014c to 0069014f has its CatchHandler @ 00690588 */
        QVariant::QVariant(param_1,pQVar6);
        QVariant::~QVariant((QVariant *)&uStack_10);
        if (*(int *)local_18 == 0) goto LAB_00690070;
        if (*(int *)local_18 != -1) {
          do {
            iVar3 = *(int *)local_18 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
            if (bVar2) {
              *(int *)local_18 = iVar3;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          goto joined_r0x00690068;
        }
      }
    }
    else {
      if (param_4 == 0x105) {
                    /* try { // try from 0069030c to 0069030f has its CatchHandler @ 006905ac */
        local_18 = (QArrayData *)QString::fromAscii_helper("subPageModel",0xc);
        uStack_10 = 0;
        local_8 = 0x80000000;
        lVar4 = FUN_0060cf70(local_20,&local_18);
        if (lVar4 == 0) {
          pQVar6 = (QVariant *)&uStack_10;
        }
        else {
          pQVar6 = (QVariant *)(lVar4 + 0x20);
        }
                    /* try { // try from 0069033c to 0069033f has its CatchHandler @ 006905cc */
        QVariant::QVariant(param_1,pQVar6);
        QVariant::~QVariant((QVariant *)&uStack_10);
        if (*(int *)local_18 != 0) {
          if (*(int *)local_18 != -1) {
            do {
              iVar3 = *(int *)local_18 + -1;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
              if (bVar2) {
                *(int *)local_18 = iVar3;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            goto joined_r0x00690068;
          }
          goto LAB_0068fbf0;
        }
      }
      else if (param_4 < 0x106) {
                    /* try { // try from 0068fb7c to 0068fb7f has its CatchHandler @ 006905ac */
        local_18 = (QArrayData *)QString::fromAscii_helper("hasSubPage",10);
                    /* try { // try from 0068fb90 to 0068fb93 has its CatchHandler @ 00690598 */
        QVariant::QVariant((QVariant *)&uStack_10,false);
        lVar4 = FUN_0060cf70(local_20,&local_18);
        pQVar6 = (QVariant *)(lVar4 + 0x20);
        if (lVar4 == 0) {
          pQVar6 = (QVariant *)&uStack_10;
        }
                    /* try { // try from 0068fbb4 to 0068fbb7 has its CatchHandler @ 0069058c */
        QVariant::QVariant(param_1,pQVar6);
        QVariant::~QVariant((QVariant *)&uStack_10);
        if (*(int *)local_18 != 0) {
          if (*(int *)local_18 != -1) {
            do {
              iVar3 = *(int *)local_18 + -1;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
              if (bVar2) {
                *(int *)local_18 = iVar3;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            goto joined_r0x00690068;
          }
          goto LAB_0068fbf0;
        }
      }
      else {
                    /* try { // try from 0069022c to 0069022f has its CatchHandler @ 006905ac */
        local_18 = (QArrayData *)QString::fromAscii_helper("options",7);
        uStack_10 = 0;
        local_8 = 0x80000000;
        lVar4 = FUN_0060cf70(local_20,&local_18);
        if (lVar4 == 0) {
          pQVar6 = (QVariant *)&uStack_10;
        }
        else {
          pQVar6 = (QVariant *)(lVar4 + 0x20);
        }
                    /* try { // try from 0069025c to 0069025f has its CatchHandler @ 00690594 */
        QVariant::QVariant(param_1,pQVar6);
        QVariant::~QVariant((QVariant *)&uStack_10);
        if (*(int *)local_18 != 0) {
          if (*(int *)local_18 != -1) {
            do {
              iVar3 = *(int *)local_18 + -1;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
              if (bVar2) {
                *(int *)local_18 = iVar3;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
joined_r0x00690068:
            if (iVar3 == 0) goto LAB_00690070;
          }
          goto LAB_0068fbf0;
        }
      }
LAB_00690070:
      QArrayData::deallocate(local_18,2,8);
    }
  }
  else if (param_4 == 0x10a) {
                    /* try { // try from 0068fcc0 to 0068fcc3 has its CatchHandler @ 006905ac */
    local_18 = (QArrayData *)QString::fromAscii_helper("hasLeftIcon",0xb);
    uStack_10 = 0;
    local_8 = 0x80000000;
    lVar4 = FUN_0060cf70(local_20,&local_18);
    if (lVar4 == 0) {
      pQVar6 = (QVariant *)&uStack_10;
    }
    else {
      pQVar6 = (QVariant *)(lVar4 + 0x20);
    }
                    /* try { // try from 0068fcf0 to 0068fcf3 has its CatchHandler @ 006905b4 */
    QVariant::QVariant(param_1,pQVar6);
    QVariant::~QVariant((QVariant *)&uStack_10);
    if (*(int *)local_18 == 0) goto LAB_00690070;
    if (*(int *)local_18 != -1) {
      do {
        iVar3 = *(int *)local_18 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto joined_r0x00690068;
    }
  }
  else if (param_4 < 0x10b) {
    if (param_4 == 0x108) {
                    /* try { // try from 006903ec to 006903ef has its CatchHandler @ 006905ac */
      local_18 = (QArrayData *)QString::fromAscii_helper("max",3);
      uStack_10 = 0;
      local_8 = 0x80000000;
      lVar4 = FUN_0060cf70(local_20,&local_18);
      if (lVar4 == 0) {
        pQVar6 = (QVariant *)&uStack_10;
      }
      else {
        pQVar6 = (QVariant *)(lVar4 + 0x20);
      }
                    /* try { // try from 0069041c to 0069041f has its CatchHandler @ 00690560 */
      QVariant::QVariant(param_1,pQVar6);
      QVariant::~QVariant((QVariant *)&uStack_10);
      if (*(int *)local_18 == 0) goto LAB_00690070;
      if (*(int *)local_18 != -1) {
        do {
          iVar3 = *(int *)local_18 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar2) {
            *(int *)local_18 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto joined_r0x00690068;
      }
    }
    else if (param_4 == 0x109) {
                    /* try { // try from 0069009c to 0069009f has its CatchHandler @ 006905ac */
      local_18 = (QArrayData *)QString::fromAscii_helper("enable",6);
      uStack_10 = 0;
      local_8 = 0x80000000;
      lVar4 = FUN_0060cf70(local_20,&local_18);
      if (lVar4 == 0) {
        pQVar6 = (QVariant *)&uStack_10;
      }
      else {
        pQVar6 = (QVariant *)(lVar4 + 0x20);
      }
                    /* try { // try from 006900cc to 006900cf has its CatchHandler @ 00690590 */
      QVariant::QVariant(param_1,pQVar6);
      QVariant::~QVariant((QVariant *)&uStack_10);
      if (*(int *)local_18 == 0) goto LAB_00690070;
      if (*(int *)local_18 != -1) {
        do {
          iVar3 = *(int *)local_18 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar2) {
            *(int *)local_18 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto joined_r0x00690068;
      }
    }
    else {
LAB_006901a0:
      *(undefined8 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0x80000000;
    }
  }
  else if (param_4 == 0x10c) {
                    /* try { // try from 0069037c to 0069037f has its CatchHandler @ 006905ac */
    local_18 = (QArrayData *)QString::fromAscii_helper("leftNormalIcon",0xe);
    uStack_10 = 0;
    local_8 = 0x80000000;
    lVar4 = FUN_0060cf70(local_20,&local_18);
    if (lVar4 == 0) {
      pQVar6 = (QVariant *)&uStack_10;
    }
    else {
      pQVar6 = (QVariant *)(lVar4 + 0x20);
    }
                    /* try { // try from 006903ac to 006903af has its CatchHandler @ 006905c4 */
    QVariant::QVariant(param_1,pQVar6);
    QVariant::~QVariant((QVariant *)&uStack_10);
    if (*(int *)local_18 == 0) goto LAB_00690070;
    if (*(int *)local_18 != -1) {
      do {
        iVar3 = *(int *)local_18 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto joined_r0x00690068;
    }
  }
  else if (param_4 < 0x10c) {
                    /* try { // try from 006901bc to 006901bf has its CatchHandler @ 006905ac */
    local_18 = (QArrayData *)QString::fromAscii_helper("leftSelectedIcon",0x10);
    uStack_10 = 0;
    local_8 = 0x80000000;
    lVar4 = FUN_0060cf70(local_20,&local_18);
    if (lVar4 == 0) {
      pQVar6 = (QVariant *)&uStack_10;
    }
    else {
      pQVar6 = (QVariant *)(lVar4 + 0x20);
    }
                    /* try { // try from 006901ec to 006901ef has its CatchHandler @ 006905a4 */
    QVariant::QVariant(param_1,pQVar6);
    QVariant::~QVariant((QVariant *)&uStack_10);
    if (*(int *)local_18 == 0) goto LAB_00690070;
    if (*(int *)local_18 != -1) {
      do {
        iVar3 = *(int *)local_18 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto joined_r0x00690068;
    }
  }
  else {
    if (param_4 != 0x10d) goto LAB_006901a0;
                    /* try { // try from 0068fc50 to 0068fc53 has its CatchHandler @ 006905ac */
    local_18 = (QArrayData *)QString::fromAscii_helper("listRightText",0xd);
    uStack_10 = 0;
    local_8 = 0x80000000;
    lVar4 = FUN_0060cf70(local_20,&local_18);
    if (lVar4 == 0) {
      pQVar6 = (QVariant *)&uStack_10;
    }
    else {
      pQVar6 = (QVariant *)(lVar4 + 0x20);
    }
                    /* try { // try from 0068fc80 to 0068fc83 has its CatchHandler @ 006905c8 */
    QVariant::QVariant(param_1,pQVar6);
    QVariant::~QVariant((QVariant *)&uStack_10);
    if (*(int *)local_18 == 0) goto LAB_00690070;
    if (*(int *)local_18 != -1) {
      do {
        iVar3 = *(int *)local_18 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto joined_r0x00690068;
    }
  }
LAB_0068fbf0:
  if (*(int *)local_20 != 0) {
    if (*(int *)local_20 == -1) {
      return param_1;
    }
    do {
      iVar3 = *(int *)local_20;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 != 0) {
      return param_1;
    }
  }
  lVar4 = *(long *)(local_20 + 0x10);
  if (lVar4 == 0) goto LAB_0068ffe8;
  pQVar5 = *(QArrayData **)(lVar4 + 0x18);
  if (*(int *)pQVar5 == 0) {
LAB_00690188:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar3 = *(int *)pQVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar2) {
        *(int *)pQVar5 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) {
      pQVar5 = *(QArrayData **)(lVar4 + 0x18);
      goto LAB_00690188;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
  lVar7 = *(long *)(lVar4 + 8);
  if (lVar7 != 0) {
    pQVar5 = *(QArrayData **)(lVar7 + 0x18);
    if (*(int *)pQVar5 == 0) {
LAB_00690468:
      QArrayData::deallocate(pQVar5,2,8);
    }
    else if (*(int *)pQVar5 != -1) {
      do {
        iVar3 = *(int *)pQVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar5 = *(QArrayData **)(lVar7 + 0x18);
        goto LAB_00690468;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
    lVar8 = *(long *)(lVar7 + 8);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_006904b8:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar3 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_006904b8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      if (*(long *)(lVar8 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar8 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if (lVar7 != 0) {
      pQVar5 = *(QArrayData **)(lVar7 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_00690490:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar3 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar7 + 0x18);
          goto LAB_00690490;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  if (lVar4 != 0) {
    pQVar5 = *(QArrayData **)(lVar4 + 0x18);
    if (*(int *)pQVar5 == 0) {
LAB_00690454:
      QArrayData::deallocate(pQVar5,2,8);
    }
    else if (*(int *)pQVar5 != -1) {
      do {
        iVar3 = *(int *)pQVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar5 = *(QArrayData **)(lVar4 + 0x18);
        goto LAB_00690454;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
    lVar7 = *(long *)(lVar4 + 8);
    if (lVar7 != 0) {
      pQVar5 = *(QArrayData **)(lVar7 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_006904a4:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar3 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar7 + 0x18);
          goto LAB_006904a4;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar4 = *(long *)(lVar4 + 0x10);
    if (lVar4 != 0) {
      pQVar5 = *(QArrayData **)(lVar4 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_0069047c:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar3 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar4 + 0x18);
          goto LAB_0069047c;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
      if (*(long *)(lVar4 + 8) != 0) {
        FUN_005c0150();
      }
      lVar4 = *(long *)(lVar4 + 0x10);
      if (lVar4 != 0) {
        pQVar5 = *(QArrayData **)(lVar4 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_006904cc:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar3 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar3 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar4 + 0x18);
            goto LAB_006904cc;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
        if (*(long *)(lVar4 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar4 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
  }
  QMapDataBase::freeTree(local_20,(int)*(undefined8 *)(local_20 + 0x10));
LAB_0068ffe8:
  QMapDataBase::freeData((QMapDataBase *)local_20);
  return param_1;
}

