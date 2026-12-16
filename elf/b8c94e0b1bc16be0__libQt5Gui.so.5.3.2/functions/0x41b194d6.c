// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 QTextEngine::validate、operator_new、LayoutData::LayoutData、QTextBlock::text、FUN_41ad6ade，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：validate
// 地址：0x41b194d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::validate() const */

void QTextEngine::validate(void)

{
  int in_r0;
  LayoutData *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_20 [3];

  if (*(int *)(in_r0 + 0x5c) == 0) {
    local_20[0] = in_r0;
    this = operator_new(0x38);
    LayoutData::LayoutData(this);
    *(LayoutData **)(in_r0 + 0x5c) = this;
    if (*(int *)(in_r0 + 0x28) == 0) {
      QString::operator=((QString *)(this + 0x34),(QString *)(in_r0 + 0x18));
    }
    else {
      QTextBlock::text();
      iVar3 = *(int *)(this + 0x34);
      *(int *)(this + 0x34) = local_20[0];
      local_20[0] = iVar3;
      FUN_41ad6ade((QTextBlock *)local_20);
      if (*(int *)(in_r0 + 0x38) << 0x1e < 0) {
        iVar3 = *(int *)(in_r0 + 0x5c);
        QTextBlock::next();
        iVar1 = QTextBlock::isValid((QTextBlock *)local_20);
        if (iVar1 == 0) {
          uVar2 = 0x20;
        }
        else {
          uVar2 = 0xb6;
        }
        FUN_41b172be(iVar3 + 0x34,uVar2);
      }
    }
    puVar4 = *(undefined4 **)(in_r0 + 0x6c);
    if ((puVar4 != (undefined4 *)0x0) && ((QChar *)*puVar4 != (QChar *)0xffffffff)) {
      QString::insert(*(int *)(in_r0 + 0x5c) + 0x34,(QChar *)*puVar4,
                      puVar4[1] + *(int *)(puVar4[1] + 0xc));
    }
  }
  return;
}
