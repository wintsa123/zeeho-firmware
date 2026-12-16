// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inet_pton、FUN_00020ab0，根据条件分支处理，返回处理结果。
// 名称：FUN_00020b78
// 地址：0x20b78
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020b78(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [16];

  iVar1 = inet_pton(2,param_1,auStack_24);
  if (0 < iVar1) {
    uVar2 = FUN_00020ab0(2,auStack_24,param_1,param_2);
    return uVar2;
  }
  iVar1 = inet_pton(10,param_1,auStack_20);
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = FUN_00020ab0(10,auStack_20,param_1,param_2);
  return uVar2;
}
