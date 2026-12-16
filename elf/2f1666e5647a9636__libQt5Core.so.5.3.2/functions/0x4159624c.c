// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dlsym、QMetaObject::tr、strlen、QString::fromLatin1_helper、QString::arg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4159624c
// 地址：0x4159624c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159624c(int *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  char acStack_40 [4];
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];

  if (*param_1 == 0) {
    return 0;
  }
  iVar1 = dlsym(*param_1);
  if (iVar1 == 0) {
    uVar5 = 0xffff;
    QMetaObject::tr(acStack_40,(char *)&QLibrary::staticMetaObject,0x4168864e);
    sVar2 = strlen(param_2);
    uStack_3c = QString::fromLatin1_helper(param_2,sVar2);
    uVar4 = CONCAT22(uVar5,0x20);
    QString::arg(auStack_38,acStack_40,&uStack_3c,0,uVar4);
    uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),0x20);
    QString::arg(auStack_34,auStack_38,param_1 + 1,0,uVar4);
    uVar5 = (undefined2)((uint)uVar4 >> 0x10);
    FUN_415980c8(auStack_30);
    QString::arg(aiStack_2c,auStack_34,auStack_30,0,CONCAT22(uVar5,0x20));
    iVar3 = param_1[9];
    param_1[9] = aiStack_2c[0];
    aiStack_2c[0] = iVar3;
    FUN_414d7bdc(aiStack_2c);
    FUN_414d7bdc(auStack_30);
    FUN_414d7bdc(auStack_34);
    FUN_414d7bdc(auStack_38);
    FUN_414d7bdc(&uStack_3c);
    FUN_414d7bdc(acStack_40);
  }
  else {
    QString::clear();
  }
  return iVar1;
}
