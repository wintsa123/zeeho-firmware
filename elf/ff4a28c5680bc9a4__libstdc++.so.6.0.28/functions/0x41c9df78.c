// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9de9c、FUN_41c9db84，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9df78
// 地址：0x41c9df78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9df78(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;

  pcVar3 = *(char **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  cVar1 = *pcVar3;
  while (cVar1 == 'B') {
    *(char **)(param_1 + 0xc) = pcVar3 + 1;
    uVar2 = FUN_41c9de9c(param_1);
    param_2 = FUN_41c9db84(param_1,0x4c,param_2,uVar2);
    pcVar3 = *(char **)(param_1 + 0xc);
    cVar1 = *pcVar3;
  }
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  return param_2;
}
