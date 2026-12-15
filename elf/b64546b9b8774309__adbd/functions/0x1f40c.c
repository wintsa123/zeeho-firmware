// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_0002bf8a、FUN_000235c2、FUN_0003cb42、FUN_00029df8，使用字符串 "rsa_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f40c
// 地址：0x1f40c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f40c(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

{
  undefined4 uVar1;
  int local_50 [2];
  int local_48;
  int local_40 [2];
  int local_38 [3];
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  local_18 = 1;
  local_1c = 0;
  local_20 = 0;
  if (((*(uint *)(param_6 + 0x3c) & 0x40) != 0) && (*(int *)(*(int *)(param_6 + 8) + 0x2c) != 0)) {
    uVar1 = (**(code **)(*(int *)(param_6 + 8) + 0x2c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  if (param_1 == 0x72) {
    if (param_3 != 0x24) {
      FUN_00020326(4,0x75,0x83,"rsa_sign.c",0x58);
      return 0;
    }
    local_14 = 0x24;
    local_20 = param_2;
  }
  else {
    local_2c = local_40;
    local_40[0] = FUN_0002bf8a(param_1);
    if (*local_2c == 0) {
      FUN_00020326(4,0x75,0x75,"rsa_sign.c",0x62);
      return 0;
    }
    if (*(int *)(*local_2c + 0xc) == 0) {
      FUN_00020326(4,0x75,0x74,"rsa_sign.c",0x67);
      return 0;
    }
    local_38[1] = 5;
    local_38[2] = 0;
    local_2c[1] = (int)(local_38 + 1);
    local_28 = local_50;
    local_50[0] = param_3;
    local_48 = param_2;
    local_14 = FUN_000235c2(&local_2c,0);
  }
  local_24 = FUN_0003cb42(param_6);
  if (local_14 < local_24 + -10) {
    if (param_1 != 0x72) {
      local_38[0] = FUN_00029df8(local_24 + 1,"rsa_sign.c",0x7b);
      local_1c = local_38[0];
      if (local_38[0] == 0) {
        FUN_00020326(4,0x75,0x41,"rsa_sign.c",0x7e);
        return 0;
      }
      FUN_000235c2(&local_2c,local_38);
      local_20 = local_1c;
    }
    local_14 = FUN_0003cb98(local_14,local_20,param_4,param_6,1);
    if (local_14 < 1) {
      local_18 = 0;
    }
    else {
      *param_5 = local_14;
    }
    if (param_1 != 0x72) {
      FUN_0002b000(local_1c,local_24 + 1);
      FUN_0002a054(local_1c);
    }
  }
  else {
    FUN_00020326(4,0x75,0x70,"rsa_sign.c",0x77);
    local_18 = 0;
  }
  return local_18;
}
