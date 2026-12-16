// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a20c、FUN_4150a286、FUN_41507d9c、FUN_4150a0d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41507dc8
// 地址：0x41507dc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41507dc8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = param_1 + 1;
  FUN_4150a20c(puVar2,1,param_3,param_4,param_4);
  uVar3 = *param_1;
  puVar1 = (undefined4 *)FUN_4150a286(puVar2);
  uVar3 = FUN_41507d9c(uVar3,param_2);
  *puVar1 = uVar3;
  FUN_4150a0d6(param_1 + 2,puVar2);
  param_1[0xb] = 0x7fffffff;
  param_1[0xc] = 0;
  if (param_2 - 1 < 0xe) {
    param_1[5] = 0x10000 << (param_2 & 0xff);
  }
  return;
}
