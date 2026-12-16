// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158c730、FUN_4158c8e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158ca42
// 地址：0x4158ca42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158ca42(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;

  if (param_2 - param_1 < 0x39) {
    FUN_4158c730(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    iVar1 = param_2 - param_1 >> 3;
    iVar2 = param_1 + iVar1 * 4;
    FUN_4158ca42(param_1,iVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_4158ca42(iVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_4158c8e0(param_1,iVar2,param_2,(iVar1 << 2) >> 2,param_2 - iVar2 >> 2,param_3,param_4,
                 param_5,param_6,param_7,param_8,param_9);
  }
  return;
}
