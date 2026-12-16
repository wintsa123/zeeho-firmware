// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0006e29e、FUN_0006e3d0、strtol、FUN_0002043e，使用字符串 "eng_ctrl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e4dc
// 地址：0x6e4dc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e4dc(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *local_18;
  long local_14;
  uint local_10;
  int local_c;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_00020326(0x26,0xab,0x43,"eng_ctrl.c",0x128);
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (local_c = FUN_0006e29e(param_1,0xd,0,param_2,0), 0 < local_c)) {
      iVar1 = FUN_0006e3d0(param_1,local_c);
      if (iVar1 == 0) {
        FUN_00020326(0x26,0xab,0x86,"eng_ctrl.c",0x141);
        return 0;
      }
      local_10 = FUN_0006e29e(param_1,0x12,local_c,0,0);
      if ((int)local_10 < 0) {
        FUN_00020326(0x26,0xab,0x6e,"eng_ctrl.c",0x149);
        return 0;
      }
      if ((local_10 & 4) != 0) {
        if (param_3 != (char *)0x0) {
          FUN_00020326(0x26,0xab,0x88,"eng_ctrl.c",0x153);
          return 0;
        }
        iVar1 = FUN_0006e29e(param_1,local_c,0,0,0);
        if (iVar1 < 1) {
          return 0;
        }
        return 1;
      }
      if (param_3 == (char *)0x0) {
        FUN_00020326(0x26,0xab,0x87,"eng_ctrl.c",0x163);
        return 0;
      }
      if ((local_10 & 2) != 0) {
        iVar1 = FUN_0006e29e(param_1,local_c,0,param_3,0);
        if (iVar1 < 1) {
          return 0;
        }
        return 1;
      }
      if ((local_10 & 1) == 0) {
        FUN_00020326(0x26,0xab,0x6e,"eng_ctrl.c",0x175);
        return 0;
      }
      local_14 = strtol(param_3,&local_18,10);
      if ((param_3 == local_18) || (*local_18 != '\0')) {
        FUN_00020326(0x26,0xab,0x85,"eng_ctrl.c",0x17c);
        return 0;
      }
      iVar1 = FUN_0006e29e(param_1,local_c,local_14,0,0);
      if (iVar1 < 1) {
        return 0;
      }
      return 1;
    }
    if (param_4 == 0) {
      FUN_00020326(0x26,0xab,0x89,"eng_ctrl.c",0x13b);
      uVar2 = 0;
    }
    else {
      FUN_0002043e();
      uVar2 = 1;
    }
  }
  return uVar2;
}
