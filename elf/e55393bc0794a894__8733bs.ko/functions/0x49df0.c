// 功能：实现 _rtw_enqueue_recvframe：设置、写入或发送数据；调用 rtw_list_insert_tail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_enqueue_recvframe
// 地址：0x49df0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_enqueue_recvframe(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[3];
  piVar1 = (int *)param_1[1];
  iVar3 = *param_1;
  *(int **)(iVar3 + 4) = piVar1;
  *piVar1 = iVar3;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  rtw_list_insert_tail();
  if ((iVar2 != 0) && (param_2 == iVar2 + 0x11dc)) {
    *(int *)(iVar2 + 0x11fc) = *(int *)(iVar2 + 0x11fc) + 1;
  }
  return 1;
}
