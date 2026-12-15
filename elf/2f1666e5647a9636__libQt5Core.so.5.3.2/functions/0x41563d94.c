// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156aa40、QString::append，根据条件分支处理。
// 名称：FUN_41563d94
// 地址：0x41563d94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41563d94(QString *param_1,QString *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 != 0) {
    iVar1 = *(int *)param_2;
    iVar1 = FUN_4156aa40(param_1,*(int *)(iVar1 + 0xc) + iVar1,
                         *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2 + iVar1,param_3,param_4,
                         param_2,param_3);
    if (iVar1 != 0) {
      return;
    }
  }
  QString::append(param_1,param_2);
  return;
}
