// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_free_xmitframe、rtw_is_list_empty、rtw_end_of_queue_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00049a2c
// 地址：0x49a2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00049a2c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 != 0) {
    rtw_free_xmitframe(param_1 + 0x1038);
  }
  iVar1 = rtw_is_list_empty(param_3);
  if (iVar1 == 0) {
    piVar3 = (int *)*param_3;
    while (iVar1 = rtw_end_of_queue_search(param_3,piVar3), iVar1 == 0) {
      piVar4 = (int *)*piVar3;
      piVar2 = (int *)piVar3[1];
      piVar4[1] = (int)piVar2;
      *piVar2 = (int)piVar4;
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
      rtw_free_xmitframe(param_1 + 0x1038,piVar3);
      piVar3 = piVar4;
    }
  }
  return;
}
