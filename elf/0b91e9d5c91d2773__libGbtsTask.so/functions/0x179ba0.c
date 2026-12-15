// 功能：实现 CsrBtHfXStateConfigLowPowerReqHandler：处理相关业务逻辑；调用 CsrBtHfLpStart、__stack_chk_fail、CsrBtHfSendConfirmMessage，操作全局量 LAB_00179c04，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfXStateConfigLowPowerReqHandler
// 地址：0x179ba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateConfigLowPowerReqHandler(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  if (*(int *)(param_1 + 0x60) != iVar4) {
    uVar3 = (uint)*(byte *)(param_1 + 0x42);
    uVar2 = (uint)*(byte *)(param_1 + 0x43);
    *(int *)(param_1 + 0x60) = iVar4;
    if (uVar3 + uVar2 != 0) {
      iVar5 = 0;
      iVar4 = iVar5;
      do {
        while (*(char *)(*(int *)(param_1 + 0x20) + iVar4 + 4) == '\x02') {
          *(int *)(param_1 + 0x28) = iVar5;
          iVar5 = iVar5 + 1;
          CsrBtHfLpStart(param_1,1);
          uVar3 = (uint)*(byte *)(param_1 + 0x42);
          iVar4 = iVar4 + 0xe8;
          uVar2 = (uint)*(byte *)(param_1 + 0x43);
          if ((int)(uVar3 + uVar2) <= iVar5) goto LAB_00179c04;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xe8;
      } while (iVar5 < (int)(uVar3 + uVar2));
    }
  }
LAB_00179c04:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfSendConfirmMessage(param_1,0x8002);
  return;
}
