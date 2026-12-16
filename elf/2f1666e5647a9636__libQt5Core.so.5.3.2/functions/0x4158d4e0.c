// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158ced6、FUN_4158d2ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158d4e0
// 地址：0x4158d4e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d4e0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;

  iVar1 = ((param_2 - param_1 >> 2) + 1) / 2;
  iVar2 = param_1 + iVar1 * 4;
  if (param_4 < iVar1) {
    FUN_4158d4e0(param_1,iVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11);
    FUN_4158d4e0(iVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11);
  }
  else {
    FUN_4158ced6(param_1,iVar2,param_3,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
    FUN_4158ced6(iVar2,param_2,param_3,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
  }
  FUN_4158d2ba(param_1,iVar2,param_2,(iVar1 << 2) >> 2,param_2 - iVar2 >> 2,param_3,param_4,param_5,
               param_6,param_7,param_8,param_9,param_10,param_11);
  return;
}
