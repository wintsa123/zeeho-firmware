// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_0002c2a0、FUN_0002c056、FUN_000210f2、FUN_00020326，使用字符串 "a_verify.c"，根据条件分支处理。
// 名称：FUN_000748ea
// 地址：0x748ea
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000748ea(code *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_38;
  undefined1 auStack_34 [24];
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0xffffffff;
  FUN_00040c02(auStack_34);
  local_14 = FUN_0002c2a0(*param_2);
  uVar1 = FUN_0002c056(local_14);
  local_18 = FUN_000210f2(uVar1);
  if (local_18 == 0) {
    FUN_00020326(0xd,0x89,0xa1,"a_verify.c",0x5a);
  }
  else {
    local_1c = (*param_1)(param_4,0);
    local_10 = FUN_00029df8(local_1c,"a_verify.c",0x5f);
    if (local_10 == 0) {
      FUN_00020326(0xd,0x89,0x41,"a_verify.c",0x62);
    }
    else {
      local_38 = local_10;
      (*param_1)(param_4,&local_38);
      FUN_00040c6e(auStack_34,local_18,0);
      FUN_00040e52(auStack_34,local_10,local_1c);
      FUN_0002b000(local_10,local_1c);
      FUN_0002a054(local_10);
      iVar2 = FUN_00071030(auStack_34,param_3[2],*param_3,param_5);
      if (iVar2 < 1) {
        FUN_00020326(0xd,0x89,6,"a_verify.c",0x71);
        local_c = 0;
      }
      else {
        local_c = 1;
      }
    }
  }
  FUN_0004113e(auStack_34);
  return local_c;
}
