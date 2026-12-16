// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001fc6f6、FUN_001fc784、FUN_001fc7a4、FUN_001fc7da、FUN_001fc616，使用字符串 "vector::_M_realloc_insert"，根据条件分支处理。
// 名称：FUN_001fc470
// 地址：0x1fc470
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fc470(int *param_1,undefined4 param_2,undefined4 param_3)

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
  local_18 = FUN_001fc6f6(param_1,1,"vector::_M_realloc_insert");
  local_1c = *local_34;
  local_20 = local_34[1];
  local_2c = FUN_001fc784(local_34);
  local_24 = FUN_001fc7a4(&local_38,&local_2c);
  local_28 = FUN_001fc7da(local_34,local_18);
  piVar1 = local_34;
  iVar6 = local_28 + local_24 * 0x90;
  local_14 = local_28;
  uVar3 = FUN_001fc616(param_3);
  FUN_001fc3fc(piVar1,iVar6,uVar3);
  local_14 = 0;
  iVar6 = FUN_001fc444();
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)FUN_001fc82a(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199f60(local_34);
    local_14 = FUN_001fc840(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0x90;
    puVar4 = (undefined4 *)FUN_001fc82a(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199f60(local_34);
    local_14 = FUN_001fc840(uVar5,local_20,local_14,uVar3);
  }
  else {
    puVar4 = (undefined4 *)FUN_001fc82a(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199f60(local_34);
    local_14 = FUN_001fc802(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0x90;
    puVar4 = (undefined4 *)FUN_001fc82a(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199f60(local_34);
    local_14 = FUN_001fc802(uVar5,local_20,local_14,uVar3);
  }
  cVar2 = FUN_001fc444();
  if (cVar2 != '\x01') {
    uVar3 = FUN_00199f60(local_34);
    FUN_00199f76(local_1c,local_20,uVar3);
  }
  FUN_00199f3a(local_34,local_1c,(local_34[2] - local_1c >> 4) * 0x38e38e39);
  *local_34 = local_28;
  local_34[1] = local_14;
  local_34[2] = local_28 + local_18 * 0x90;
  return;
}
