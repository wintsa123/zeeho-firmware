// 功能：实现 xmlUnsetNsProp：处理相关业务逻辑；调用 FUN_000474ec、xmlUnlinkNode、xmlFreeProp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlUnsetNsProp
// 地址：0x4ce3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlUnsetNsProp(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 8);
  }
  if (((param_1 == 0) || (*(int *)(param_1 + 4) != 1 || param_3 == 0)) ||
     (iVar1 = FUN_000474ec(param_1,param_3,uVar2,0,param_4), iVar1 == 0)) {
    return 0xffffffff;
  }
  xmlUnlinkNode();
  xmlFreeProp(iVar1);
  return 0;
}
