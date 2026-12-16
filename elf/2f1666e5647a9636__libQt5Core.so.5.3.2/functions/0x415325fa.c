// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f1e0、FUN_4152e6c0、FUN_415316a8、FUN_4152f22a，包含循环遍历，读写参数对象字段。
// 名称：FUN_415325fa
// 地址：0x415325fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415325fa(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = *param_1;
  for (puVar2 = (undefined4 *)param_1[0x2e]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    uVar4 = *puVar2;
    uVar1 = FUN_4152f1e0(uVar3);
    FUN_4152e6c0(uVar4,uVar1);
    uVar1 = FUN_415316a8(uVar3,0x17);
    FUN_4152f22a(uVar3,param_1 + 0x37,uVar1);
    uVar1 = FUN_415316a8(uVar3,0x16);
    FUN_4152e6c0(uVar1,puVar2[1]);
  }
  param_1[0x2e] = 0;
  return;
}
