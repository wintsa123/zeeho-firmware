// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d3c、FUN_000409a8、FUN_00099f5c、FUN_0009a184、FUN_0009a1c8，操作全局量 LAB_00040bd0、LAB_00040ce4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040a98
// 地址：0x40a98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040a98(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [28];
  uint local_2c;

  if (param_1 == (undefined4 *)0x0) {
    return 0x20;
  }
  if (param_1[1] == 0x27) {
    iVar1 = 0x79;
    iVar5 = 0x3ff;
    iVar2 = 1;
    *(undefined1 *)(param_1 + 0x1e) = 3;
    goto LAB_00040bd0;
  }
  *(undefined1 *)(param_1 + 0x1e) = 7;
  FUN_00099d3c(auStack_48,(int)param_1 + 0x79,0x3ff);
  local_50 = 0;
  local_4c = 0;
  local_2c = 1;
  iVar1 = FUN_000409a8(param_1,0);
  if (local_4c + 1 < 0x20) {
    local_50 = local_50 << 1;
    local_4c = local_4c + 1;
  }
  else {
    uVar4 = local_4c - 0x1f;
    FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff),0x20);
    local_50 = 0;
    local_4c = uVar4;
  }
  uVar4 = (int)(iVar1 + 7U) >> 3;
  if (iVar1 + 7U < 0x3f8) {
    if (0x1f < local_4c + 7) {
      uVar3 = local_4c - 0x19;
      FUN_00099f5c(auStack_48,
                   local_50 << (0x20 - local_4c & 0xff) | (uVar4 & 0x7f) >> (uVar3 & 0xff),0x20);
      local_50 = uVar4 & 0x7f;
      local_4c = uVar3;
      goto LAB_00040ce4;
    }
    local_50 = uVar4 & 0x7f | local_50 << 7;
    local_4c = local_4c + 7;
LAB_00040b46:
    if (local_2c != 0) goto LAB_00040cf4;
LAB_00040b4e:
    FUN_0009a184(auStack_48,local_4c,0);
  }
  else {
    if (local_4c + 7 < 0x20) {
      local_50 = local_50 << 7 | 0x7f;
      local_4c = local_4c + 7;
    }
    else {
      uVar3 = local_4c - 0x19;
      FUN_00099f5c(auStack_48,local_50 << (0x20 - local_4c & 0xff) | 0x7fU >> (uVar3 & 0xff),0x20);
      local_50 = 0x7f;
      local_4c = uVar3;
    }
    if (local_4c + 0x10 < 0x20) {
      local_50 = uVar4 - 0x7f & 0xffff | local_50 << 0x10;
      local_4c = local_4c + 0x10;
      goto LAB_00040b46;
    }
    uVar3 = uVar4 - 0x7f & 0xffff;
    uVar4 = local_4c - 0x10;
    FUN_00099f5c(auStack_48,uVar3 >> (uVar4 & 0xff) | local_50 << (0x20 - local_4c & 0xff),0x20);
    local_50 = uVar3;
    local_4c = uVar4;
LAB_00040ce4:
    if (local_2c == 0) goto LAB_00040b4e;
    if (local_4c != 0) {
LAB_00040cf4:
      FUN_00099f5c(auStack_48,local_50,local_4c);
    }
  }
  local_50 = 0;
  local_4c = 0;
  iVar1 = FUN_0009a1c8(auStack_48);
  FUN_000409a8(param_1,&local_50);
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
LAB_00040c9c:
    local_50 = 0;
    local_4c = 0;
    if (local_2c != 0) goto LAB_00040b80;
    iVar2 = FUN_0009a1c8(auStack_48);
    FUN_0009a1a4(auStack_48,iVar2 - iVar1 & 7,local_2c & 0xff);
  }
  else {
    if (local_4c != 0) {
      FUN_00099f5c(auStack_48,local_50);
      goto LAB_00040c9c;
    }
LAB_00040b80:
    local_50 = local_4c;
    iVar2 = FUN_0009a1c8(auStack_48);
    FUN_00099f5c(auStack_48,0,iVar1 - iVar2 & 7);
  }
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
  }
  else if (local_4c != 0) {
    FUN_00099f5c(auStack_48,local_50);
  }
  local_50 = 0;
  local_4c = 0;
  iVar1 = FUN_0009a1c8(auStack_48);
  iVar1 = iVar1 + 7 >> 3;
  iVar2 = iVar1 + 1;
  iVar1 = iVar1 + 0x79;
  iVar5 = 0x400 - iVar2;
LAB_00040bd0:
  param_1[0x12] = param_2;
  param_1[0x16] = param_2;
  param_1[0x17] = iVar1 + (int)param_1;
  param_1[0x18] = param_3 & 0x7fffffff;
  param_1[0xc] = param_3;
  param_1[0x19] = iVar5;
  iVar1 = FUN_0006ebf0(*param_1,param_1 + 2,param_1 + 7,param_1 + 0xc,param_1 + 0xf);
  if (iVar1 == 0) {
    iVar1 = param_1[0xf];
    *param_4 = param_1 + 0x1e;
    param_4[1] = iVar1 + (iVar2 + -1) * 8;
    param_4[2] = 9;
    param_4[3] = 0xffffffff;
    return 0;
  }
  return 0x60;
}
