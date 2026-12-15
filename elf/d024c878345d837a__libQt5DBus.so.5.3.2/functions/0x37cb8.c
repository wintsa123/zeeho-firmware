// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00037aa8、FUN_00022f08，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00037cb8
// 地址：0x37cb8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00037cb8(undefined4 *param_1,QString *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 uVar4;
  undefined4 extraout_r3;
  QString *pQStack_1c;

  pQStack_1c = param_2;
  puVar1 = (undefined4 *)(**(code **)*param_1)();
  uVar4 = 0xc74;
  uVar3 = extraout_r2;
  while( true ) {
    if (puVar1 == &QObject::staticMetaObject) {
      return 0;
    }
    FUN_00037aa8((QString *)&pQStack_1c,puVar1,uVar3,uVar4,param_1);
    iVar2 = operator==(param_2,(QString *)&pQStack_1c);
    FUN_00022f08((QString *)&pQStack_1c);
    if (iVar2 != 0) break;
    puVar1 = (undefined4 *)*puVar1;
    uVar4 = extraout_r3;
    uVar3 = extraout_r2_00;
  }
  return iVar2;
}
