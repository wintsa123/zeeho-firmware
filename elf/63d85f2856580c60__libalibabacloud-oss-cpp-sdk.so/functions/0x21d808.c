// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e538、FUN_0021fed4、FUN_002200b8、FUN_0021da60，包含循环遍历。
// 名称：FUN_0021d808
// 地址：0x21d808
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d808(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_40 [4];
  undefined4 local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_40[0] = param_2;
  local_3c[0] = param_1;
  uVar1 = FUN_0021e538(local_3c);
  puVar2 = (undefined4 *)FUN_0021fed4(uVar1);
  local_30 = *puVar2;
  uStack_2c = puVar2[1];
  uStack_28 = puVar2[2];
  uStack_24 = puVar2[3];
  local_20 = puVar2[4];
  uStack_1c = puVar2[5];
  uStack_18 = puVar2[6];
  uStack_14 = puVar2[7];
  local_34 = local_3c[0];
  FUN_002200b8(&local_34);
  while (iVar3 = FUN_0021da60(local_40,&local_30,local_34), iVar3 != 0) {
    uVar1 = FUN_0021e538(&local_34);
    puVar2 = (undefined4 *)FUN_0021fed4(uVar1);
    puVar4 = (undefined4 *)FUN_0021e538(local_3c);
    uVar1 = puVar2[1];
    uVar5 = puVar2[2];
    uVar6 = puVar2[3];
    *puVar4 = *puVar2;
    puVar4[1] = uVar1;
    puVar4[2] = uVar5;
    puVar4[3] = uVar6;
    uVar1 = puVar2[5];
    uVar5 = puVar2[6];
    uVar6 = puVar2[7];
    puVar4[4] = puVar2[4];
    puVar4[5] = uVar1;
    puVar4[6] = uVar5;
    puVar4[7] = uVar6;
    local_3c[0] = local_34;
    FUN_002200b8(&local_34);
  }
  puVar2 = (undefined4 *)FUN_0021fed4(&local_30);
  puVar4 = (undefined4 *)FUN_0021e538(local_3c);
  uVar1 = puVar2[1];
  uVar5 = puVar2[2];
  uVar6 = puVar2[3];
  *puVar4 = *puVar2;
  puVar4[1] = uVar1;
  puVar4[2] = uVar5;
  puVar4[3] = uVar6;
  uVar1 = puVar2[5];
  uVar5 = puVar2[6];
  uVar6 = puVar2[7];
  puVar4[4] = puVar2[4];
  puVar4[5] = uVar1;
  puVar4[6] = uVar5;
  puVar4[7] = uVar6;
  return;
}
