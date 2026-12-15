// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bdd4
// 地址：0x1bdd4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001bdd4(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;

  if ((param_1[10] == 0) || (param_2[10] == 0)) {
    uVar2 = (uint)(param_2[10] == 0);
    if (param_1[10] == 0) {
      iVar3 = 1 - uVar2;
    }
    else {
      iVar3 = -uVar2;
    }
  }
  else {
    iVar3 = param_1[0xf] - param_2[0xf];
    __n = param_2[0xf];
    if (iVar3 < 0) {
      __n = param_1[0xf];
    }
    iVar1 = memcmp((void *)param_1[0x10],(void *)param_2[0x10],__n);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (iVar3 == 0) {
    iVar3 = *param_2 - *param_1;
  }
  return iVar3;
}
