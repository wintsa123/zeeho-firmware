// 功能：实现 htmlElementStatusHere：处理相关业务逻辑；调用 htmlElementAllowedHere，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：htmlElementStatusHere
// 地址：0x552c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlElementStatusHere(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) ||
     (iVar2 = htmlElementAllowedHere(param_1,*param_2), iVar2 == 0)) {
    uVar1 = 1;
  }
  else if (*(char *)((int)param_2 + 9) == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
