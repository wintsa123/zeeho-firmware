// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uldivmod、FUN_001bc5f0、FUN_001bca5c、FUN_001bc97e、FUN_001bc61a，操作全局量 LAB_001b9dc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b9cba
// 地址：0x1b9cba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b9cba(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint extraout_r2;
  uint uVar6;
  int extraout_r3;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  uint local_40;
  byte local_39;
  undefined8 local_38;
  undefined8 local_30;
  char local_21;
  uint local_20;
  uint uStack_1c;
  byte *local_14;

  local_14 = *(byte **)(param_2 + 4);
  local_21 = *local_14 == 0x2d;
  if ((bool)local_21) {
    local_14 = local_14 + 1;
    uVar9 = 0x8000000000000000;
  }
  else {
    uVar9 = 0xff;
  }
  local_30._0_4_ = (undefined4)uVar9;
  local_30._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar4 = local_30._4_4_;
  uVar3 = (undefined4)local_30;
  local_30 = uVar9;
  uVar9 = __aeabi_uldivmod(uVar3,uVar4,10,0);
  local_20 = 0;
  uStack_1c = 0;
  do {
    local_38._4_4_ = (uint)((ulonglong)uVar9 >> 0x20);
    local_38._0_4_ = (uint)uVar9;
    local_38 = uVar9;
    if (*(byte **)(param_2 + 8) <= local_14) {
      if (local_21 == '\0') {
        bVar7 = uStack_1c == 0;
        if (uStack_1c == 0) {
          bVar7 = local_20 < 0x80000000;
        }
        if (bVar7) {
          FUN_001bc5f0(auStack_70,auStack_70,local_20,uStack_1c);
          FUN_001bca5c(param_3,auStack_70);
          FUN_001bc97e(auStack_70);
        }
        else {
          FUN_001bc61a(auStack_58,auStack_58,local_20,uStack_1c);
          FUN_001bca5c(param_3,auStack_58);
          FUN_001bc97e(auStack_58);
        }
      }
      else {
        FUN_001bc5f0(auStack_88,auStack_88,-local_20,-uStack_1c - (uint)(local_20 != 0));
        FUN_001bca5c(param_3,auStack_88);
        FUN_001bc97e(auStack_88);
      }
      return 1;
    }
    pbVar5 = local_14 + 1;
    local_39 = *local_14;
    local_14 = pbVar5;
    if ((local_39 < 0x30) || (0x39 < local_39)) {
      uVar4 = FUN_001b9f32(param_1,param_2,param_3);
      return uVar4;
    }
    uVar6 = local_39 - 0x30;
    bVar7 = local_38._4_4_ <= uStack_1c;
    if (uStack_1c == local_38._4_4_) {
      bVar7 = (uint)local_38 <= local_20;
    }
    local_40 = uVar6;
    if (bVar7) {
      bVar7 = uStack_1c <= local_38._4_4_;
      if (local_38._4_4_ == uStack_1c) {
        bVar7 = local_20 <= (uint)local_38;
      }
      if ((!bVar7) || (pbVar5 != *(byte **)(param_2 + 8))) {
LAB_001b9dc4:
        uVar4 = FUN_001b9f32(param_1,param_2,param_3);
        return uVar4;
      }
      __aeabi_uldivmod((undefined4)local_30,local_30._4_4_,10,0);
      uVar9 = local_38;
      if (extraout_r3 == 0 && extraout_r2 < uVar6) goto LAB_001b9dc4;
    }
    bVar7 = CARRY4(local_20,local_20);
    uVar6 = local_20 * 2;
    bVar8 = CARRY4(local_20 * 4,local_20);
    uVar2 = local_20 * 5;
    uVar1 = local_20 * 10;
    local_20 = local_40 + uVar1;
    uStack_1c = (uStack_1c * 5 + (uint)bVar7 * 2 + (uint)CARRY4(uVar6,uVar6) + (uint)bVar8) * 2 +
                (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(local_40,uVar1);
  } while( true );
}
