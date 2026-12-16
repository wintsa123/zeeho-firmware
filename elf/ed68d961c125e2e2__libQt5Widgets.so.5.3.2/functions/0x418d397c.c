// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d46f8、QHashData::firstNode、QHashData::nextNode、QAbstractButton::setText、FUN_4186e0ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d397c
// 地址：0x418d397c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d397c(int param_1,int param_2,undefined4 param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  int local_1c;
  undefined4 uStack_18;

  iVar3 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_418d46f8(param_1 + 0x124);
  pNVar2 = *(Node **)(param_1 + 0x124);
  FUN_418d46f8(param_1 + 0x124);
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x124)); pNVar2 != pNVar1;
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x34))
              (&local_1c,QGuiApplicationPrivate::platform_theme,*(undefined4 *)(pNVar1 + 0xc),
               *(code **)(*QGuiApplicationPrivate::platform_theme + 0x34),iVar3);
    if (*(int *)(local_1c + 4) != 0) {
      QAbstractButton::setText(*(QString **)(pNVar1 + 8));
    }
    FUN_4186e0ca(&local_1c);
  }
  return;
}
