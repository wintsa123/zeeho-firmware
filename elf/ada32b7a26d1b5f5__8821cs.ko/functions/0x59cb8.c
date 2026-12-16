// 功能：实现 dequeue_pending_xmitbuf：处理相关业务逻辑；调用 _rtw_queue_empty、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dequeue_pending_xmitbuf
// 地址：0x59cb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * dequeue_pending_xmitbuf(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty(param_1 + 0xac);
  if (iVar1 == 0) {
    piVar3 = *(int **)(param_1 + 0xac);
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
  }
  else {
    piVar3 = (int *)0x0;
  }
  __local_bh_enable_ip(0x59ce6,0x200);
  return piVar3;
}
