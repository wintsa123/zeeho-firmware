// 功能：实现 shape：处理相关业务逻辑；调用 QTextEngine::shape、FUN_41b1dfc0、FUN_41b185d8、QTextDocument::documentLayout、QTextBlock::position，根据条件分支处理，返回处理结果。
// 名称：shape
// 地址：0x41b1a3cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::shape(int) const */

void __thiscall QTextEngine::shape(QTextEngine *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  QScriptItem *pQVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  QScriptItem aQStack_20 [8];

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(this + 0x5c));
  if ((*(byte *)(iVar1 + 5) & 0xe0) == 0xe0) {
    FUN_41b185d8(*(undefined4 *)(this + 0x5c),1);
    if (*(int *)(this + 0x28) != 0) {
      piVar2 = (int *)QTextDocument::documentLayout(*(QTextDocument **)(*(int *)(this + 0x28) + 4));
      pcVar7 = *(code **)(*piVar2 + 0x4c);
      piVar3 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1);
      iVar6 = *piVar3;
      iVar1 = QTextBlock::position((QTextBlock *)(this + 0x28));
      FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1);
      format(aQStack_20);
      (*pcVar7)(piVar2,param_1,this,iVar6 + iVar1,aQStack_20);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
    }
  }
  else {
    iVar1 = FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1);
    if ((*(byte *)(iVar1 + 5) & 0xe0) == 0xc0) {
      pQVar4 = (QScriptItem *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c));
      iVar1 = FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1);
      iVar6 = FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1);
      iVar5 = FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),param_1);
      fontEngine(this,pQVar4,(QFixed *)(iVar1 + 0xc),(QFixed *)(iVar6 + 8),(QFixed *)(iVar5 + 0x10))
      ;
    }
    else {
      shapeText(this,param_1);
    }
  }
  return;
}
