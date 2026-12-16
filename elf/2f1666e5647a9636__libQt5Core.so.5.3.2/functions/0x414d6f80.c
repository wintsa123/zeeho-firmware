// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d596e、FUN_414d6af6、FUN_414d6aaa、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d6f80
// 地址：0x414d6f80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6f80(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_40 [8];
  QVariant aQStack_38 [20];

  iVar2 = param_2;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar3 = (iVar2 + 1) * 2;
    iVar1 = (iVar2 + 1) * 0x30;
    iVar1 = FUN_414d596e(param_5,iVar1 + param_1,iVar1 + -0x18 + param_1);
    if (iVar1 != 0) {
      iVar3 = iVar3 + -1;
    }
    FUN_414d6af6(iVar2 * 0x18 + param_1,iVar3 * 0x18 + param_1);
    iVar2 = iVar3;
  }
  if ((-1 < param_3 << 0x1f) && (iVar2 == (param_3 + -2) / 2)) {
    iVar3 = iVar2 + 1;
    iVar1 = iVar2 * 0x18;
    iVar2 = iVar3 * 2 + -1;
    FUN_414d6af6(iVar1 + param_1,iVar3 * 0x30 + param_1 + -0x18);
  }
  FUN_414d6aaa(auStack_40,param_4);
  iVar1 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while (iVar3 = iVar1 >> 1, param_2 < iVar2) {
    iVar4 = iVar3 * 0x18 + param_1;
    iVar1 = (*param_5)(iVar4,auStack_40);
    if (iVar1 == 0) break;
    FUN_414d6af6(iVar2 * 0x18 + param_1,iVar4);
    iVar1 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
    iVar2 = iVar3;
  }
  FUN_414d6af6(iVar2 * 0x18 + param_1,auStack_40);
  QVariant::~QVariant(aQStack_38);
  return;
}
