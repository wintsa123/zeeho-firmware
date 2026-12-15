// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_0003fc74、FUN_0003ffa8、FUN_0002963a、FUN_0003fbe0，使用字符串 "x509_vfy.c"，并访问全局量 LAB_0007bad8，根据条件分支处理。
// 名称：FUN_0007ba26
// 地址：0x7ba26
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007ba26(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  code *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_14 = 0;
  local_24 = *(int *)(param_1 + 0x14);
  local_18 = 0;
  local_20 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00020326(0xb,0x7f,0x69,"x509_vfy.c",0xa5);
    return -1;
  }
  local_28 = *(code **)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar1 = FUN_0003fc74();
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    if ((*(int *)(param_1 + 0x54) != 0) &&
       (iVar2 = FUN_0003ffa8(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 8)),
       iVar2 != 0)) {
      FUN_0002963a(*(int *)(param_1 + 8) + 0x10,1,3,"x509_vfy.c",0xb5);
      *(undefined4 *)(param_1 + 0x50) = 1;
      goto LAB_0007bad8;
    }
    FUN_00020326(0xb,0x7f,0x41,"x509_vfy.c",0xb2);
  }
  else {
LAB_0007bad8:
    if ((*(int *)(param_1 + 0xc) == 0) ||
       (local_20 = FUN_0003fbe0(*(undefined4 *)(param_1 + 0xc)), local_20 != 0)) {
      local_1c = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
      local_c = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_1c + -1);
      local_2c = *(int *)(local_24 + 0x18);
      for (; local_1c <= local_2c; local_1c = local_1c + 1) {
        local_30 = FUN_0004542c(local_c);
        iVar2 = (**(code **)(param_1 + 0x28))(param_1,local_c,local_c);
        if (((iVar2 != 0) || (*(int *)(param_1 + 0xc) == 0)) ||
           (local_38 = FUN_0007bed0(param_1,local_20,local_c), local_38 == 0)) break;
        iVar2 = FUN_0003ffa8(*(undefined4 *)(param_1 + 0x54),local_38);
        if (iVar2 == 0) {
          FUN_00020326(0xb,0x7f,0x41,"x509_vfy.c",0xdb);
          goto LAB_0007bea2;
        }
        FUN_0002963a(local_38 + 0x10,1,3,"x509_vfy.c",0xde);
        FUN_0003fdf6(local_20,local_38);
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
        local_c = local_38;
      }
      local_34 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
      local_c = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_34 + -1);
      local_30 = FUN_00045482(local_c);
      iVar2 = (**(code **)(param_1 + 0x28))(param_1,local_c,local_c);
      if (iVar2 != 0) {
        iVar2 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
        if (iVar2 == 1) {
          local_18 = (**(code **)(param_1 + 0x24))(&local_38,param_1,local_c);
          if ((local_18 < 1) || (iVar2 = FUN_000454f2(local_c,local_38), iVar2 != 0)) {
            *(undefined4 *)(param_1 + 100) = 0x12;
            *(int *)(param_1 + 0x68) = local_c;
            *(int *)(param_1 + 0x60) = local_34 + -1;
            if (local_18 == 1) {
              FUN_0004397c(local_38);
            }
            local_14 = 1;
            local_18 = (*local_28)(0,param_1);
            if (local_18 == 0) {
              local_18 = 0;
              goto LAB_0007bea2;
            }
          }
          else {
            FUN_0004397c(local_c);
            local_c = local_38;
            FUN_00040172(*(undefined4 *)(param_1 + 0x54),local_34 + -1,local_38);
            *(undefined4 *)(param_1 + 0x50) = 0;
          }
        }
        else {
          local_10 = FUN_00040018(*(undefined4 *)(param_1 + 0x54));
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
          iVar2 = local_1c + -2;
          local_1c = local_1c + -1;
          local_c = FUN_00040136(*(undefined4 *)(param_1 + 0x54),iVar2);
        }
      }
      for (; local_1c <= local_2c; local_1c = local_1c + 1) {
        local_30 = FUN_0004542c(local_c);
        iVar2 = (**(code **)(param_1 + 0x28))(param_1,local_c,local_c);
        if (iVar2 != 0) break;
        local_18 = (**(code **)(param_1 + 0x24))(&local_38,param_1,local_c);
        if (local_18 < 0) {
          return local_18;
        }
        if (local_18 == 0) break;
        local_c = local_38;
        iVar2 = FUN_0003ffa8(*(undefined4 *)(param_1 + 0x54),local_38);
        if (iVar2 == 0) {
          FUN_0004397c(local_38);
          FUN_00020326(0xb,0x7f,0x41,"x509_vfy.c",0x132);
          return 0;
        }
      }
      local_30 = FUN_0004542c(local_c);
      iVar2 = (**(code **)(param_1 + 0x28))(param_1,local_c,local_c);
      if (iVar2 == 0) {
        if ((local_10 == 0) ||
           (iVar2 = (**(code **)(param_1 + 0x28))(param_1,local_c,local_10), iVar2 == 0)) {
          if (*(int *)(param_1 + 0x50) < local_1c) {
            *(undefined4 *)(param_1 + 100) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 100) = 0x14;
          }
          *(int *)(param_1 + 0x68) = local_c;
        }
        else {
          FUN_0003ffa8(*(undefined4 *)(param_1 + 0x54),local_10);
          local_1c = local_1c + 1;
          *(int *)(param_1 + 0x50) = local_1c;
          *(int *)(param_1 + 0x68) = local_10;
          *(undefined4 *)(param_1 + 100) = 0x13;
          local_10 = 0;
        }
        *(int *)(param_1 + 0x60) = local_1c + -1;
        local_14 = 1;
        local_18 = (*local_28)(0,param_1);
        if (local_18 == 0) {
          local_18 = 0;
          goto LAB_0007bea2;
        }
      }
      local_18 = FUN_0007bfcc(param_1);
      if (local_18 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = FUN_0007c2ae(param_1);
        if (local_18 != 0) {
          if (0 < *(int *)(local_24 + 0x14)) {
            local_18 = FUN_0007c370(param_1);
          }
          if (local_18 != 0) {
            FUN_0007da2a(0,*(undefined4 *)(param_1 + 0x54));
            local_18 = (**(code **)(param_1 + 0x2c))(param_1);
            if (local_18 == 0) {
              local_18 = 0;
            }
            else {
              if (*(int *)(param_1 + 0x1c) == 0) {
                local_18 = FUN_0007d5aa(param_1);
              }
              else {
                local_18 = (**(code **)(param_1 + 0x1c))(param_1);
              }
              if (local_18 != 0) {
                if ((local_14 == 0) && ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x80) != 0)) {
                  local_18 = (**(code **)(param_1 + 0x3c))(param_1);
                }
                if (local_18 != 0) goto LAB_0007beae;
              }
            }
          }
        }
      }
    }
    else {
      FUN_00020326(0xb,0x7f,0x41,"x509_vfy.c",0xbd);
    }
  }
LAB_0007bea2:
  FUN_0007da2a(0,*(undefined4 *)(param_1 + 0x54));
LAB_0007beae:
  if (local_20 != 0) {
    FUN_000400e2(local_20);
  }
  if (local_10 != 0) {
    FUN_0004397c(local_10);
  }
  return local_18;
}
