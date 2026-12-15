// 功能：实现 select_and_dequeue_pending_xmitbuf：查询、读取或获取所需数据；调用 _rtw_queue_empty、__local_bh_enable_ip、rtw_xmit_ac_blocked、dequeue_pending_xmitbuf，操作全局量 LAB_00059ef2，根据条件分支处理，包含循环遍历。
// 名称：select_and_dequeue_pending_xmitbuf
// 地址：0x59e9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * select_and_dequeue_pending_xmitbuf(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_90 [128];

  piVar2 = (int *)0x0;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xb70) == '\0') {
    piVar2 = (int *)(param_1 + 0x1144);
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = _rtw_queue_empty(piVar2);
    if (iVar1 == 0) {
      piVar3 = piVar2;
      do {
        piVar3 = (int *)*piVar3;
        if (piVar2 == piVar3) goto LAB_00059ef2;
      } while ((short)piVar3[6] != 1);
      piVar2 = (int *)piVar3[1];
      iVar1 = *piVar3;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
      __local_bh_enable_ip(0x59ee2,0x200);
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
    }
    else {
LAB_00059ef2:
      __local_bh_enable_ip(0x59ee2,0x200);
    }
    iVar1 = rtw_xmit_ac_blocked(param_1);
    piVar2 = (int *)0x0;
    if (iVar1 == 0) {
      piVar2 = (int *)dequeue_pending_xmitbuf(param_1 + 0x1098);
    }
  }
  return piVar2;
}
