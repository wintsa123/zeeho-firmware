// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011e5e、FUN_000326da、FUN_000324dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033132
// 地址：0x33132
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00033132(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  FUN_00011e5e(param_5,0x2a8,param_3,param_4,param_4);
  *(int *)(param_5 + 0x150) = param_4;
  if (param_4 == 0) {
    *(undefined2 *)(param_5 + 0x16e) = 0xffff;
  }
  puVar1 = (undefined1 *)FUN_000326da(param_1,param_2,param_3,param_5 + 0x170);
  puVar3 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    puVar3 = puVar1 + 4;
    if (param_3 < puVar3) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      uVar2 = FUN_000324dc(param_5 + 0x170);
      *(undefined4 *)(param_5 + 4) = uVar2;
      *(ushort *)(param_5 + 0x270) = CONCAT11(*puVar1,puVar1[1]);
      *(ushort *)(param_5 + 0x272) = CONCAT11(puVar1[2],puVar1[3]);
    }
  }
  return puVar3;
}
