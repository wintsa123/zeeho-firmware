// 功能：实现 enqueue_pending_xmitbuf：设置、写入或发送数据；调用 rtw_list_insert_tail、__local_bh_enable_ip、_rtw_up_sema，读写参数对象字段。
// 名称：enqueue_pending_xmitbuf
// 地址：0x59678
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void enqueue_pending_xmitbuf(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  iVar3 = *(int *)(param_1 + 0x60);
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)param_2[1];
  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  rtw_list_insert_tail(param_2,param_1 + 0xb8);
  __local_bh_enable_ip(0x596a6,0x200);
  _rtw_up_sema(iVar3 + 0x1038);
  return;
}
