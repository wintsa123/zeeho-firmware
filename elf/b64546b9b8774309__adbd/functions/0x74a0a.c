// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_0002c2a0、FUN_0002cf04、FUN_00020326、FUN_0002c056，使用字符串 "a_verify.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00074a0a
// 地址：0x74a0a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00074a0a(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined1 auStack_2c [24];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_10 = 0;
  local_30 = 0;
  local_c = 0xffffffff;
  FUN_00040c02(auStack_2c);
  uVar1 = FUN_0002c2a0(*param_2);
  iVar2 = FUN_0002cf04(uVar1,&local_34,&local_38);
  if (iVar2 == 0) {
    FUN_00020326(0xd,0xc5,199,"a_verify.c",0x90);
  }
  else {
    uVar1 = FUN_0002c056(local_34);
    local_10 = FUN_000210f2(uVar1);
    if (local_10 == 0) {
      FUN_00020326(0xd,0xc5,0xa1,"a_verify.c",0x96);
    }
    else {
      iVar2 = FUN_00071768(local_38);
      if (iVar2 == **(int **)(param_5 + 0xc)) {
        iVar2 = FUN_00040c6e(auStack_2c,local_10,0);
        if (iVar2 == 0) {
          FUN_00020326(0xd,0xc5,6,"a_verify.c",0xa3);
          local_c = 0;
        }
        else {
          local_14 = FUN_00024060(param_4,&local_30,param_1);
          if (local_30 == 0) {
            FUN_00020326(0xd,0xc5,0x41,"a_verify.c",0xac);
          }
          else {
            FUN_00040e52(auStack_2c,local_30,local_14);
            FUN_0002b000(local_30,local_14);
            FUN_0002a054(local_30);
            iVar2 = FUN_00071030(auStack_2c,param_3[2],*param_3,param_5);
            if (iVar2 < 1) {
              FUN_00020326(0xd,0xc5,6,"a_verify.c",0xb8);
              local_c = 0;
            }
            else {
              local_c = 1;
            }
          }
        }
      }
      else {
        FUN_00020326(0xd,0xc5,200,"a_verify.c",0x9d);
      }
    }
  }
  FUN_0004113e(auStack_2c);
  return local_c;
}
