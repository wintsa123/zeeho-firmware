// 功能：功能未能确认；函数体调用了 FUN_0003ce24、FUN_0003db68。
// 名称：FUN_0003dc20
// 地址：0x3dc20
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003dc20(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003ce24();
  if (iVar1 == 0) {
    return;
  }
  FUN_0003db68(param_1,iVar1);
  return;
}
