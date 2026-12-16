// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_00040f42、FUN_00040e9c、FUN_0004113e、FUN_00020326，使用字符串 "p_sign.c"，并访问全局量 LAB_00070fc2，根据条件分支处理。
// 名称：FUN_00070ea2
// 地址：0x70ea2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00070ea2(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 local_80;
  undefined1 auStack_7c [24];
  undefined4 local_64;
  undefined1 auStack_60 [64];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_18 = 0;
  *param_3 = 0;
  FUN_00040c02(auStack_7c);
  FUN_00040f42(auStack_7c,param_1);
  FUN_00040e9c(auStack_7c,auStack_60,&local_64);
  FUN_0004113e(auStack_7c);
  if ((*(uint *)(*param_1 + 0xc) & 4) == 0) {
    local_14 = 0;
    while( true ) {
      if ((3 < local_14) || (local_1c = *(int *)((local_14 + 10) * 4 + *param_1 + 4), local_1c == 0)
         ) goto LAB_00070fc2;
      if (local_1c == *param_4) break;
      local_14 = local_14 + 1;
    }
    local_18 = 1;
LAB_00070fc2:
    if (local_18 == 0) {
      FUN_00020326(6,0x6b,0x6e,"p_sign.c",0x7d);
      local_14 = 0;
    }
    else if (*(int *)(*param_1 + 0x24) == 0) {
      FUN_00020326(6,0x6b,0x68,"p_sign.c",0x83);
      local_14 = 0;
    }
    else {
      local_14 = (**(code **)(*param_1 + 0x24))
                           (*(undefined4 *)*param_1,auStack_60,local_64,param_2,param_3,param_4[5]);
    }
  }
  else {
    local_20 = 0;
    local_80 = FUN_000711d6(param_4);
    local_14 = 0;
    local_20 = FUN_0004242c(param_4,0);
    if ((((local_20 != 0) && (iVar1 = FUN_00072810(local_20), 0 < iVar1)) &&
        (iVar1 = FUN_00042666(local_20,0xffffffff,0xf8,1,0,*param_1), 0 < iVar1)) &&
       (iVar1 = FUN_00072882(local_20,param_2,&local_80,auStack_60,local_64), 0 < iVar1)) {
      *param_3 = local_80;
      local_14 = 1;
    }
    FUN_000425f6(local_20);
  }
  return local_14;
}
