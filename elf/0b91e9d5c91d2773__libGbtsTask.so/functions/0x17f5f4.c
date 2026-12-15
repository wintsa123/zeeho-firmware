// 功能：实现 CsrSppAmConnectCfm：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrSppAmConnectCfm
// 地址：0x17f5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSppAmConnectCfm(int param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  switch(*(undefined2 *)(*(int *)(param_1 + 0x4c) + 2)) {
  case 0:
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x4c) + 4);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined2 *)(param_1 + 0xbc) = uVar1;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0xb4) = 2;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    break;
  default:
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
