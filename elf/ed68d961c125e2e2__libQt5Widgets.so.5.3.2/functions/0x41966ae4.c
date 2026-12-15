// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::invokeMethod，使用字符串 "_q_updateScenePosDescendants"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41966ae4
// 地址：0x41966ae4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41966ae4(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  while (*(int *)(iVar1 + 0x40) != 0) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0x40) + 4);
    *(byte *)(iVar1 + 0xac) = *(byte *)(iVar1 + 0xac) & 0xbf | (byte)((param_3 & 1) << 6);
  }
  if ((param_3 == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x69) << 0x1f))) {
    *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 1;
    QMetaObject::invokeMethod
              (*(undefined4 *)(param_1 + 4),"_q_updateScenePosDescendants",2,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0,0,0,0,0,0,0);
  }
  return;
}
