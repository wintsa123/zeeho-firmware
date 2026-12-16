// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415791b0、operator_new、QSocketNotifier::QSocketNotifier、QSocketNotifier::setEnabled、QObject::connect，使用字符串 "1_q_canWrite()"，并访问全局量 LAB_415793e2，根据条件分支处理。
// 名称：FUN_41579258
// 地址：0x41579258
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41579258(int param_1,int param_2)

{
  int iVar1;
  QSocketNotifier *pQVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  QIODevice *this;
  char *pcVar6;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  this = *(QIODevice **)(param_1 + 4);
  if ((param_2 == param_1 + 0x108) && (*(int *)(param_1 + 0x84) == 1)) {
    *(undefined4 *)(param_2 + 0x24) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
    return 1;
  }
  bVar5 = *(byte *)(param_2 + 0x2c) & 3;
  if ((*(byte *)(param_2 + 0x2c) & 3) == 0) {
    iVar1 = FUN_415791b0(param_2 + 0x24);
    if (iVar1 != 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x28) == 0) {
      return 1;
    }
    if (param_2 == param_1 + 0xa8) {
      pQVar2 = operator_new(8);
      QSocketNotifier::QSocketNotifier(pQVar2,*(undefined4 *)(param_2 + 0x28),1,this);
      *(QSocketNotifier **)(param_2 + 8) = pQVar2;
      QSocketNotifier::setEnabled(pQVar2,false);
      pcVar6 = "1_q_canWrite()";
      pQVar2 = *(QSocketNotifier **)(param_2 + 8);
    }
    else {
      pQVar2 = operator_new(8);
      QSocketNotifier::QSocketNotifier(pQVar2,*(undefined4 *)(param_2 + 0x24),0,this);
      *(QSocketNotifier **)(param_2 + 8) = pQVar2;
      if (param_2 == param_1 + 0xd8) {
        pcVar6 = "1_q_canReadStandardOutput()";
      }
      else {
        pcVar6 = "1_q_canReadStandardError()";
      }
    }
    QObject::connect((QObject *)&local_28,pQVar2,"2activated(int)",this,pcVar6,0);
    QMetaObject::Connection::~Connection((Connection *)&local_28);
    return 1;
  }
  if (bVar5 != 3) {
    if (bVar5 == 1) {
      iVar1 = *(int *)(param_2 + 4) + 0xa8;
    }
    else {
      iVar1 = param_2;
      param_2 = *(int *)(param_2 + 4) + 0xd8;
    }
    if (*(int *)(param_2 + 0x28) != -1) {
      return 1;
    }
    if (*(int *)(iVar1 + 0x24) != -1) {
      return 1;
    }
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    iVar3 = FUN_415791b0(&local_28);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x24) = local_28;
      *(undefined4 *)(param_2 + 0x28) = local_24;
      return 1;
    }
    return 0;
  }
  FUN_414dc7d4(&local_2c,param_2);
  if (param_2 == param_1 + 0xa8) {
    iVar1 = *(int *)(local_2c + 0xc);
    *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
    iVar1 = FUN_4157844c(iVar1 + local_2c,0,0x1ff);
    *(int *)(param_2 + 0x24) = iVar1;
    if (iVar1 != -1) goto LAB_415793e2;
    QMetaObject::tr((char *)&local_28,(char *)&QProcess::staticMetaObject,0x41684dcf);
    QIODevice::setErrorString(this,(QString *)&local_28);
  }
  else {
    iVar1 = *(int *)(local_2c + 0xc);
    uVar4 = 0x241;
    *(undefined4 *)(param_2 + 0x24) = 0xffffffff;
    if ((*(byte *)(param_2 + 0x2c) & 8) != 0) {
      uVar4 = 0x441;
    }
    iVar1 = FUN_4157844c(iVar1 + local_2c,uVar4,0x1b6);
    *(int *)(param_2 + 0x28) = iVar1;
    if (iVar1 != -1) {
LAB_415793e2:
      uVar4 = 1;
      goto LAB_415793e4;
    }
    QMetaObject::tr((char *)&local_28,(char *)&QProcess::staticMetaObject,0x41684dfc);
    QIODevice::setErrorString(this,(QString *)&local_28);
  }
  FUN_414d7bdc(&local_28);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  QProcess::error((QProcess *)this);
  FUN_4155ac3e(param_1);
  uVar4 = 0;
LAB_415793e4:
  FUN_414d7bbc(&local_2c);
  return uVar4;
}
