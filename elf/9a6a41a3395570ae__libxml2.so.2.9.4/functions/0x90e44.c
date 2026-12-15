// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0a0、FUN_00090ce4，使用字符串 "The definition is circular"，根据条件分支处理，返回处理结果。
// 名称：FUN_00090e44
// 地址：0x90e44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00090e44(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_3 != (int *)0x0) && (*param_3 != 1)) {
    if (param_3 == param_2) {
      uVar1 = FUN_0008a0a0(param_3);
      FUN_00090ce4(param_1,0xbc1,param_3,uVar1,"The definition is circular",0,0,0);
      return 0xbc1;
    }
    if (-1 < param_3[0xc] << 0xf) {
      param_3[0xc] = param_3[0xc] | 0x10000;
      uVar1 = FUN_00090e44(param_1,param_2,param_3[0x10]);
      param_3[0xc] = param_3[0xc] ^ 0x10000;
      return uVar1;
    }
  }
  return 0;
}
