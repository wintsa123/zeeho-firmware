// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0068dadc
// address: 0x68dadc
// body: available
// range: 0x68dadc-0x68f6d7 inclusive
// range: 0x68f72c-0x68f733 inclusive
// range: 0x68f754-0x68f75b inclusive
// range: 0x68f784-0x68f793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

_func_void_Node_ptr_void_ptr * FUN_0068dadc(_func_void_Node_ptr_void_ptr *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  _func_void_Node_ptr_void_ptr *p_Var8;
  _func_void_Node_ptr *p_Var9;
  ulong uVar10;
  long *plVar11;
  _func_void_Node_ptr_void_ptr *p_Var12;
  QByteArray *pQVar13;
  _func_void_Node_ptr_void_ptr *p_Var14;
  
  p_Var8 = (_func_void_Node_ptr_void_ptr *)&QHashData::shared_null;
  *(undefined8 **)param_1 = &QHashData::shared_null;
  if (1 < _qt_metacast) {
                    /* try { // try from 0068db2c to 0068db6f has its CatchHandler @ 0068f75c */
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper
                       ((_func_void_Node_ptr_void_ptr *)&QHashData::shared_null,
                        QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068db68:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068db68;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x101;
  if (uVar4 == 0) {
    p_Var14 = param_1;
LAB_0068dbf0:
    if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
      QHashData::rehash((int)p_Var8);
      p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
      uVar4 = *(uint *)(p_Var8 + 0x20);
      p_Var14 = param_1;
      if (uVar4 != 0) {
        uVar7 = 0;
        if (uVar4 != 0) {
          uVar7 = uVar2 / uVar4;
        }
        uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
        p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
            (p_Var8 != p_Var12 &&
            ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x101))));
            p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
          p_Var14 = p_Var12;
        }
      }
    }
                    /* try { // try from 0068dc10 to 0068dc13 has its CatchHandler @ 0068f744 */
    plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
    *plVar11 = *(long *)p_Var14;
    *(uint *)(plVar11 + 1) = uVar2;
    *(undefined4 *)((long)plVar11 + 0xc) = 0x101;
    plVar11[2] = (long)&QArrayData::shared_null;
    if (1 < (int)QArrayData::shared_null + 1U) {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar6) {
          cVar5 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
        }
      } while (cVar5 != '\0');
    }
    *(long **)p_Var14 = plVar11;
    pQVar13 = (QByteArray *)(plVar11 + 2);
    *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
    if ((int)QArrayData::shared_null == 0) {
LAB_0068e750:
      QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
    }
    else if ((int)QArrayData::shared_null != -1) {
      do {
        iVar3 = (int)QArrayData::shared_null + -1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
        if (bVar6) {
          cVar5 = ExclusiveMonitorsStatus();
          QArrayData::shared_null._0_4_ = iVar3;
        }
      } while (cVar5 != '\0');
      if (iVar3 == 0) goto LAB_0068e750;
    }
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    if (p_Var12 == p_Var8) goto LAB_0068dbf0;
    if (uVar2 == *(uint *)(p_Var12 + 8)) goto LAB_0068dbcc;
    do {
      do {
        p_Var14 = p_Var12;
        p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var14;
        if (p_Var12 == p_Var8) goto LAB_0068dbf0;
      } while (uVar2 != *(uint *)(p_Var12 + 8));
LAB_0068dbcc:
    } while (*(int *)(p_Var12 + 0xc) != 0x101);
    if (*(_func_void_Node_ptr_void_ptr **)p_Var14 == p_Var8) goto LAB_0068dbf0;
    pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
  }
                    /* try { // try from 0068dc84 to 0068e773 has its CatchHandler @ 0068f75c */
  QByteArray::operator=(pQVar13,"label");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f170:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f170;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x102;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x102)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068dd5c;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var8 != p_Var12 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x102))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068e810 to 0068e813 has its CatchHandler @ 0068f6d8 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x102;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068e880:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068e880;
  }
LAB_0068dd5c:
  QByteArray::operator=(pQVar13,"value");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f180:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f180;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x103;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x103)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068de40;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var8 != p_Var12 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x103))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068ec90 to 0068ec93 has its CatchHandler @ 0068f7a4 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x103;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068ed00:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068ed00;
  }
LAB_0068de40:
  QByteArray::operator=(pQVar13,"showIcon");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f150:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f150;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x104;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x104)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068df24;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x104))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068ebd0 to 0068ebd3 has its CatchHandler @ 0068f7f4 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x104;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068ec40:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068ec40;
  }
LAB_0068df24:
  QByteArray::operator=(pQVar13,"hasSubPage");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f160:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f160;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x105;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x105)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e008;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x105))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068eb10 to 0068eb13 has its CatchHandler @ 0068f804 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x105;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068eb80:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068eb80;
  }
LAB_0068e008:
  QByteArray::operator=(pQVar13,"subPageModel");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f110:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f110;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x106;
  if (uVar4 == 0) {
    p_Var12 = p_Var8;
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var8 != p_Var12; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x106)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e0ec;
        }
        p_Var12 = p_Var8;
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var12 + 0x14)) {
    QHashData::rehash((int)p_Var12);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x106))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068f054 to 0068f057 has its CatchHandler @ 0068f764 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x106;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068f0c0:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068f0c0;
  }
LAB_0068e0ec:
  QByteArray::operator=(pQVar13,"options");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f120:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f120;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x107;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x107)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e1d0;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x107))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068ef90 to 0068ef93 has its CatchHandler @ 0068f774 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x107;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068f000:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068f000;
  }
LAB_0068e1d0:
  QByteArray::operator=(pQVar13,(char *)&PTR_s_x__d_006e6948_0x25_006e4088);
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f0f0:
                    /* try { // try from 0068f0f4 to 0068f677 has its CatchHandler @ 0068f75c */
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f0f0;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x108;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x108)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e2b4;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x108))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068eed0 to 0068eed3 has its CatchHandler @ 0068f7b4 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x108;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068ef40:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068ef40;
  }
LAB_0068e2b4:
  QByteArray::operator=(pQVar13,"max");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f100:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f100;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x109;
  if (uVar4 == 0) {
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var12 != p_Var8; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x109)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e398;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var8 + 0x14)) {
    QHashData::rehash((int)p_Var8);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x109))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068ee10 to 0068ee13 has its CatchHandler @ 0068f7c4 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x109;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068ee80:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068ee80;
  }
LAB_0068e398:
  QByteArray::operator=(pQVar13,"enable");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f130:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f130;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x10a;
  if (uVar4 == 0) {
    p_Var12 = p_Var8;
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var8 != p_Var12; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x10a)) {
        p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var14;
        if (p_Var12 != p_Var8) {
          pQVar13 = (QByteArray *)(p_Var12 + 0x10);
          goto LAB_0068e47c;
        }
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var12 + 0x14)) {
    QHashData::rehash((int)p_Var12);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x10a))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068ed54 to 0068ed57 has its CatchHandler @ 0068f794 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x10a;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068edc0:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068edc0;
  }
LAB_0068e47c:
  QByteArray::operator=(pQVar13,"hasLeftIcon");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f140:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f140;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x10b;
  if (uVar4 == 0) {
    p_Var12 = p_Var8;
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var8 != p_Var12; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x10b)) {
        if (p_Var8 != *(_func_void_Node_ptr_void_ptr **)p_Var14) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e560;
        }
        p_Var12 = p_Var8;
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var12 + 0x14)) {
    QHashData::rehash((int)p_Var12);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x10b))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068ea54 to 0068ea57 has its CatchHandler @ 0068f7d4 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x10b;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068eac0:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068eac0;
  }
LAB_0068e560:
  QByteArray::operator=(pQVar13,"leftSelectedIcon");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f190:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f190;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x10c;
  if (uVar4 == 0) {
    p_Var12 = p_Var8;
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var8 != p_Var12; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x10c)) {
        if (*(_func_void_Node_ptr_void_ptr **)p_Var14 != p_Var8) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e644;
        }
        p_Var12 = p_Var8;
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var12 + 0x14)) {
    QHashData::rehash((int)p_Var12);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x10c))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068e994 to 0068e997 has its CatchHandler @ 0068f7e4 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x10c;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null == 0) {
LAB_0068ea00:
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
  }
  else if ((int)QArrayData::shared_null != -1) {
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 == 0) goto LAB_0068ea00;
  }
LAB_0068e644:
  QByteArray::operator=(pQVar13,"leftNormalIcon");
  p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (1 < *(uint *)(p_Var8 + 0x10)) {
    p_Var8 = (_func_void_Node_ptr_void_ptr *)
             QHashData::detach_helper(p_Var8,QHash<int,QByteArray>::duplicateNode,0x692640,0x18);
    p_Var9 = *(_func_void_Node_ptr **)param_1;
    pcVar1 = p_Var9 + 0x10;
    if (*(int *)pcVar1 == 0) {
LAB_0068f1a0:
      QHashData::free_helper(p_Var9);
    }
    else if (*(int *)pcVar1 != -1) {
      do {
        iVar3 = *(int *)pcVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
        if (bVar6) {
          *(int *)pcVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        p_Var9 = *(_func_void_Node_ptr **)param_1;
        goto LAB_0068f1a0;
      }
    }
    *(_func_void_Node_ptr_void_ptr **)param_1 = p_Var8;
  }
  uVar4 = *(uint *)(p_Var8 + 0x20);
  uVar2 = *(uint *)(p_Var8 + 0x24) ^ 0x10d;
  if (uVar4 == 0) {
    p_Var12 = p_Var8;
    p_Var14 = param_1;
  }
  else {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
    p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
    for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
        p_Var8 != p_Var12; p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
      if ((uVar2 == *(uint *)(p_Var12 + 8)) && (*(int *)(p_Var12 + 0xc) == 0x10d)) {
        if (p_Var8 != *(_func_void_Node_ptr_void_ptr **)p_Var14) {
          pQVar13 = (QByteArray *)(*(_func_void_Node_ptr_void_ptr **)p_Var14 + 0x10);
          goto LAB_0068e728;
        }
        p_Var12 = p_Var8;
        break;
      }
      p_Var14 = p_Var12;
    }
  }
  if ((int)uVar4 <= *(int *)(p_Var12 + 0x14)) {
    QHashData::rehash((int)p_Var12);
    p_Var8 = *(_func_void_Node_ptr_void_ptr **)param_1;
    uVar4 = *(uint *)(p_Var8 + 0x20);
    p_Var14 = param_1;
    if (uVar4 != 0) {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar2 / uVar4;
      }
      uVar10 = (ulong)(uVar2 - uVar7 * uVar4);
      p_Var14 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var8 + 8) + uVar10 * 8);
      for (p_Var12 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var8 + 8) + uVar10 * 8);
          (p_Var12 != p_Var8 &&
          ((*(uint *)(p_Var12 + 8) != uVar2 || (*(int *)(p_Var12 + 0xc) != 0x10d))));
          p_Var12 = *(_func_void_Node_ptr_void_ptr **)p_Var12) {
        p_Var14 = p_Var12;
      }
    }
  }
                    /* try { // try from 0068e8d4 to 0068e8d7 has its CatchHandler @ 0068f734 */
  plVar11 = (long *)QHashData::allocateNode((int)p_Var8);
  *plVar11 = *(long *)p_Var14;
  *(uint *)(plVar11 + 1) = uVar2;
  *(undefined4 *)((long)plVar11 + 0xc) = 0x10d;
  plVar11[2] = (long)&QArrayData::shared_null;
  if (1 < (int)QArrayData::shared_null + 1U) {
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = (int)QArrayData::shared_null + 1;
      }
    } while (cVar5 != '\0');
  }
  *(long **)p_Var14 = plVar11;
  pQVar13 = (QByteArray *)(plVar11 + 2);
  *(int *)(*(long *)param_1 + 0x14) = *(int *)(*(long *)param_1 + 0x14) + 1;
  if ((int)QArrayData::shared_null != 0) {
    if ((int)QArrayData::shared_null == -1) goto LAB_0068e728;
    do {
      iVar3 = (int)QArrayData::shared_null + -1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar3;
      }
    } while (cVar5 != '\0');
    if (iVar3 != 0) goto LAB_0068e728;
  }
  QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,1,8);
LAB_0068e728:
  QByteArray::operator=(pQVar13,"listRightText");
  return param_1;
}

