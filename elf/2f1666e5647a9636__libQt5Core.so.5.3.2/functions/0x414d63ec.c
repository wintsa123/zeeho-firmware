// 功能：QVariantAnimation：设置 KeyValues。
// 名称：setKeyValues
// 地址：0x414d63ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::setKeyValues(QVector<QPair<float, QVariant> > const&) */

void __thiscall QVariantAnimation::setKeyValues(QVariantAnimation *this,QVector *param_1)

{
  int iVar1;
  QVector *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QVector *local_1c;

  iVar4 = *(int *)(this + 4);
  local_1c = param_1;
  if (*(int *)param_1 != *(int *)(iVar4 + 0xb8)) {
    FUN_414d6b60(&local_1c);
    pQVar2 = *(QVector **)(iVar4 + 0xb8);
    *(QVector **)(iVar4 + 0xb8) = local_1c;
    local_1c = pQVar2;
    FUN_414d6a30(&local_1c);
  }
  FUN_414d6d90(iVar4 + 0xb8);
  iVar3 = *(int *)(iVar4 + 0xb8) + *(int *)(*(int *)(iVar4 + 0xb8) + 0xc);
  iVar1 = FUN_414d6dc0(iVar4 + 0xb8);
  if (iVar1 != iVar3) {
    FUN_414d71dc(iVar3,iVar1,(0x1f - LZCOUNT((iVar1 - iVar3 >> 3) * -0x55555555)) * 2,0x414d57c3,
                 this);
    if (iVar1 - iVar3 < 0x181) {
      FUN_414d6f04(iVar3,iVar1,0x414d57c3);
    }
    else {
      iVar5 = iVar3 + 0x180;
      FUN_414d6f04(iVar3,iVar5,0x414d57c3);
      for (; iVar1 != iVar5; iVar5 = iVar5 + 0x18) {
        FUN_414d6ebc(iVar5,0x414d57c3);
      }
    }
  }
  FUN_414d5cf0(iVar4,1);
  return;
}
