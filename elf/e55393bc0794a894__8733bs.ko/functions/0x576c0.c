// 功能：实现 rtw_alloc_xmitframe_ext：初始化、分配或创建对象并建立所需关联；调用 _rtw_queue_empty、__local_bh_enable_ip、rtw_init_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_alloc_xmitframe_ext
// 地址：0x576c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_alloc_xmitframe_ext(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  iVar1 = _rtw_queue_empty(param_1 + 0x54);
  if (iVar1 == 1) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x54);
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  }
  __local_bh_enable_ip(0x576f8,0x200);
  rtw_init_xmitframe(piVar3);
  return piVar3;
}
