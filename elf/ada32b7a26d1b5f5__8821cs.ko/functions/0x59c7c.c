// 功能：实现 enqueue_pending_xmitbuf_to_head：设置、写入或发送数据；调用 rtw_list_insert_head、__local_bh_enable_ip，读写参数对象字段。
// 名称：enqueue_pending_xmitbuf_to_head
// 地址：0x59c7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void enqueue_pending_xmitbuf_to_head(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)param_2[1];
  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  uStack_8 = param_4;
  rtw_list_insert_head(param_2,param_1 + 0xac);
  __local_bh_enable_ip(0x59ca8,0x200);
  return;
}
