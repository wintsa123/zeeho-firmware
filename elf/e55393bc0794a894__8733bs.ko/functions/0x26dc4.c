// 功能：实现 _rtw_alloc_network：初始化、分配或创建对象并建立所需关联；调用 _rtw_queue_empty、_rtw_get_current_time、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_alloc_network
// 地址：0x26dc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * _rtw_alloc_network(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty(param_1 + 0x40);
  if (iVar1 == 1) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x40);
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar1 = _rtw_get_current_time();
    piVar3[4] = iVar1;
    piVar3[5] = iVar1;
    piVar3[6] = 0;
    piVar3[7] = 0;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  __local_bh_enable_ip(0x26e0e,0x200);
  return piVar3;
}
