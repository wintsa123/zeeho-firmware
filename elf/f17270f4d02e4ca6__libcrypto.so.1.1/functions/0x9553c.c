// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090344，读写参数对象字段。
// 名称：FUN_0009553c
// 地址：0x9553c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0009553c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xb] = 0;
  param_1[0xc] = uVar1;
  FUN_00090344();
  FUN_00090344(param_1 + 5);
  return;
}
