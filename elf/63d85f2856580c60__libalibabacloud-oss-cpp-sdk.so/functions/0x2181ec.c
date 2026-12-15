// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00218b16、FUN_00217a62、FUN_00218ba4、FUN_00218bda、FUN_0017f086，使用字符串 "vector::_M_realloc_insert"，根据条件分支处理。
// 名称：FUN_002181ec
// 地址：0x2181ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002181ec(int *param_1,undefined4 param_2,undefined4 param_3)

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
  local_18 = FUN_00218b16(param_1,1,"vector::_M_realloc_insert");
  local_1c = *local_34;
  local_20 = local_34[1];
  local_2c = FUN_00217a62(local_34);
  local_24 = FUN_00218ba4(&local_38,&local_2c);
  local_28 = FUN_00218bda(local_34,local_18);
  piVar1 = local_34;
  iVar6 = local_28 + local_24 * 0xe4;
  local_14 = local_28;
  uVar3 = FUN_0017f086(param_3);
  FUN_0021819a(piVar1,iVar6,uVar3);
  local_14 = 0;
  iVar6 = FUN_002181c0();
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)FUN_002185fa(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00217fe2(local_34);
    local_14 = FUN_00218c2a(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0xe4;
    puVar4 = (undefined4 *)FUN_002185fa(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00217fe2(local_34);
    local_14 = FUN_00218c2a(uVar5,local_20,local_14,uVar3);
  }
  else {
    puVar4 = (undefined4 *)FUN_002185fa(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00217fe2(local_34);
    local_14 = FUN_00218c02(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0xe4;
    puVar4 = (undefined4 *)FUN_002185fa(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00217fe2(local_34);
    local_14 = FUN_00218c02(uVar5,local_20,local_14,uVar3);
  }
  cVar2 = FUN_002181c0();
  if (cVar2 != '\x01') {
    uVar3 = FUN_00217fe2(local_34);
    FUN_00217ff8(local_1c,local_20,uVar3);
  }
  FUN_00217fbc(local_34,local_1c,(local_34[2] - local_1c >> 2) * -0x47dc11f7);
  *local_34 = local_28;
  local_34[1] = local_14;
  local_34[2] = local_28 + local_18 * 0xe4;
  return;
}
