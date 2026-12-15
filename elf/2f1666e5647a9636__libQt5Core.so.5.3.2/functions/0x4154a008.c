// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_415492c2、FUN_4154a2e8、FUN_41549e4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4154a008
// 地址：0x4154a008
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a008(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24;
  int iStack_20;

  local_24 = param_2;
  iStack_20 = param_3;
  uVar1 = FUN_4154a2e4(param_5);
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 2) = 1;
    uVar3 = FUN_415492c2(2,&local_24);
    *param_1 = uVar3;
    if (local_24 != 0) {
      return;
    }
    *(undefined1 *)((int)param_1 + 9) = 1;
  }
  else {
    iVar2 = FUN_4154a2e8(param_5,param_3 + param_4);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_41549e4a(param_1,param_2,param_5);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_4154a2e8(param_5,uVar1);
  return;
}
