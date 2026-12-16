// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41950222、FUN_41950282，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41950460
// 地址：0x41950460
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950460(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = ((param_2 - param_1 >> 3) + 1) / 2;
  iVar2 = param_1 + iVar1 * 8;
  if (param_4 < iVar1) {
    FUN_41950460(param_1,iVar2,param_3,param_4,param_5);
    FUN_41950460(iVar2,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_41950222(param_1,iVar2,param_3,param_5);
    FUN_41950222(iVar2,param_2,param_3,param_5);
  }
  FUN_41950282(param_1,iVar2,param_2,(iVar1 << 3) >> 3,param_2 - iVar2 >> 3,param_3,param_4,param_5)
  ;
  return;
}
