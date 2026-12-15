// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d7bcc、FUN_418dc2e8、FUN_418d8548、FUN_418dc764、operator_new，根据条件分支处理。
// 名称：FUN_418d86ee
// 地址：0x418d86ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d86ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  FUN_418d7bcc(&uStack_2c,param_1,param_2,param_4,param_1);
  iVar1 = FUN_418dc2e8(&uStack_2c);
  if (iVar1 == 0) {
    uVar2 = FUN_418d8548(param_1,&uStack_2c);
    puVar3 = (undefined4 *)FUN_418dc764(&uStack_2c);
    uVar5 = *puVar3;
    pvVar4 = operator_new(0xc);
    FUN_418d4fd6(pvVar4,param_3);
    FUN_418d7ed8(uVar2,uVar5,param_4,pvVar4);
    QObject::objectName();
    FUN_418d7aac(&uStack_28,param_1,&uStack_24);
    FUN_4186e0ca(&uStack_24);
    iVar1 = FUN_418dc2e8(&uStack_28);
    if (iVar1 == 0) {
      FUN_418d86b6(param_1,&uStack_28);
    }
    FUN_4189290c(&uStack_28);
  }
  FUN_4189290c(&uStack_2c);
  return;
}
