// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dlsym、FUN_0001f840，使用字符串 "setenv"，根据条件分支处理，返回处理结果。
// 名称：FUN_00021cc8
// 地址：0x21cc8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00021cc8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int local_18;
  code *local_14 [2];

  local_18 = dlsym(0xffffffff,"setenv");
  bVar1 = false;
  if (local_18 != 0) {
    FUN_0001f840(local_14,&local_18);
    iVar2 = (*local_14[0])(param_1,param_2,1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
