// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9db84，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9dc1c
// 地址：0x41c9dc1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9dc1c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;

  cVar2 = **(char **)(param_1 + 0xc);
  if (cVar2 != 'O' && cVar2 != 'R') {
    return param_2;
  }
  bVar4 = cVar2 == 'R';
  if (bVar4) {
    cVar2 = '\x1f';
  }
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  if (bVar4) {
    iVar3 = *(int *)(param_1 + 0x2c) + 2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c) + 3;
    cVar2 = ' ';
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  uVar1 = FUN_41c9db84(param_1,cVar2,param_2,0);
  return uVar1;
}
