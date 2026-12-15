// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a0fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00195700
// 地址：0x195700
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00195700(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_001a0fc0(*param_1);
    if (iVar1 == 0) break;
    iVar2 = (*param_1 - 0x30) + iVar2 * 10;
    param_1 = param_1 + 1;
  }
  if (iVar2 != 0) {
    if (*param_1 == 0x24) {
      *param_2 = param_1 + 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
