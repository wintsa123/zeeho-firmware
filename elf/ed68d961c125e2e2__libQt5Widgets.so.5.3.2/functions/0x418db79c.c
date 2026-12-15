// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d7bcc、FUN_418dc2e8、FUN_418d8548、FUN_418dc764、operator_new，根据条件分支处理。
// 名称：FUN_418db79c
// 地址：0x418db79c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418db79c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  FUN_418d7bcc(auStack_2c,param_1,param_2);
  iVar1 = FUN_418dc2e8(auStack_2c);
  if (iVar1 == 0) {
    uVar2 = FUN_418d8548(param_1,auStack_2c);
    puVar3 = (undefined4 *)FUN_418dc764(auStack_2c);
    uVar5 = *puVar3;
    pvVar4 = operator_new(0xc);
    FUN_418d4fd6(pvVar4,param_3);
    FUN_418db688(uVar2,uVar5,pvVar4);
    QObject::objectName();
    FUN_418d7aac(auStack_28,param_1,auStack_24);
    FUN_4186e0ca(auStack_24);
    iVar1 = FUN_418dc2e8(auStack_28);
    if (iVar1 == 0) {
      FUN_418d86b6(param_1,auStack_28);
    }
    FUN_4189290c(auStack_28);
  }
  FUN_4189290c(auStack_2c);
  return;
}
