// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002de4a、FUN_0002e2f2、FUN_0002e0ee，使用字符串 "bn_gcd.c"，并访问全局量 LAB_000627be，根据条件分支处理。
// 名称：FUN_00062552
// 地址：0x62552
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00062552(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_20 = 0;
  local_24 = 0;
  FUN_0005f7c8(param_4);
  local_c = (undefined4 *)FUN_0005f884(param_4);
  local_10 = (undefined4 *)FUN_0005f884(param_4);
  local_14 = (undefined4 *)FUN_0005f884(param_4);
  local_2c = FUN_0005f884(param_4);
  local_1c = (undefined4 *)FUN_0005f884(param_4);
  local_18 = (undefined4 *)FUN_0005f884(param_4);
  local_30 = FUN_0005f884(param_4);
  if (local_30 != 0) {
    if (param_1 == 0) {
      local_20 = FUN_0002de4a();
    }
    else {
      local_20 = param_1;
    }
    if (local_20 != 0) {
      FUN_0002e2f2(local_14,1);
      FUN_0002e2f2(local_18,0);
      iVar2 = FUN_0002e0ee(local_10,param_2);
      if ((iVar2 != 0) && (iVar2 = FUN_0002e0ee(local_c,param_3), iVar2 != 0)) {
        local_c[3] = 0;
        if ((local_10[3] != 0) || (iVar2 = FUN_0002e502(local_10,local_c), -1 < iVar2)) {
          local_34 = &local_64;
          local_64 = *local_10;
          local_60 = local_10[1];
          local_5c = local_10[2];
          local_58 = local_10[3];
          local_54 = local_10[4] & 0xfffffffe | local_54 & 1 | 6;
          iVar2 = FUN_0008a36a(local_10,local_34,local_c,param_4);
          if (iVar2 == 0) goto LAB_000627be;
        }
        local_28 = -1;
        while (local_10[1] != 0) {
          local_38 = &local_50;
          local_50 = *local_c;
          local_4c = local_c[1];
          local_48 = local_c[2];
          local_44 = local_c[3];
          local_40 = local_c[4] & 0xfffffffe | local_40 & 1 | 6;
          iVar2 = FUN_0008815e(local_2c,local_1c,local_38,local_10,param_4);
          puVar1 = local_c;
          if (iVar2 == 0) goto LAB_000627be;
          local_3c = local_c;
          local_c = local_10;
          local_10 = local_1c;
          iVar2 = FUN_000612c0(puVar1,local_2c,local_14,param_4);
          if ((iVar2 == 0) || (iVar2 = FUN_0002d698(local_3c,local_3c,local_18), iVar2 == 0))
          goto LAB_000627be;
          local_1c = local_18;
          local_18 = local_14;
          local_14 = local_3c;
          local_28 = -local_28;
        }
        if ((-1 < local_28) || (iVar2 = FUN_0002da22(local_18,param_3,local_18), iVar2 != 0)) {
          if ((local_c[1] == 1) && ((*(int *)*local_c == 1 && (local_c[3] == 0)))) {
            if ((local_18[3] == 0) && (iVar2 = FUN_0002e502(local_18,param_3), iVar2 < 0)) {
              iVar2 = FUN_0002e0ee(local_20,local_18);
            }
            else {
              iVar2 = FUN_0008a36a(local_20,local_18,param_3,param_4);
            }
            if (iVar2 != 0) {
              local_24 = local_20;
            }
          }
          else {
            FUN_00020326(3,0x8b,0x6c,"bn_gcd.c",0x285);
          }
        }
      }
    }
  }
LAB_000627be:
  if ((local_24 == 0) && (param_1 == 0)) {
    FUN_0002ddd4(local_20);
  }
  FUN_0005f82e(param_4);
  return local_24;
}
