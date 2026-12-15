// 功能：实现 dm_hci_handle_completed_packets：解析输入并执行相应处理流程；调用 dm_acl_find_by_handle、dm_amp_get_fc_type、CH_CompletedPackets、CH_DataSendQueued、__stack_chk_fail，操作全局量 LAB_0025c7a6，根据条件分支处理，包含循环遍历。
// 名称：dm_hci_handle_completed_packets
// 地址：0x25c708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_handle_completed_packets(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char cVar9;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0xbbc || param_1 == 0xffff) {
    if (param_1 == 0xbbc) {
      LYMCB._10_2_ = LYMCB._10_2_ - (short)param_2;
    }
  }
  else {
    iVar2 = dm_acl_find_by_handle();
    if (iVar2 == 0) goto LAB_0025c7a6;
    iVar3 = dm_amp_get_fc_type();
    uVar5 = (uint)*(ushort *)(iVar2 + 0x1e);
    uVar6 = uVar5;
    if (param_2 <= uVar5) {
      uVar6 = uVar5 - param_2;
    }
    *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) - (short)param_2;
    if (uVar5 < param_2) {
      *(undefined2 *)(iVar2 + 0x1e) = 0;
      CH_CompletedPackets(iVar2 + 0x58,param_2 - uVar6 & 0xffff);
    }
    else {
      *(short *)(iVar2 + 0x1e) = (short)uVar6;
    }
  }
  cVar9 = '\0';
  do {
    puVar4 = &p_acl_list;
    puVar7 = p_acl_list;
    if (p_acl_list != (undefined4 *)0x0) {
      puVar8 = p_acl_list;
      do {
        if ((LYMCB._10_2_ == LYMCB._8_2_) && (puVar7 = puVar8, LYMCB._18_2_ == LYMCB._16_2_)) break;
        if (*(short *)(puVar8 + 1) != -1) {
          CH_DataSendQueued(puVar8 + 0x16,puVar8 + 0x23,cVar9,1);
        }
        puVar7 = (undefined4 *)*puVar8;
        puVar4 = puVar8;
        puVar8 = puVar7;
      } while (puVar7 != (undefined4 *)0x0);
    }
    cVar9 = cVar9 + '\x01';
  } while (cVar9 != '\x03');
  if ((puVar7 != (undefined4 *)0x0) && (puVar8 = puVar7, p_acl_list != puVar7)) {
    while ((undefined4 *)*puVar8 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar8;
    }
    *puVar8 = p_acl_list;
    p_acl_list = puVar7;
    *puVar4 = 0;
  }
LAB_0025c7a6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
