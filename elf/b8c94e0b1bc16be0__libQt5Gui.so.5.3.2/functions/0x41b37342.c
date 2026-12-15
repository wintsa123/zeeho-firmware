// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c6dc、QTextFrame::iterator::currentFrame、QTextFrame::iterator::currentBlock、FUN_41b35f60、FUN_41b3708c，操作全局量 LAB_41b37418、LAB_41b373e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b37342
// 地址：0x41b37342
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b37342(undefined4 param_1,iterator *param_2,int param_3,undefined4 param_4,int *param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int local_64;
  undefined1 auStack_60 [8];
  QTextFormat aQStack_58 [8];
  iterator aiStack_50 [20];
  iterator aiStack_3c [24];

  do {
    iVar1 = FUN_41b2c6dc(param_2);
    if (iVar1 != 0) {
      return param_3;
    }
    iVar1 = QTextFrame::iterator::currentFrame(param_2);
    local_64 = -1;
    if (iVar1 == 0) {
      QTextFrame::iterator::currentBlock();
      iVar1 = FUN_41b35f60(param_1,aiStack_3c,param_4,&local_64,param_6,param_7);
    }
    else {
      iVar1 = FUN_41b3708c(param_1,iVar1,param_4,&local_64,param_6,param_7);
    }
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        if (local_64 < *param_5) {
LAB_41b37418:
          *param_5 = local_64;
          param_3 = iVar1;
        }
      }
      else if ((iVar1 == 1) && (*param_5 < local_64)) goto LAB_41b37418;
    }
    else {
      QTextFrame::iterator::iterator(aiStack_50,param_2);
      QTextFrame::iterator::iterator(aiStack_3c,aiStack_50);
      QTextFrame::iterator::operator++(aiStack_3c);
      iVar2 = QTextFrame::iterator::currentFrame(aiStack_50);
      if (iVar2 != 0) {
LAB_41b373e2:
        *param_5 = local_64;
        return iVar1;
      }
      QTextFrame::iterator::currentBlock();
      QTextBlock::blockFormat();
      iVar2 = FUN_41b36742(auStack_60,aQStack_58,aiStack_3c);
      QTextFormat::~QTextFormat(aQStack_58);
      if (iVar2 == 0) goto LAB_41b373e2;
    }
    QTextFrame::iterator::operator++(param_2);
  } while( true );
}
