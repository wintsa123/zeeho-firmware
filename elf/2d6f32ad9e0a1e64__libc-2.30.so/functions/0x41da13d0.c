// 功能：实现 swapcontext：处理相关业务逻辑；调用 getcontext、setcontext，根据条件分支处理，读写参数对象字段。
// 名称：swapcontext
// 地址：0x41da13d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void swapcontext(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 unaff_lr;

  iVar1 = getcontext();
  if (iVar1 == 0) {
    *(BADSPACEBASE **)(param_1 + 0x54) = register0x00000054;
    *(undefined4 *)(param_1 + 0x58) = unaff_lr;
    *(undefined4 *)(param_1 + 0x5c) = unaff_lr;
    setcontext(param_2,param_2,extraout_r2,param_4);
    return;
  }
  return;
}
