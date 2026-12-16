// 功能：实现 rtw_alloc_xmitframe：初始化、分配或创建对象并建立所需关联；调用 _rtw_queue_empty、__local_bh_enable_ip、rtw_os_check_stop_queue、rtw_init_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_alloc_xmitframe
// 地址：0x57ba0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * rtw_alloc_xmitframe(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty(param_1 + 0x40);
  if (iVar1 == 1) {
    __local_bh_enable_ip(0x57bda,0x200);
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
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    *(short *)(piVar3 + 0x32) = (short)param_2;
    __local_bh_enable_ip(0x57bda,0x200);
    if (piVar3 != (int *)0x0) {
      rtw_os_check_stop_queue(*(undefined4 *)(param_1 + 0x60),param_2);
    }
  }
  rtw_init_xmitframe(piVar3);
  return piVar3;
}
