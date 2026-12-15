// 功能：实现 __cxa_vec_new3：初始化、分配或创建对象并建立所需关联；调用 FUN_41c9cffc、__cxa_vec_ctor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cxa_vec_new3
// 地址：0x41c9d158
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_vec_new3(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                  undefined4 param_5,code *param_6)

{
  int iVar1;

  FUN_41c9cffc();
  iVar1 = (*param_6)();
  if (iVar1 != 0) {
    if (param_3 != 0) {
      iVar1 = iVar1 + param_3;
      *(undefined4 *)(iVar1 + -8) = param_2;
      *(undefined4 *)(iVar1 + -4) = param_1;
    }
    __cxa_vec_ctor(iVar1,param_1,param_2,param_4,param_5);
  }
  return iVar1;
}
