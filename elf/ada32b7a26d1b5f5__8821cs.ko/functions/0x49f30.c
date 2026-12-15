// 功能：实现 rtw_enqueue_recvbuf_to_head：设置、写入或发送数据；调用 rtw_list_insert_head、__local_bh_enable_ip，读写参数对象字段，返回处理结果。
// 名称：rtw_enqueue_recvbuf_to_head
// 地址：0x49f30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_enqueue_recvbuf_to_head(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  rtw_list_insert_head();
  __local_bh_enable_ip(0x49f54,0x200);
  return 1;
}
