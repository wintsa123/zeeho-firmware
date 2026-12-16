// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dlclose、QString::clear、QMetaObject::tr、QString::arg、FUN_415980c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4159813c
// 地址：0x4159813c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4159813c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char acStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24 [2];

  iVar1 = dlclose(*param_1);
  if (iVar1 == 0) {
    QString::clear();
  }
  else {
    uVar3 = 0xffff;
    QMetaObject::tr(acStack_30,(char *)&QLibrary::staticMetaObject,0x41688631);
    uVar2 = CONCAT22(uVar3,0x20);
    QString::arg(auStack_2c,acStack_30,param_1 + 1,0,uVar2);
    uVar3 = (undefined2)((uint)uVar2 >> 0x10);
    FUN_415980c8(auStack_28);
    QString::arg(local_24,auStack_2c,auStack_28,0,CONCAT22(uVar3,0x20));
    uVar2 = param_1[9];
    param_1[9] = local_24[0];
    local_24[0] = uVar2;
    FUN_414d7bdc(local_24);
    FUN_414d7bdc(auStack_28);
    FUN_414d7bdc(auStack_2c);
    FUN_414d7bdc(acStack_30);
  }
  return iVar1 == 0;
}
