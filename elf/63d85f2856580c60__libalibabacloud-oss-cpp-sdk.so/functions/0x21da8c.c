// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021eaec、FUN_0021d7aa、FUN_0021e538、FUN_0021fed4、FUN_0021da2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021da8c
// 地址：0x21da8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021da8c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 uStack00000000;
  undefined1 uStack00000020;
  int local_38;
  undefined4 local_34 [2];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_34[0] = param_1;
  local_18 = param_2;
  local_14 = param_2;
  while (iVar1 = local_14, local_14 < (int)(param_3 - 1) / 2) {
    local_14 = (local_14 + 1) * 2;
    uVar2 = FUN_0021eaec(local_34,local_14);
    uVar3 = FUN_0021eaec(local_34,local_14 + -1);
    iVar4 = FUN_0021d7aa(&uStack00000020,uVar2,uVar3);
    if (iVar4 != 0) {
      local_14 = local_14 + -1;
    }
    local_28 = FUN_0021eaec(local_34,local_14);
    uVar2 = FUN_0021e538(&local_28);
    puVar5 = (undefined4 *)FUN_0021fed4(uVar2);
    local_24 = FUN_0021eaec(local_34,iVar1);
    puVar6 = (undefined4 *)FUN_0021e538(&local_24);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar7 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar7;
    uVar2 = puVar5[5];
    uVar3 = puVar5[6];
    uVar7 = puVar5[7];
    puVar6[4] = puVar5[4];
    puVar6[5] = uVar2;
    puVar6[6] = uVar3;
    puVar6[7] = uVar7;
  }
  local_38 = local_14;
  if (((param_3 & 1) == 0) && (local_14 == (int)(param_3 - 2) / 2)) {
    local_14 = (local_14 + 1) * 2;
    local_20 = FUN_0021eaec(local_34,local_14 + -1);
    uVar2 = FUN_0021e538(&local_20);
    puVar5 = (undefined4 *)FUN_0021fed4(uVar2);
    local_1c = FUN_0021eaec(local_34,iVar1);
    puVar6 = (undefined4 *)FUN_0021e538(&local_1c);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar7 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar7;
    uVar2 = puVar5[5];
    uVar3 = puVar5[6];
    uVar7 = puVar5[7];
    puVar6[4] = puVar5[4];
    puVar6[5] = uVar2;
    puVar6[6] = uVar3;
    puVar6[7] = uVar7;
    local_38 = local_14 + -1;
  }
  uVar2 = FUN_0021da2e(&uStack00000020);
  FUN_0021dc0c(auStack_2c,uVar2);
  puVar5 = (undefined4 *)FUN_0021fed4(&param_5);
  FUN_0021dc28(local_34[0],local_38,local_18,puVar5[7],*puVar5,puVar5[1],puVar5[2],puVar5[3],
               puVar5[4],puVar5[5],puVar5[6],puVar5[7],auStack_2c);
  return;
}
