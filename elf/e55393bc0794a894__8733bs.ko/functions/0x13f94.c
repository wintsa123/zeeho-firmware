// 功能：实现 session_tracker_cmd_hdl：处理相关业务逻辑；调用 session_tracker_chk_for_adapter、session_tracker_chk_for_sta、rtw_end_of_queue_search、__local_bh_enable_ip、_rtw_mfree，操作全局量 LAB_00014052，根据条件分支处理，包含循环遍历。
// 名称：session_tracker_cmd_hdl
// 地址：0x13f94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void session_tracker_cmd_hdl(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_28;

  bVar1 = *param_2;
  iVar7 = *(int *)(param_2 + 4);
  uStack_28 = param_4;
  if (bVar1 == 2) {
    if (iVar7 == 0) {
      session_tracker_chk_for_adapter();
      return;
    }
    session_tracker_chk_for_sta(param_1,iVar7);
    return;
  }
  if (1 < bVar1) {
    return;
  }
  if ((*(uint *)(iVar7 + 0x220) & 1) == 0) {
    return;
  }
  iVar12 = *(int *)(param_2 + 8);
  sVar2 = *(short *)(param_2 + 0xc);
  iVar13 = *(int *)(param_2 + 0x10);
  sVar3 = *(short *)(param_2 + 0x14);
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  iVar10 = iVar7 + 0xd18;
  piVar9 = *(int **)(iVar7 + 0xd18);
  piVar11 = (int *)0x0;
  while( true ) {
    iVar7 = rtw_end_of_queue_search(iVar10,piVar9);
    if ((iVar7 != 0) ||
       ((((piVar11 = piVar9, iVar12 == piVar9[2] && ((short)piVar9[3] == sVar2)) &&
         (iVar13 == piVar9[4])) && ((short)piVar9[5] == sVar3)))) break;
    piVar9 = (int *)*piVar9;
  }
  iVar7 = rtw_end_of_queue_search(iVar10,piVar9);
  if (iVar7 == 1) {
    if (bVar1 != 0) {
      piVar11 = (int *)0x0;
      bVar4 = false;
      bVar5 = false;
      goto LAB_00014052;
    }
    piVar11 = (int *)0x0;
  }
  else if (bVar1 != 0) {
    if (piVar11 == (int *)0x0) {
      bVar4 = false;
      bVar5 = false;
    }
    else {
      piVar8 = (int *)piVar9[1];
      iVar7 = *piVar9;
      *(int **)(iVar7 + 4) = piVar8;
      *piVar8 = iVar7;
      *piVar9 = (int)piVar9;
      piVar9[1] = (int)piVar9;
      bVar4 = false;
      bVar5 = true;
    }
    goto LAB_00014052;
  }
  bVar4 = piVar11 == (int *)0x0;
  bVar5 = false;
LAB_00014052:
  __local_bh_enable_ip(0x14052,0x200);
  if (bVar5) {
    _rtw_mfree(piVar11,0x20);
  }
  else if ((bVar4) && (iVar7 = _rtw_zmalloc(0x20), iVar7 != 0)) {
    *(int *)(iVar7 + 8) = iVar12;
    *(short *)(iVar7 + 0xc) = sVar2;
    *(int *)(iVar7 + 0x10) = iVar13;
    *(short *)(iVar7 + 0x14) = sVar3;
    uVar6 = _rtw_get_current_time();
    *(undefined4 *)(iVar7 + 0x18) = uVar6;
    *(undefined1 *)(iVar7 + 0x1c) = 1;
    *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
    rtw_list_insert_tail(iVar7,iVar10);
    __local_bh_enable_ip(0x140a4,0x200);
  }
  return;
}
