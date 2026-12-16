// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b4e60、FUN_418a8dfc、FUN_418a8c8c、FUN_418a8e74、FUN_418ac54c，操作全局量 DAT_41a3a5f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ae128
// 地址：0x418ae128
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418ae128(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [24];
  int local_50;

  bVar2 = false;
  if (param_2 != 0) {
    if (((param_3 == 0) || (param_4 == 0)) || ((DAT_41a3a5f0 != 0 && (DAT_41a3a5f0 != param_1)))) {
      bVar2 = false;
    }
    else {
      FUN_418b4e60(auStack_6c,param_1);
      uVar1 = FUN_418a8dfc(param_2);
      uVar3 = FUN_418a8c8c(*(undefined4 *)(param_3 + 8));
      uVar4 = FUN_418a8e74(uVar1);
      FUN_418ac54c(auStack_68,param_1,uVar1,0,uVar3 | uVar4);
      bVar2 = local_50 != 0;
      if (bVar2) {
        FUN_418aac20(auStack_68,param_4,0x11);
      }
      FUN_418b80d8(auStack_68);
      FUN_418b4e78(auStack_6c);
    }
  }
  return bVar2;
}
