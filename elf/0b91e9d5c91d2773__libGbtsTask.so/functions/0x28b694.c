// 功能：实现 CsrBtPortParDefault：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPortParDefault
// 地址：0x28b694
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPortParDefault(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  param_1[5] = 4;
  param_1[4] = 2;
  iVar1 = __stack_chk_guard;
  *param_1 = 8;
  param_1[1] = 3;
  param_1[2] = 0;
  param_1[3] = 1;
  iVar2 = __stack_chk_guard;
  param_1[6] = 0x11;
  param_1[7] = 0x13;
  *(undefined2 *)(param_1 + 8) = 0x3fff;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
