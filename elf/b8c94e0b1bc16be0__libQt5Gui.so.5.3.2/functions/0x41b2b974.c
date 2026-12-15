// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFrame::parentFrame、FUN_41ae827e、FUN_41b2c654、FUN_41b2c6bc、QTextFormat::hasProperty，使用字符串 " <table"，根据条件分支处理。
// 名称：FUN_41b2b974
// 地址：0x41b2b974
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2b974(undefined4 param_1,QTextFrame *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  QTextFormat aQStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;

  iVar1 = QTextFrame::parentFrame(param_2);
  if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = 0;
  }
  FUN_41ae827e((QTextFormat *)&local_2c,"\n<table");
  FUN_41b2c654(param_1,local_2c,uStack_28);
  FUN_41b2c6bc(aQStack_34,param_2);
  iVar2 = QTextFormat::hasProperty((int)aQStack_34);
  if (iVar2 != 0) {
    fVar3 = (float)QTextFormat::doubleProperty(aQStack_34,0x4000);
    QString::number((double)fVar3,(char)(QTextFormat *)&local_2c,0x67);
    FUN_41b28ef8(param_1,"border",(QTextFormat *)&local_2c);
    FUN_41ad6ade((QTextFormat *)&local_2c);
  }
  FUN_41b2991c(param_1,aQStack_34,iVar1);
  QTextFormat::lengthProperty((QTextFormat *)&local_2c,(int)aQStack_34);
  FUN_41b28f58(param_1,"width",(QTextFormat *)&local_2c);
  QTextFormat::lengthProperty((QTextFormat *)&local_2c,(int)aQStack_34);
  FUN_41b28f58(param_1,"height",(QTextFormat *)&local_2c);
  if (iVar1 == 0) {
    FUN_41b2b870(param_1,aQStack_34);
  }
  FUN_41b172be(param_1,0x3e);
  FUN_41ae827e((QTextFormat *)&local_2c,"\n<tr>\n<td style=\"border: none;\">");
  FUN_41b2c654(param_1,local_2c,uStack_28);
  QTextFrame::begin();
  FUN_41b2ba94(param_1,(QTextFormat *)&local_2c);
  FUN_41ae827e((QTextFormat *)&local_2c,"</td></tr></table>");
  FUN_41b2c654(param_1,local_2c,uStack_28);
  QTextFormat::~QTextFormat(aQStack_34);
  return;
}
