// 功能：实现 _rtw_free_network：清理、释放相关资源或注销对象；调用 _rtw_get_passing_time_ms、rtw_list_insert_tail、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_free_network
// 地址：0x26cc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_network(uint *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_90 [128];

  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_2[3] != 1) {
    if ((*param_1 & 0x60) == 0) {
      uVar4 = 20000;
    }
    else {
      uVar4 = 1;
    }
    if ((param_3 != 0) || (uVar1 = _rtw_get_passing_time_ms(param_2[4]), uVar4 <= uVar1)) {
      *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
      piVar3 = (int *)param_2[1];
      iVar2 = *param_2;
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *param_2 = (int)param_2;
      param_2[1] = (int)param_2;
      rtw_list_insert_tail(param_2,param_1 + 0x10);
      param_1[0x15] = param_1[0x15] - 1;
      __local_bh_enable_ip(0x26d14,0x200);
    }
  }
  return;
}
