// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2e3e4、QTextFrame::childFrames、QTextFrame::lastPosition、QTextFrame::firstPosition、FUN_41b2735a，操作全局量 LAB_41b2e488，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2e422
// 地址：0x41b2e422
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFrame * FUN_41b2e422(undefined4 param_1,int param_2)

{
  int iVar1;
  QTextFrame *pQVar2;
  int iVar3;
  int iVar4;
  QTextFrame *this;
  int iVar5;
  int local_24;

  local_24 = param_2;
  pQVar2 = (QTextFrame *)FUN_41b2e3e4();
  do {
    QTextFrame::childFrames();
    iVar5 = 0;
    iVar4 = (*(int *)(local_24 + 0xc) - *(int *)(local_24 + 8)) + -1;
    while (iVar5 <= iVar4) {
      iVar1 = iVar5 + iVar4 >> 1;
      this = *(QTextFrame **)(local_24 + (*(int *)(local_24 + 8) + iVar1) * 4 + 0x10);
      iVar3 = QTextFrame::lastPosition(this);
      if (iVar3 < param_2) {
        iVar5 = iVar1 + 1;
      }
      else {
        iVar4 = QTextFrame::firstPosition();
        if (iVar4 <= param_2) goto LAB_41b2e488;
        iVar4 = iVar1 + -1;
      }
    }
    this = (QTextFrame *)0x0;
LAB_41b2e488:
    FUN_41b2735a(&local_24);
    if (this == (QTextFrame *)0x0) {
      return pQVar2;
    }
    pQVar2 = this;
  } while( true );
}
