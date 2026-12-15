// 功能：实现 CsrBtCmReturnConnIdServerContextStruct：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReturnConnIdServerContextStruct
// 地址：0x1b2e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReturnConnIdServerContextStruct
               (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  int iVar1;

  *(undefined2 *)(param_1 + 1) = param_4;
  *(undefined1 *)((int)param_1 + 6) = param_3;
  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
