// 功能：实现 CsrBtSppInitStateCmRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、FUN_0018018c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppInitStateCmRegisterCfmHandler
// 地址：0x180938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppInitStateCmRegisterCfmHandler(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2);
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  *(undefined1 *)(param_1 + 6) = 1;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x46) = 1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0018018c(param_1 + 4);
  return;
}
