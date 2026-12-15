// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00046dc4、FUN_0002c056、FUN_00020d7e、FUN_00084cf0，使用字符串 "v3_conf.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081670
// 地址：0x81670
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081670(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  undefined4 local_c;

  if (param_3 == 0) {
    FUN_00020326(0x22,0x97,0x82,"v3_conf.c",0x7c);
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_00046dc4(param_3);
    if (iVar1 == 0) {
      FUN_00020326(0x22,0x97,0x81,"v3_conf.c",0x81);
      uVar3 = 0;
    }
    else {
      if (*(int *)(iVar1 + 0x28) == 0) {
        if (*(int *)(iVar1 + 0x20) == 0) {
          if (*(int *)(iVar1 + 0x30) == 0) {
            FUN_00020326(0x22,0x97,0x67,"v3_conf.c",0xa3);
            uVar3 = FUN_0002c056(param_3);
            FUN_00020d7e(2,"name=",uVar3);
            return 0;
          }
          if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(param_2 + 0x14) == 0)) {
            FUN_00020326(0x22,0x97,0x88,"v3_conf.c",0x9c);
            return 0;
          }
          local_10 = (**(code **)(iVar1 + 0x30))(iVar1,param_2,param_5);
          if (local_10 == 0) {
            return 0;
          }
        }
        else {
          local_10 = (**(code **)(iVar1 + 0x20))(iVar1,param_2,param_5);
          if (local_10 == 0) {
            return 0;
          }
        }
      }
      else {
        if (*param_5 == '@') {
          local_c = FUN_00084cf0(param_1,param_5 + 1);
        }
        else {
          local_c = FUN_00082da2(param_5);
        }
        iVar2 = FUN_00040112(local_c);
        if (iVar2 < 1) {
          FUN_00020326(0x22,0x97,0x69,"v3_conf.c",0x8b);
          uVar3 = FUN_0002c056(param_3);
          FUN_00020d7e(4,"name=",uVar3,",section=",param_5);
          return 0;
        }
        local_10 = (**(code **)(iVar1 + 0x28))(iVar1,param_2,local_c);
        if (*param_5 != '@') {
          FUN_0004008a(local_c,0x828cd);
        }
        if (local_10 == 0) {
          return 0;
        }
      }
      uVar3 = FUN_00081836(iVar1,param_3,param_4,local_10);
      if (*(int *)(iVar1 + 8) == 0) {
        (**(code **)(iVar1 + 0x10))(local_10);
      }
      else {
        FUN_00023c28(local_10,*(undefined4 *)(iVar1 + 8));
      }
    }
  }
  return uVar3;
}
