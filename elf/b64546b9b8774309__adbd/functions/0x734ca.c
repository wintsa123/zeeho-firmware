// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004242c、FUN_000719bc、FUN_0002c056、FUN_000210f2、FUN_00020326，使用字符串 "m_sigver.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000734ca
// 地址：0x734ca
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000734ca(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  undefined4 local_c;

  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_0004242c(param_5,param_4);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    local_1c = param_3;
    if ((param_3 == 0) && (iVar2 = FUN_000719bc(param_5,&local_c), 0 < iVar2)) {
      uVar1 = FUN_0002c056(local_c);
      local_1c = FUN_000210f2(uVar1);
    }
    if (local_1c == 0) {
      FUN_00020326(6,0xa1,0x9e,"m_sigver.c",0x54);
      uVar1 = 0;
    }
    else {
      if (param_6 == 0) {
        if (*(int *)(**(int **)(param_1 + 0x10) + 0x3c) == 0) {
          iVar2 = FUN_00072810(*(undefined4 *)(param_1 + 0x10));
          if (iVar2 < 1) {
            return 0;
          }
        }
        else {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))
                            (*(undefined4 *)(param_1 + 0x10),param_1);
          if (iVar2 < 1) {
            return 0;
          }
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10) = 0x40;
        }
      }
      else if (*(int *)(**(int **)(param_1 + 0x10) + 0x44) == 0) {
        iVar2 = FUN_00072956(*(undefined4 *)(param_1 + 0x10));
        if (iVar2 < 1) {
          return 0;
        }
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x44))
                          (*(undefined4 *)(param_1 + 0x10),param_1);
        if (iVar2 < 1) {
          return 0;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10) = 0x80;
      }
      iVar2 = FUN_00042666(*(undefined4 *)(param_1 + 0x10),0xffffffff,0xf8,1,0,local_1c);
      if (iVar2 < 1) {
        uVar1 = 0;
      }
      else {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)(param_1 + 0x10);
        }
        iVar2 = FUN_00040c6e(param_1,local_1c,param_4);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}
