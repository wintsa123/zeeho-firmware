// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d3c、FUN_0009a1a4、FUN_0009a9b4、FUN_00099f5c、FUN_0009a184，操作全局量 LAB_0005da0e、LAB_0005da14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005d91c
// 地址：0x5d91c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005d91c(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [28];
  uint local_2c;

  uVar3 = (uint)*(byte *)(param_1 + 0xb);
  if (uVar3 == 0) {
    FUN_00099d3c(auStack_48,param_2[6],param_2[7],0);
    local_2c = 1;
    local_50 = uVar3;
    local_4c = uVar3;
    FUN_0009a1a4(auStack_48,0x38);
    if (*(char *)(param_1 + 0x16) == '\0') {
      uVar3 = FUN_0009a9b4(param_1 + 0x28);
      if (local_4c + 0x10 < 0x20) {
        local_50 = uVar3 & 0xffff | local_50 << 0x10;
        local_4c = local_4c + 0x10;
      }
      else {
        uVar2 = local_4c - 0x10;
        FUN_00099f5c(auStack_48,
                     local_50 << (0x20 - local_4c & 0xff) | (uVar3 & 0xffff) >> (uVar2 & 0xff),0x20)
        ;
        local_50 = uVar3 & 0xffff;
        local_4c = uVar2;
      }
    }
    else {
      uVar3 = FUN_0009a9b4(param_1 + 0x28);
      uVar2 = param_2[1];
      if (uVar2 + 0x10 < 0x20) {
        param_2[1] = uVar2 + 0x10;
        *param_2 = uVar3 & 0xffff | *param_2 << 0x10;
      }
      else {
        FUN_00099f5c(param_2 + 2,
                     (uVar3 & 0xffff) >> (uVar2 - 0x10 & 0xff) | *param_2 << (0x20 - uVar2 & 0xff),
                     0x20);
        *param_2 = uVar3 & 0xffff;
        param_2[1] = uVar2 - 0x10;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 < (int)(uint)*(byte *)(param_1 + 0x16)) {
        if ((uint)(iVar1 * 0x10) < local_4c) {
          if (local_2c != 0) {
LAB_0005da0e:
            if (local_4c != 0) {
              FUN_00099f5c(auStack_48,local_50,local_4c);
            }
            goto LAB_0005da14;
          }
          local_4c = local_4c + iVar1 * -0x10;
        }
        else {
          if (local_2c != 0) goto LAB_0005da0e;
          FUN_0009a184(auStack_48);
LAB_0005da14:
          local_50 = 0;
          local_4c = 0;
          FUN_0009a1a4(auStack_48,iVar1 * 0x10,local_2c & 0xff);
        }
        if (param_2[9] == 0) {
          FUN_0009a184(param_2 + 2,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(param_2 + 2,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar1 = FUN_0009a1c8(param_2 + 2);
        uVar3 = (int)((uint)*(byte *)(param_1 + 0x16) * -0x10 + -0x48 + iVar1) >> 3;
        if (local_4c + 0x10 < 0x20) {
          local_50 = uVar3 & 0xffff | local_50 << 0x10;
          local_4c = local_4c + 0x10;
        }
        else {
          uVar3 = uVar3 & 0xffff;
          uVar2 = local_4c - 0x10;
          FUN_00099f5c(auStack_48,uVar3 >> (uVar2 & 0xff) | local_50 << (0x20 - local_4c & 0xff),
                       0x20);
          local_50 = uVar3;
          local_4c = uVar2;
        }
      }
      else {
      }
    }
    if (local_2c == 0) {
      FUN_0009a184(auStack_48,local_4c);
    }
    else if (local_4c != 0) {
      FUN_00099f5c(auStack_48,local_50,local_4c);
    }
  }
  if ((*(byte *)(param_1 + 0x16) == 0) ||
     (*(uint *)(param_1 + 0x20) != (uint)*(byte *)(param_1 + 0x16))) goto LAB_0005d93e;
  uVar4 = 0;
  FUN_00099d3c(auStack_48,param_2[6],param_2[7],0);
  local_50 = 0;
  local_4c = 0;
  local_2c = 1;
  if (*(char *)(param_1 + 0xb) == '\0') {
    FUN_0009a400(param_1 + 0x28);
    uVar4 = FUN_0009a48c(param_1 + 0x28,&local_50,0);
    if (local_4c < 0x1f) {
      if (local_2c == 0) {
        FUN_0009a184(auStack_48,local_4c,0);
      }
      else if (local_4c != 0) goto LAB_0005dc22;
      goto LAB_0005da9a;
    }
    if (local_2c != 0) {
LAB_0005dc22:
      FUN_00099f5c(auStack_48,local_50,local_4c);
      goto LAB_0005da9a;
    }
    local_4c = local_4c - 0x1e;
  }
  else {
LAB_0005da9a:
    local_50 = 0;
    local_4c = 0;
    FUN_0009a1a4(auStack_48,0x1e,local_2c & 0xff);
  }
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  uVar3 = FUN_0009a1c8(param_2 + 2);
  if (local_4c + 0xd < 0x20) {
    local_50 = uVar3 >> 3 & 0x1fff | local_50 << 0xd;
    local_4c = local_4c + 0xd;
  }
  else {
    uVar2 = local_4c - 0x13;
    uVar3 = uVar3 >> 3 & 0x1fff;
    FUN_00099f5c(auStack_48,uVar3 >> (uVar2 & 0xff) | local_50 << (0x20 - local_4c & 0xff),0x20);
    local_50 = uVar3;
    local_4c = uVar2;
  }
  if (*(char *)(param_1 + 0xb) == '\0') {
    uVar3 = (uint)*(byte *)(param_1 + 0x16) * 0x10 + 0xd;
    if (uVar3 < local_4c) {
      if (local_2c != 0) {
LAB_0005db10:
        FUN_00099f5c(auStack_48,local_50,local_4c);
        goto LAB_0005db1c;
      }
      local_4c = local_4c - uVar3;
    }
    else {
      if (local_2c == 0) {
        FUN_0009a184(auStack_48,local_4c);
      }
      else if (local_4c != 0) goto LAB_0005db10;
LAB_0005db1c:
      local_50 = 0;
      local_4c = 0;
      FUN_0009a1a4(auStack_48,uVar3,local_2c & 0xff);
    }
    FUN_0009a504(param_1 + 0x28,&local_50,uVar4);
    uVar3 = FUN_0009a9b4(param_1 + 0x28);
    if (local_4c + 0x10 < 0x20) {
      local_50 = uVar3 & 0xffff | local_50 << 0x10;
      local_4c = local_4c + 0x10;
    }
    else {
      uVar2 = local_4c - 0x10;
      FUN_00099f5c(auStack_48,
                   (uVar3 & 0xffff) >> (uVar2 & 0xff) | local_50 << (0x20 - local_4c & 0xff),0x20);
      local_50 = uVar3 & 0xffff;
      local_4c = uVar2;
    }
  }
  if (local_2c == 0) {
    FUN_0009a184(auStack_48,local_4c);
  }
  else if (local_4c != 0) {
    FUN_00099f5c(auStack_48,local_50,local_4c);
  }
LAB_0005d93e:
  iVar1 = *param_3 - *(int *)(param_1 + 0x24);
  *param_3 = iVar1;
  if ((*(char *)(param_1 + 0xb) == '\0') && (*(char *)(param_1 + 0x16) != '\0')) {
    *param_3 = iVar1 + 0x10;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}
