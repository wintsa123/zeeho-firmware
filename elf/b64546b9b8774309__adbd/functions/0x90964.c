// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_00020326、FUN_0002e358、FUN_0008f526、FUN_0008f5da，使用字符串 "ec_curve.c"，并访问全局量 LAB_00090bfc，根据条件分支处理。
// 名称：FUN_00090964
// 地址：0x90964
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00090964(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  bVar1 = false;
  iVar2 = FUN_0005f732();
  if (iVar2 == 0) {
    FUN_00020326(0x10,0xaf,0x41,"ec_curve.c",0x781);
    goto LAB_00090bfc;
  }
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  iVar6 = (int)param_1 + iVar4 + 0x10;
  local_14 = FUN_0002e358(iVar6,iVar5,0);
  if (local_14 != 0) {
    local_18 = FUN_0002e358(iVar5 + iVar6,iVar5,0);
    if (local_18 != 0) {
      local_1c = FUN_0002e358(iVar6 + iVar5 * 2,iVar5,0);
      if (local_1c != 0) {
        if (*param_1 == 0x196) {
          local_c = FUN_0008f526(local_14,local_18,local_1c,iVar2);
          if (local_c == 0) {
            FUN_00020326(0x10,0xaf,0x10,"ec_curve.c",0x796);
            goto LAB_00090bfc;
          }
        }
        else {
          local_c = FUN_0008f5da(local_14,local_18,local_1c,iVar2);
          if (local_c == 0) {
            FUN_00020326(0x10,0xaf,0x10,"ec_curve.c",0x79e);
            goto LAB_00090bfc;
          }
        }
        local_10 = FUN_0008e8c0(local_c);
        if (local_10 == 0) {
          FUN_00020326(0x10,0xaf,0x10,"ec_curve.c",0x7a5);
        }
        else {
          local_20 = FUN_0002e358(iVar6 + iVar5 * 3,iVar5,0);
          if (local_20 != 0) {
            local_24 = FUN_0002e358(iVar6 + iVar5 * 4,iVar5,0);
            if (local_24 != 0) {
              iVar3 = FUN_0008ecb4(local_c,local_10,local_20,local_24,iVar2);
              if (iVar3 == 0) {
                FUN_00020326(0x10,0xaf,0x10,"ec_curve.c",0x7b1);
              }
              else {
                local_28 = FUN_0002e358(iVar6 + iVar5 * 5,iVar5,0);
                if ((local_28 == 0) || (iVar5 = FUN_0002e2f2(local_20,param_1[3]), iVar5 == 0)) {
                  FUN_00020326(0x10,0xaf,3,"ec_curve.c",0x7b7);
                }
                else {
                  iVar5 = FUN_0008dfb2(local_c,local_10,local_28,local_20);
                  if (iVar5 == 0) {
                    FUN_00020326(0x10,0xaf,0x10,"ec_curve.c",0x7bc);
                  }
                  else if ((iVar4 == 0) ||
                          (iVar4 = FUN_0008e196(local_c,iVar6 - iVar4,iVar4), iVar4 != 0)) {
                    bVar1 = true;
                  }
                  else {
                    FUN_00020326(0x10,0xaf,0x10,"ec_curve.c",0x7c3);
                  }
                }
              }
              goto LAB_00090bfc;
            }
          }
          FUN_00020326(0x10,0xaf,3,"ec_curve.c",0x7ac);
        }
        goto LAB_00090bfc;
      }
    }
  }
  FUN_00020326(0x10,0xaf,3,"ec_curve.c",0x78e);
LAB_00090bfc:
  if (!bVar1) {
    FUN_0008dc06(local_c);
    local_c = 0;
  }
  if (local_10 != 0) {
    FUN_0008e972(local_10);
  }
  if (iVar2 != 0) {
    FUN_0005f798(iVar2);
  }
  if (local_14 != 0) {
    FUN_0002ddd4(local_14);
  }
  if (local_18 != 0) {
    FUN_0002ddd4(local_18);
  }
  if (local_1c != 0) {
    FUN_0002ddd4(local_1c);
  }
  if (local_28 != 0) {
    FUN_0002ddd4(local_28);
  }
  if (local_20 != 0) {
    FUN_0002ddd4(local_20);
  }
  if (local_24 != 0) {
    FUN_0002ddd4(local_24);
  }
  return local_c;
}
