// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b970、FUN_00043736、FUN_00090f48、FUN_00063dc0、FUN_00020326，使用字符串 "ec_ameth.c"，并访问全局量 LAB_0009130a，根据条件分支处理。
// 名称：FUN_00091162
// 地址：0x91162
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091162(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_18 = 0;
  local_28 = 0;
  iVar1 = FUN_0007b970(0,&local_18,&local_24,&local_2c,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00043736(0,&local_20,&local_1c,local_2c);
  local_28 = FUN_00090f48(local_20,local_1c);
  if (local_28 != 0) {
    iVar1 = FUN_00063dc0(&local_28,&local_18,local_24);
    if (iVar1 == 0) {
      FUN_00020326(0x10,0xd5,0x8e,"ec_ameth.c",0x104);
      goto LAB_0009130a;
    }
    iVar1 = FUN_00064d5c(local_28);
    if (iVar1 != 0) {
LAB_000912de:
      FUN_0007155c(param_1,0x198,local_28);
      return 1;
    }
    local_c = FUN_00064cb0(local_28);
    local_10 = FUN_0008e8c0(local_c);
    if (local_10 == 0) {
      FUN_00020326(0x10,0xd5,0x10,"ec_ameth.c",0x114);
    }
    else {
      uVar2 = FUN_0008e072(local_c);
      iVar1 = FUN_0008e9f4(local_10,uVar2);
      if (iVar1 == 0) {
        FUN_0008e972(local_10);
        FUN_00020326(0x10,0xd5,0x10,"ec_ameth.c",0x11a);
      }
      else {
        local_14 = FUN_00064d06(local_28);
        iVar1 = FUN_0008f454(local_c,local_10,local_14,0,0,0);
        if (iVar1 == 0) {
          FUN_0008e972(local_10);
          FUN_00020326(0x10,0xd5,0x10,"ec_ameth.c",0x121);
        }
        else {
          iVar1 = FUN_00064d74(local_28,local_10);
          if (iVar1 != 0) {
            FUN_0008e972(local_10);
            goto LAB_000912de;
          }
          FUN_0008e972(local_10);
          FUN_00020326(0x10,0xd5,0x10,"ec_ameth.c",0x127);
        }
      }
    }
  }
  FUN_00020326(0x10,0xd5,0x10,"ec_ameth.c",0x131);
LAB_0009130a:
  if (local_28 != 0) {
    FUN_0006469e(local_28);
  }
  return 0;
}
