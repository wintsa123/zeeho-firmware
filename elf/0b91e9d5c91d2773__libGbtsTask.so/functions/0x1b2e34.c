// 功能：实现 CsrBtCmReturnConnIdLocalRemoteServersStruct：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReturnConnIdLocalRemoteServersStruct
// 地址：0x1b2e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 *
CsrBtCmReturnConnIdLocalRemoteServersStruct
          (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  *(undefined1 *)(param_1 + 1) = param_3;
  *(undefined1 *)((int)param_1 + 5) = param_4;
  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  param_1[2] = param_5;
  param_1[3] = param_6;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
