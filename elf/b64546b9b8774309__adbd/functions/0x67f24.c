// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0002dd30、FUN_00029df8，使用字符串 "rsa_eay.c"，并访问全局量 LAB_0006827c，按多分支选择处理路径。
// 名称：FUN_00067f24
// 地址：0x67f24
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00067f24(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = -1;
  local_1c = 0;
  local_28 = 0;
  local_40 = 0;
  local_20 = 0;
  local_28 = FUN_0005f732();
  if (local_28 != 0) {
    FUN_0005f7c8(local_28);
    local_2c = FUN_0005f884(local_28);
    local_30 = FUN_0005f884(local_28);
    local_34 = FUN_0005f884(local_28);
    iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
    local_14 = iVar1 + 0xe;
    if (-1 < iVar1 + 7) {
      local_14 = iVar1 + 7;
    }
    local_14 = local_14 >> 3;
    local_1c = FUN_00029df8(local_14,"rsa_eay.c",0x1f1);
    if (((local_2c == 0) || (local_34 == 0)) || (local_1c == 0)) {
      FUN_00020326(4,0x65,0x41,"rsa_eay.c",500);
    }
    else if (local_14 < param_1) {
      FUN_00020326(4,0x65,0x6c,"rsa_eay.c",0x1fc);
    }
    else {
      iVar1 = FUN_0002e358(param_2,param_1,local_2c);
      if (iVar1 != 0) {
        iVar1 = FUN_0002e502(local_2c,*(undefined4 *)(param_4 + 0x10));
        if (iVar1 < 0) {
          if (((*(uint *)(param_4 + 0x3c) & 0x80) == 0) &&
             (local_20 = FUN_00067978(param_4,&local_40,local_28), local_20 == 0)) {
            FUN_00020326(4,0x65,0x44,"rsa_eay.c",0x20e);
          }
          else if ((local_20 == 0) ||
                  (iVar1 = FUN_00067ab8(local_20,local_40,local_2c,local_30,local_28), iVar1 != 0))
          {
            if (((*(uint *)(param_4 + 0x3c) & 0x20) == 0) &&
               (((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
                ((*(int *)(param_4 + 0x24) == 0 ||
                 ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))))) {
              if ((*(uint *)(param_4 + 0x3c) & 0x100) == 0) {
                local_24 = &local_54;
                local_54 = **(undefined4 **)(param_4 + 0x18);
                local_50 = *(undefined4 *)(*(int *)(param_4 + 0x18) + 4);
                local_4c = *(undefined4 *)(*(int *)(param_4 + 0x18) + 8);
                local_48 = *(undefined4 *)(*(int *)(param_4 + 0x18) + 0xc);
                local_44 = *(uint *)(*(int *)(param_4 + 0x18) + 0x10) & 0xfffffffe | local_44 & 1 |
                           6;
              }
              else {
                local_24 = *(undefined4 **)(param_4 + 0x18);
              }
              if (((*(uint *)(param_4 + 0x3c) & 2) != 0) &&
                 (iVar1 = FUN_0008bc62(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),local_28),
                 iVar1 == 0)) goto LAB_0006827c;
              iVar1 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                (local_34,local_2c,local_24,*(undefined4 *)(param_4 + 0x10),local_28
                                 ,*(undefined4 *)(param_4 + 0x40));
            }
            else {
              iVar1 = (**(code **)(*(int *)(param_4 + 8) + 0x14))
                                (local_34,local_2c,param_4,local_28);
            }
            if ((iVar1 != 0) &&
               ((local_20 == 0 ||
                (iVar1 = FUN_00067b1c(local_20,local_40,local_34,local_30,local_28), iVar1 != 0))))
            {
              local_38 = local_1c;
              local_3c = FUN_0002e48a(local_34,local_1c);
              switch(param_5) {
              case 1:
                local_18 = FUN_00068f34(param_3,local_14,local_1c,local_3c,local_14);
                break;
              case 2:
                local_18 = FUN_00069104(param_3,local_14,local_1c,local_3c,local_14);
                break;
              case 3:
                local_18 = FUN_000692b8(param_3,local_14,local_1c,local_3c,local_14);
                break;
              case 4:
                local_18 = FUN_000694c6(param_3,local_14,local_1c,local_3c,local_14,0,0);
                break;
              default:
                FUN_00020326(4,0x65,0x76,"rsa_eay.c",0x24e);
                goto LAB_0006827c;
              }
              if (local_18 < 0) {
                FUN_00020326(4,0x65,0x72,"rsa_eay.c",0x252);
              }
            }
          }
        }
        else {
          FUN_00020326(4,0x65,0x84,"rsa_eay.c",0x205);
        }
      }
    }
  }
LAB_0006827c:
  if (local_28 != 0) {
    FUN_0005f82e(local_28);
    FUN_0005f798(local_28);
  }
  if (local_1c != 0) {
    FUN_0002b000(local_1c,local_14);
    FUN_0002a054(local_1c);
  }
  return local_18;
}
