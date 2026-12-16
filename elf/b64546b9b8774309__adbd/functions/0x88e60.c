// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002dd30、FUN_0002e2f2、FUN_0005f7c8、FUN_0005f884，使用字符串 "bn_exp.c"，并访问全局量 LAB_00089250，根据条件分支处理。
// 名称：FUN_00088e60
// 地址：0x88e60
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00088e60(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_e4 [52];
  int local_b0 [32];
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  local_20 = 1;
  if ((*(uint *)(param_3 + 0x10) & 4) != 0) {
    FUN_00020326(3,0x7d,0x42,"bn_exp.c",0xfc);
    return 0xffffffff;
  }
  local_24 = FUN_0002dd30(param_3);
  if (local_24 == 0) {
    uVar1 = FUN_0002e2f2(param_1,1);
    return uVar1;
  }
  FUN_0005f7c8(param_5);
  local_28 = FUN_0005f884(param_5);
  local_b0[0] = FUN_0005f884(param_5);
  if ((local_28 != 0) && (local_b0[0] != 0)) {
    FUN_0008b08c(auStack_e4);
    if (*(int *)(param_4 + 0xc) == 0) {
      iVar2 = FUN_0008b12e(auStack_e4,param_4,param_5);
    }
    else {
      iVar2 = FUN_0002e0ee(local_28,param_4);
      if (iVar2 == 0) goto LAB_00089250;
      *(undefined4 *)(local_28 + 0xc) = 0;
      iVar2 = FUN_0008b12e(auStack_e4,local_28,param_5);
    }
    if ((0 < iVar2) && (iVar2 = FUN_0008a36a(local_b0[0],param_2,param_4,param_5), iVar2 != 0)) {
      if (*(int *)(local_b0[0] + 4) == 0) {
        FUN_0002e2f2(param_1,0);
        local_10 = 1;
      }
      else {
        if (local_24 < 0x2a0) {
          if (local_24 < 0xf0) {
            if (local_24 < 0x50) {
              if (local_24 < 0x18) {
                local_2c = 1;
              }
              else {
                local_2c = 3;
              }
            }
            else {
              local_2c = 4;
            }
          }
          else {
            local_2c = 5;
          }
        }
        else {
          local_2c = 6;
        }
        if (1 < local_2c) {
          iVar2 = FUN_0008b176(local_28,local_b0[0],local_b0[0],auStack_e4,param_5);
          if (iVar2 == 0) goto LAB_00089250;
          local_30 = 1 << (local_2c - 1 & 0xff);
          for (local_c = 1; local_c < local_30; local_c = local_c + 1) {
            iVar2 = FUN_0005f884(param_5);
            local_b0[local_c] = iVar2;
            if ((local_b0[local_c] == 0) ||
               (iVar2 = FUN_0008b176(local_b0[local_c],local_b0[local_c + -1],local_28,auStack_e4,
                                     param_5), iVar2 == 0)) goto LAB_00089250;
          }
        }
        local_20 = 1;
        local_1c = 0;
        local_14 = local_24 + -1;
        local_18 = 0;
        iVar2 = FUN_0002e2f2(param_1,1);
        if (iVar2 != 0) {
          do {
            while (iVar2 = FUN_0002e7f2(param_3,local_14), iVar2 == 0) {
              if ((local_20 == 0) &&
                 (iVar2 = FUN_0008b176(param_1,param_1,param_1,auStack_e4,param_5), iVar2 == 0))
              goto LAB_00089250;
              if (local_14 == 0) goto LAB_00089222;
              local_14 = local_14 + -1;
            }
            local_30 = local_14;
            local_1c = 1;
            local_18 = 0;
            for (local_c = 1; (local_c < (int)local_2c && (-1 < local_14 - local_c));
                local_c = local_c + 1) {
              iVar2 = FUN_0002e7f2(param_3,local_14 - local_c);
              if (iVar2 != 0) {
                local_1c = local_1c << (local_c - local_18 & 0xffU) | 1;
                local_18 = local_c;
              }
            }
            local_30 = local_18 + 1;
            if (local_20 == 0) {
              for (local_c = 0; local_c < local_30; local_c = local_c + 1) {
                iVar2 = FUN_0008b176(param_1,param_1,param_1,auStack_e4,param_5);
                if (iVar2 == 0) goto LAB_00089250;
              }
            }
            iVar2 = FUN_0008b176(param_1,param_1,local_b0[(int)local_1c >> 1],auStack_e4,param_5);
            if (iVar2 == 0) goto LAB_00089250;
            local_14 = local_14 - (local_18 + 1);
            local_1c = 0;
            local_20 = 0;
          } while (-1 < local_14);
LAB_00089222:
          local_10 = 1;
        }
      }
    }
  }
LAB_00089250:
  FUN_0005f82e(param_5);
  FUN_0008b0f2(auStack_e4);
  return local_10;
}
