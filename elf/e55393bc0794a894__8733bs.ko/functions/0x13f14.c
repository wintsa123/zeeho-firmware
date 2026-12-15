// 功能：实现 session_tracker_chk_for_adapter：处理相关业务逻辑；调用 rtw_end_of_queue_search、session_tracker_chk_for_sta、__local_bh_enable_ip，包含循环遍历，读写参数对象字段。
// 名称：session_tracker_chk_for_adapter
// 地址：0x13f14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void session_tracker_chk_for_adapter(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_a0 [128];

  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar4 = (int *)(param_1 + 0x1370);
  uVar3 = 0;
  do {
    piVar2 = (int *)*piVar4;
    while (iVar1 = rtw_end_of_queue_search(piVar4,piVar2), iVar1 == 0) {
      iVar1 = *piVar2;
      session_tracker_chk_for_sta(param_1,piVar2 + -2);
      uVar3 = uVar3 | *(byte *)(piVar2 + 0x33c);
      piVar2 = (int *)iVar1;
    }
    piVar4 = piVar4 + 2;
  } while (piVar4 != (int *)(param_1 + 0x1470));
  __local_bh_enable_ip(0x13f70,0x200);
  *(byte *)(param_1 + 0x44e8) = (byte)((uVar3 & 3) >> 1) | (byte)((uVar3 & 1) << 1);
  return;
}
