// 功能：实现 rtw_free_recvframe：清理、释放相关资源或注销对象；调用 rtw_os_free_recvframe、rtw_list_insert_tail、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_free_recvframe
// 地址：0x49d88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_free_recvframe(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  iVar3 = param_1[3];
  rtw_os_free_recvframe();
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  rtw_list_insert_tail(param_1,param_2);
  if ((iVar3 != 0) && (param_2 == iVar3 + 0x11dc)) {
    *(int *)(iVar3 + 0x11fc) = *(int *)(iVar3 + 0x11fc) + 1;
  }
  __local_bh_enable_ip(0x49dd0,0x200);
  return 1;
}
