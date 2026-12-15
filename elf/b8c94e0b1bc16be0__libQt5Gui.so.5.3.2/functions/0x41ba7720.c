// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab334、FUN_41afc2d0、FUN_41baa2d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba7720
// 地址：0x41ba7720
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7720(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [20];

  FUN_41bab334(*(undefined4 *)(param_1 + 0x14),0x15,param_2,4,1);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
    FUN_41afc2d0(auStack_20,param_2);
    FUN_41baa2d0(iVar1,auStack_20);
  }
  return;
}
