// 功能：QTextBrowser：清除 History。
// 名称：clearHistory
// 地址：0x418ffa88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::clearHistory() */

void __thiscall QTextBrowser::clearHistory(QTextBrowser *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QUrl aQStack_30 [28];

  iVar2 = *(int *)(this + 4);
  FUN_419001ac(iVar2 + 0x1c4);
  if (*(int *)(*(int *)(iVar2 + 0x1c0) + 4) != 0) {
    iVar3 = iVar2 + 0x1c0;
    uVar1 = FUN_419000a8(iVar3);
    FUN_418ffdd4(aQStack_30,uVar1);
    FUN_419000c8(iVar3,0);
    FUN_41900014(iVar3,aQStack_30);
    QUrl::operator=((QUrl *)(iVar2 + 0x1c8),aQStack_30);
    FUN_418ffdfa(aQStack_30);
  }
  forwardAvailable(SUB41(this,0));
  backwardAvailable(SUB41(this,0));
  historyChanged(this);
  return;
}
