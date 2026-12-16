// 功能：实现 textFormats：处理相关业务逻辑；调用 QTextBlock::textFormats、position、FUN_41b1da8e、length、QTextCharFormat::QTextCharFormat，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：textFormats
// 地址：0x41b26e74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::textFormats() const */

void QTextBlock::textFormats(void)

{
  undefined4 *in_r0;
  int iVar1;
  int iVar2;
  QTextBlock *in_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_48;
  int iStack_44;
  QTextFormat aQStack_40 [8];
  int local_38;
  int local_34;
  QTextCharFormat aQStack_30 [12];

  iVar5 = *(int *)in_r1;
  *in_r0 = &QArrayData::shared_null;
  if ((iVar5 != 0) && (*(int *)(in_r1 + 4) != 0)) {
    iVar5 = iVar5 + 0x7c;
    iVar1 = position(in_r1);
    piVar4 = (int *)(*(int *)in_r1 + 0x98);
    iVar7 = -1;
    iStack_44 = FUN_41b1da8e(piVar4,iVar1,0);
    local_48 = piVar4;
    iVar2 = length(in_r1);
    iVar3 = 0;
    iVar6 = 0;
    iVar1 = FUN_41b1da8e(piVar4,iVar2 + iVar1 + -1,0);
    while( true ) {
      if ((piVar4 == local_48) && (iStack_44 == iVar1)) break;
      iVar2 = *local_48 + iStack_44 * 0x20;
      if (*(int *)(iVar2 + 0x1c) != iVar7) {
        if (0 < iVar3 - iVar6) {
          QTextCharFormat::QTextCharFormat(aQStack_30);
          local_38 = iVar6;
          local_34 = iVar3 - iVar6;
          FUN_41b1d890(aQStack_40,iVar5,iVar7);
          QTextFormat::operator=((QTextFormat *)aQStack_30,aQStack_40);
          QTextFormat::~QTextFormat(aQStack_40);
          FUN_41b277cc();
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
        }
        iVar7 = *(int *)(iVar2 + 0x1c);
        iVar6 = iVar3;
      }
      iVar3 = iVar3 + *(int *)(iVar2 + 0x14);
      FUN_41b2766e(&local_48);
    }
    if (0 < iVar3 - iVar6) {
      QTextCharFormat::QTextCharFormat(aQStack_30);
      local_38 = iVar6;
      local_34 = iVar3 - iVar6;
      FUN_41b1d890(aQStack_40,iVar5,iVar7);
      QTextFormat::operator=((QTextFormat *)aQStack_30,aQStack_40);
      QTextFormat::~QTextFormat(aQStack_40);
      FUN_41b277cc();
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
    }
  }
  return;
}
