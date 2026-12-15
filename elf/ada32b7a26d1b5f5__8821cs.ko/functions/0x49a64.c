// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_os_pkt_copy、rtw_is_list_empty、rtw_end_of_queue_search、rtw_free_xmitframe、rtw_xmit_posthandle，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00049a64
// 地址：0x49a64
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00049a64(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  if (((param_3 & 1) == 0) || (param_2 = rtw_os_pkt_copy(param_2), param_2 != 0)) {
    iVar1 = rtw_is_list_empty(param_5);
    if (iVar1 == 0) {
      piVar4 = (int *)*param_5;
      while (iVar1 = rtw_end_of_queue_search(param_5,piVar4), iVar1 == 0) {
        piVar5 = (int *)*piVar4;
        piVar2 = (int *)piVar4[1];
        piVar5[1] = (int)piVar2;
        *piVar2 = (int)piVar5;
        *piVar4 = (int)piVar4;
        piVar4[1] = (int)piVar4;
        if ((param_4 == 0) && (iVar1 = rtw_is_list_empty(param_5), iVar1 != 0)) {
          piVar4[0x33] = param_2;
        }
        else {
          iVar1 = rtw_os_pkt_copy(param_2);
          piVar4[0x33] = iVar1;
        }
        if (piVar4[0x33] == 0) {
          rtw_free_xmitframe(param_1 + 0x1098,piVar4);
        }
        else {
          rtw_xmit_posthandle(param_1,piVar4);
        }
        piVar4 = piVar5;
      }
    }
    if (param_4 != 0) {
      *(int *)(param_4 + 0xcc) = param_2;
      iVar1 = rtw_xmit_posthandle(param_1,param_4,param_2);
      if (iVar1 < 0) {
        uVar3 = *(uint *)(param_1 + 0x1110);
        *(uint *)(param_1 + 0x1110) = uVar3 + 1;
        *(uint *)(param_1 + 0x1114) = *(int *)(param_1 + 0x1114) + (uint)(0xfffffffe < uVar3);
      }
    }
  }
  else {
    FUN_00049a24(param_1,param_4,param_5);
  }
  return;
}
