// 功能：SetupBongiovi::clickedItem：比较提示标签文本与翻译后的默认文案，选择输出或 Profile 模型，更新其选中行索引并打印 clickedItem 日志。
// 名称：clickedItem
// 地址：0x9c498
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::clickedItem(int) */

void __thiscall SetupBongiovi::clickedItem(SetupBongiovi *this,int param_1)

{
  int iVar1;
  SetupBongioviModel *this_00;
  QDebug *pQVar2;
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QLabel::text();
  QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0xb1773);
  iVar1 = operator==(aQStack_30,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QString::~QString(aQStack_30);
  if (iVar1 == 0) {
    this_00 = *(SetupBongioviModel **)(this + 0x3c);
  }
  else {
    this_00 = *(SetupBongioviModel **)(this + 0x38);
  }
  SetupBongioviModel::setLightIndex(this_00,param_1);
  local_2c = 1;
  uStack_28 = 0x360;
  local_24 = "src/extendedview/setupaudioset.cpp";
  local_20 = "void SetupBongiovi::clickedItem(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Setup Audio]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickedItem");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug((QDebug *)aQStack_30);
  return;
}
