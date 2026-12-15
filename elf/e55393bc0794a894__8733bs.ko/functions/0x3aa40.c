// 功能：实现 chk_bmc_sleepq_hdl：处理相关业务逻辑；调用 rtw_get_bcmc_stainfo、rtw_tim_map_is_set、rtw_msleep_os、rtw_end_of_queue_search、xmitframe_hiq_filter，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：chk_bmc_sleepq_hdl
// 地址：0x3aa40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 chk_bmc_sleepq_hdl(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_a0 [128];

  iVar1 = rtw_get_bcmc_stainfo();
  if (((iVar1 != 0) &&
      (iVar2 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),0), iVar2 != 0)) &&
     (*(int *)(iVar1 + 0x210) != 0)) {
    rtw_msleep_os(10);
    *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
    piVar4 = *(int **)(iVar1 + 0x208);
    while (iVar2 = rtw_end_of_queue_search(iVar1 + 0x208,piVar4), iVar2 == 0) {
      piVar5 = (int *)*piVar4;
      piVar3 = (int *)piVar4[1];
      piVar5[1] = (int)piVar3;
      *piVar3 = (int)piVar5;
      *piVar4 = (int)piVar4;
      piVar4[1] = (int)piVar4;
      iVar2 = *(int *)(iVar1 + 0x210) + -1;
      *(int *)(iVar1 + 0x210) = iVar2;
      *(bool *)((int)piVar4 + 0x6e) = iVar2 != 0;
      *(undefined1 *)(piVar4 + 0x1c) = 1;
      iVar2 = xmitframe_hiq_filter(piVar4);
      if (iVar2 != 0) {
        *(undefined1 *)((int)piVar4 + 0x71) = 0x11;
      }
      rtw_hal_xmitframe_enqueue(param_1,piVar4);
      piVar4 = piVar5;
    }
    __local_bh_enable_ip(0x3aade,0x200);
    if (*(char *)(*(int *)(param_1 + 0x14) + 2) != '\x01') {
      rtw_chk_hi_queue_cmd(param_1);
    }
  }
  return 0;
}
