// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::testAttribute、QGuiApplication::devicePixelRatio，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41affe4c
// 地址：0x41affe4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41affe4c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QCoreApplication::testAttribute(0xd);
  if (iVar2 == 0) {
    return 0x3f800000;
  }
  if ((param_1 == 0) || (piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x4c), piVar1 == (int *)0x0)) {
    uVar3 = QGuiApplication::devicePixelRatio();
    return uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar1 + 0x6c))();
  return uVar3;
}
