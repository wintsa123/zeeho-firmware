// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001cbad8、FUN_001cbb66、FUN_001cbb86、FUN_001c7502、FUN_001c9d84，使用字符串 "vector::_M_realloc_insert"，根据条件分支处理。
// 名称：FUN_001c9de4
// 地址：0x1c9de4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c9de4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_38;
  int *local_34;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_38 = param_2;
  local_34 = param_1;
  local_18 = FUN_001cbad8(param_1,1,"vector::_M_realloc_insert");
  local_1c = *local_34;
  local_20 = local_34[1];
  local_2c = FUN_001cbb66(local_34);
  local_24 = FUN_001cbb86(&local_38,&local_2c);
  local_28 = FUN_001c7502(local_34,local_18);
  piVar1 = local_34;
  iVar6 = local_28 + local_24 * 4;
  local_14 = local_28;
  uVar3 = FUN_001c9d84(param_3);
  FUN_001c9d9a(piVar1,iVar6,uVar3);
  local_14 = 0;
  iVar6 = FUN_001c55de();
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)FUN_001cbbb0(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c746e(local_34);
    local_14 = FUN_001cbbc6(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 4;
    puVar4 = (undefined4 *)FUN_001cbbb0(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c746e(local_34);
    local_14 = FUN_001cbbc6(uVar5,local_20,local_14,uVar3);
  }
  else {
    puVar4 = (undefined4 *)FUN_001cbbb0(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c746e(local_34);
    local_14 = FUN_001c752a(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 4;
    puVar4 = (undefined4 *)FUN_001cbbb0(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c746e(local_34);
    local_14 = FUN_001c752a(uVar5,local_20,local_14,uVar3);
  }
  cVar2 = FUN_001c55de();
  if (cVar2 != '\x01') {
    uVar3 = FUN_001c746e(local_34);
    FUN_001c7484(local_1c,local_20,uVar3);
  }
  FUN_001c7448(local_34,local_1c,local_34[2] - local_1c >> 2);
  *local_34 = local_28;
  local_34[1] = local_14;
  local_34[2] = local_28 + local_18 * 4;
  return;
}
