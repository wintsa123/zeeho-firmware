// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290368、FUN_0028e33c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_002903a8
// 地址：0x2903a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002903a8(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 != 'F') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar2 + 1;
  if (pcVar2[1] == 'Y') {
    *(char **)(param_1 + 0xc) = pcVar2 + 2;
  }
  uVar1 = FUN_00290368(param_1,1);
  uVar1 = FUN_0028e33c(param_1,uVar1);
  if (**(char **)(param_1 + 0xc) == 'E') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
