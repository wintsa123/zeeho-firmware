// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021b1a、FUN_00021b64、QString::startsWith、FUN_00021b42、QRegExp::QRegExp，使用字符串 "^<\\?xml\\s+(version\\s*=\\s*(([\'"])[-a-zA-Z…"，并访问全局量 DAT_0002b720，根据条件分支处理。
// 名称：FUN_00022c48
// 地址：0x22c48
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00022c48(QRegExp *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [4];
  QString aQStack_2c [4];
  int local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_00021b1a(&local_20,&DAT_0002b720);
  FUN_00021b64(auStack_30,local_20,uStack_1c);
  iVar1 = QString::startsWith(param_1,auStack_30,1);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_00021b42(&local_20,
                 "^<\\?xml\\s+(version\\s*=\\s*(([\'\"])[-a-zA-Z0-9_.:]+\\3))?\\s*(encoding\\s*=\\s*(([\'\"])[A-Za-z][-a-zA-Z0-9_.]*\\6))?\\s*\\?>"
                 ,0xffffffff);
    QRegExp::QRegExp((QRegExp *)aQStack_2c,&local_20,1,0);
    FUN_00021dbe(&local_20);
    FUN_00021b1a(&local_20,&DAT_0002b307);
    FUN_00021b64(auStack_24,local_20,uStack_1c);
    piVar2 = (int *)QString::replace(param_1,aQStack_2c);
    local_28 = *piVar2;
    FUN_00021d28();
    FUN_00021dbe(auStack_24);
    if (*(int *)(*(int *)param_1 + 4) == *(int *)(local_28 + 4)) {
      QString::operator=((QString *)param_1,(QString *)&local_28);
      FUN_00021dbe((QString *)&local_28);
      QRegExp::~QRegExp((QRegExp *)aQStack_2c);
    }
    else {
      iVar1 = 0;
      FUN_00021dbe((QString *)&local_28);
      QRegExp::~QRegExp((QRegExp *)aQStack_2c);
    }
  }
  FUN_00021dbe(auStack_30);
  return iVar1;
}
