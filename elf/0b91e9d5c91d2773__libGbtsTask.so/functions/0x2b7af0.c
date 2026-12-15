// 功能：实现 CsrSnprintf：处理相关业务逻辑；调用 CsrVsnprintf、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrSnprintf
// 地址：0x2b7af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSnprintf(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_4;

  iVar1 = __stack_chk_guard;
  uStack_4 = param_4;
  CsrVsnprintf(param_1,param_2,param_3,&uStack_4,&uStack_4);
  if (param_1 != 0 && param_2 != 0) {
    *(undefined1 *)(param_2 + param_1 + -1) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
