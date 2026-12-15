// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32、FUN_0004cd64、FUN_0004cd80、avio_rb16、FUN_0004cdd4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e34c
// 地址：0x5e34c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e34c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_1c [2];

  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + (*(int *)(param_1 + 0x18) + 0x3fffffff) * 4);
  avio_rb32(param_2);
  FUN_0004cd64(param_1,param_2,local_1c);
  if (local_1c[0] == 3) {
    FUN_0004cd80(param_2,0);
  }
  else {
    avio_rb16(param_2);
  }
  FUN_0004cd64(param_1,param_2,local_1c);
  if (local_1c[0] == 4) {
    FUN_0004cdd4(param_1,uVar1,param_2);
  }
  return 0;
}
