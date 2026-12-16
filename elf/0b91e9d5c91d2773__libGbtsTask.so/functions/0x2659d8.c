// 功能：实现 dm_sm_retry_authentication_event：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_002659fc、DAT_0047f394，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_retry_authentication_event
// 地址：0x2659d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_retry_authentication_event(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;

  iVar1 = __stack_chk_guard;
  if (*param_2 == '\x06') {
    uVar5 = *(ushort *)(param_1 + 0x48);
    if (-1 < (int)((uint)uVar5 << 0x19)) {
      uVar2 = 0xffff;
      *param_2 = '\x05';
      uVar5 = *(ushort *)(param_1 + 0x48);
      goto LAB_002659fc;
    }
    if (((int)((uint)DAT_0047f394 << 0x1c) < 0) &&
       ((DAT_0047f392 != '\x04' || ((uVar5 & 10) != 10)))) {
      uVar5 = uVar5 | 0x10;
      uVar2 = 6;
      goto LAB_002659fc;
    }
  }
  else {
    if ((*param_2 != '#') || (iVar3 = *(int *)(param_1 + 0x50), iVar3 == 0)) {
      uVar5 = *(ushort *)(param_1 + 0x48);
      uVar2 = 0xffff;
      goto LAB_002659fc;
    }
    bVar4 = *(char *)(iVar3 + 0x28) + 1;
    *(byte *)(iVar3 + 0x28) = bVar4;
    uVar5 = *(ushort *)(param_1 + 0x48);
    if (bVar4 < 3) {
      uVar2 = 6;
      goto LAB_002659fc;
    }
  }
  uVar2 = 0xffff;
LAB_002659fc:
  iVar3 = __stack_chk_guard;
  *(ushort *)(param_1 + 0x48) = uVar5 & 0xffbf;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
