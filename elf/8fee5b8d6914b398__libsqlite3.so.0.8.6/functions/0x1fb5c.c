// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8，返回处理结果。
// 名称：FUN_0001fb5c
// 地址：0x1fb5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001fb5c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_2 + 7U & 0xfffffff8;
  if (param_1[1] < (int)uVar2) {
    param_1[2] = uVar2 + param_1[2];
    iVar1 = 0;
  }
  else {
    iVar3 = param_1[1] - uVar2;
    iVar1 = *param_1 + iVar3;
    param_1[1] = iVar3;
  }
  return iVar1;
}
