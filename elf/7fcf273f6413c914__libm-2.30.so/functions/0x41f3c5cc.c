// 功能：实现 llogbf32：处理相关业务逻辑；调用 FUN_41f35a7c、coprocessor_movefromRt、feraiseexcept，根据条件分支处理，返回处理结果。
// 名称：llogbf32
// 地址：0x41f3c5cc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int llogbf32(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_41f35a7c();
  if (iVar1 == -0x7fffffff || iVar1 == 0x7fffffff) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    feraiseexcept(1);
    return iVar1;
  }
  return iVar1;
}
