// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f49c、operator_new。
// 名称：FUN_0021f4b2
// 地址：0x21f4b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f4b2(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = (undefined4 *)FUN_0021f49c(param_3);
  puVar2 = operator_new(0x20,param_2);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  uVar3 = puVar1[5];
  uVar4 = puVar1[6];
  uVar5 = puVar1[7];
  puVar2[4] = puVar1[4];
  puVar2[5] = uVar3;
  puVar2[6] = uVar4;
  puVar2[7] = uVar5;
  return;
}
