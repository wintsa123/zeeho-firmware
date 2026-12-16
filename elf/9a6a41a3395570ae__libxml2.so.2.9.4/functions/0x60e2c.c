// 功能：实现 htmlElementStatusHere：处理相关业务逻辑；调用 htmlElementAllowedHere，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：htmlElementStatusHere
// 地址：0x60e2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlElementStatusHere(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return 1;
  }
  iVar1 = htmlElementAllowedHere(param_1,*param_2);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(char *)((int)param_2 + 9) == '\0') {
    uVar2 = 4;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
