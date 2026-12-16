// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000719bc、FUN_0002c056、FUN_000210f2、FUN_00020326、FUN_0002bf8a，使用字符串 "a_sign.c"，并访问全局量 LAB_00074696，根据条件分支处理。
// 名称：FUN_000745d8
// 地址：0x745d8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000745d8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_34 = 0;
  local_c = 0;
  local_14 = 0;
  local_38 = 0;
  local_18 = 0;
  if ((param_7 == 0) && (iVar1 = FUN_000719bc(param_6,&local_40), 0 < iVar1)) {
    uVar2 = FUN_0002c056(local_40);
    param_7 = FUN_000210f2(uVar2);
  }
  if (param_7 == 0) {
    FUN_00020326(0xd,0xc3,0xc9,"a_sign.c",0xea);
    return 0;
  }
  if ((*(uint *)(param_7 + 0xc) & 4) == 0) {
    local_3c = *(undefined4 *)(param_7 + 4);
LAB_00074696:
    if ((*(uint *)(*(int *)(param_6 + 0xc) + 8) & 4) == 0) {
      local_10 = 0xffffffff;
    }
    else {
      local_10 = 5;
    }
    if (param_2 != 0) {
      uVar2 = FUN_0002bf8a(local_3c);
      FUN_00043696(param_2,uVar2,local_10,0);
    }
    if (param_3 != 0) {
      uVar2 = FUN_0002bf8a(local_3c);
      FUN_00043696(param_3,uVar2,local_10,0);
    }
    FUN_00040c02(auStack_30);
    local_14 = FUN_00024060(param_5,&local_34,param_1);
    local_38 = FUN_000711d6(param_6);
    local_18 = local_38;
    local_c = FUN_00029df8(local_38,"a_sign.c",0x109);
    if ((local_34 == 0) || (local_c == 0)) {
      local_38 = 0;
      FUN_00020326(0xd,0xc3,0x41,"a_sign.c",0x10d);
    }
    else {
      FUN_00040c6e(auStack_30,param_7,0);
      FUN_00040e52(auStack_30,local_34,local_14);
      iVar1 = FUN_00070ea2(auStack_30,local_c,&local_38,param_6);
      if (iVar1 == 0) {
        local_38 = 0;
        FUN_00020326(0xd,0xc3,6,"a_sign.c",0x117);
      }
      else {
        if (param_4[2] != 0) {
          FUN_0002a054(param_4[2]);
        }
        param_4[2] = local_c;
        local_c = 0;
        *param_4 = local_38;
        param_4[3] = param_4[3] & 0xfffffff0;
        param_4[3] = param_4[3] | 8;
      }
    }
    FUN_0004113e(auStack_30);
    if (local_34 != 0) {
      FUN_0002b000(local_34,local_14);
      FUN_0002a054(local_34);
    }
    if (local_c != 0) {
      FUN_0002b000(local_c,local_18);
      FUN_0002a054(local_c);
    }
  }
  else {
    if (*(int *)(param_6 + 0xc) != 0) {
      uVar2 = FUN_00021678(param_7);
      iVar1 = FUN_0002cf98(&local_3c,uVar2,**(undefined4 **)(param_6 + 0xc));
      if (iVar1 != 0) goto LAB_00074696;
    }
    FUN_00020326(0xd,0xc3,0xc6,"a_sign.c",0xf4);
    local_38 = 0;
  }
  return local_38;
}
