// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d30e、FUN_0002a9f0。
// 名称：FUN_00030d00
// 地址：0x30d00
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00030d00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = (undefined4 *)*param_1;
  puVar3 = (undefined4 *)*puVar2;
  puVar4 = (undefined4 *)*puVar3;
  puVar1 = (undefined4 *)*puVar4;
  FUN_0002d30e(*puVar1,puVar1[1],param_2);
  FUN_0002a9f0(puVar4[1],param_2);
  puVar1 = (undefined4 *)puVar3[1];
  FUN_0002d30e(*puVar1,puVar1[1],param_2);
  FUN_0002a9f0(puVar2[1],param_2);
  FUN_0002d30e(*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1],param_2);
  return;
}
