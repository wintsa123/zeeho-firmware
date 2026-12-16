// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e502、FUN_0002e2f2、FUN_0002e0ee，使用字符串 "bn_recp.c"，并访问全局量 LAB_0008b3fe，根据条件分支处理。
// 名称：FUN_0008b202
// 地址：0x8b202
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b202(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  FUN_0005f7c8(param_5);
  iVar1 = FUN_0005f884(param_5);
  iVar2 = FUN_0005f884(param_5);
  if (param_1 == 0) {
    local_18 = FUN_0005f884(param_5);
  }
  else {
    local_18 = param_1;
  }
  if (param_2 == 0) {
    local_1c = FUN_0005f884(param_5);
  }
  else {
    local_1c = param_2;
  }
  if ((((iVar1 != 0) && (iVar2 != 0)) && (local_18 != 0)) && (local_1c != 0)) {
    iVar3 = FUN_0002e502(param_3,param_4);
    if (iVar3 < 0) {
      FUN_0002e2f2(local_18,0);
      iVar1 = FUN_0002e0ee(local_1c,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0005f82e(param_5);
      return 1;
    }
    local_c = FUN_0002dd30(param_3);
    iVar3 = *(int *)(param_4 + 0x28) << 1;
    if (local_c < iVar3) {
      local_c = iVar3;
    }
    if (local_c != *(int *)(param_4 + 0x2c)) {
      uVar4 = FUN_0008b40e(param_4 + 0x14,param_4,local_c,param_5);
      *(undefined4 *)(param_4 + 0x2c) = uVar4;
    }
    if (((*(int *)(param_4 + 0x2c) != -1) &&
        (iVar3 = FUN_0002f676(iVar1,param_3,*(undefined4 *)(param_4 + 0x28)), iVar3 != 0)) &&
       ((iVar1 = FUN_000612c0(iVar2,iVar1,param_4 + 0x14,param_5), iVar1 != 0 &&
        (iVar1 = FUN_0002f676(local_18,iVar2,local_c - *(int *)(param_4 + 0x28)), iVar1 != 0)))) {
      *(undefined4 *)(local_18 + 0xc) = 0;
      iVar1 = FUN_000612c0(iVar2,param_4,local_18,param_5);
      if ((iVar1 != 0) && (iVar1 = FUN_0002d868(local_1c,param_3,iVar2), iVar1 != 0)) {
        *(undefined4 *)(local_1c + 0xc) = 0;
        local_10 = 0;
        while (iVar1 = FUN_0002e502(local_1c,param_4), -1 < iVar1) {
          if (2 < local_10) {
            FUN_00020326(3,0x82,0x65,"bn_recp.c",0xc2);
            goto LAB_0008b3fe;
          }
          iVar1 = FUN_0002d868(local_1c,local_1c,param_4);
          if ((iVar1 == 0) ||
             (iVar1 = FUN_0002f970(local_18,1), local_10 = local_10 + 1, iVar1 == 0))
          goto LAB_0008b3fe;
        }
        if (*(int *)(local_1c + 4) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(param_3 + 0xc);
        }
        *(undefined4 *)(local_1c + 0xc) = uVar4;
        *(uint *)(local_18 + 0xc) = *(uint *)(param_3 + 0xc) ^ *(uint *)(param_4 + 0xc);
        local_14 = 1;
      }
    }
  }
LAB_0008b3fe:
  FUN_0005f82e(param_5);
  return local_14;
}
