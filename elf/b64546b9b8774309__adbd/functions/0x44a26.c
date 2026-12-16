// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002724c、FUN_00024be0、FUN_000268b0、FUN_000279a6、FUN_00029df8，使用字符串 "a_bytes.c"，并访问全局量 LAB_00044b4e，根据条件分支处理。
// 名称：FUN_00044a26
// 地址：0x44a26
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t * FUN_00044a26(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  size_t *psVar2;
  undefined1 auStack_30 [4];
  size_t local_2c;
  size_t local_28;
  void *local_24;
  uint local_20;
  undefined4 local_1c;
  void *local_18;
  size_t *local_14;

  local_14 = (size_t *)0x0;
  local_1c = 0;
  local_24 = (void *)*param_2;
  local_20 = FUN_0002724c(&local_24,&local_28,&local_2c,auStack_30,param_3);
  if ((local_20 & 0x80) == 0) {
    if ((int)local_2c < 0x20) {
      uVar1 = FUN_00024be0(local_2c);
      if ((param_4 & uVar1) != 0) {
        if (local_2c == 3) {
          psVar2 = (size_t *)FUN_000268b0(param_1,param_2,param_3);
          return psVar2;
        }
        if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
          local_14 = (size_t *)FUN_000279a6();
          if (local_14 == (size_t *)0x0) {
            return (size_t *)0x0;
          }
        }
        else {
          local_14 = (size_t *)*param_1;
        }
        if (local_28 == 0) {
          local_18 = (void *)0x0;
        }
        else {
          local_18 = (void *)FUN_00029df8(local_28 + 1,"a_bytes.c",0x68);
          if (local_18 == (void *)0x0) {
            local_1c = 0x41;
            local_18 = (void *)0x0;
            goto LAB_00044b4e;
          }
          memcpy(local_18,local_24,local_28);
          *(undefined1 *)((int)local_18 + local_28) = 0;
          local_24 = (void *)((int)local_24 + local_28);
        }
        if (local_14[2] != 0) {
          FUN_0002a054(local_14[2]);
        }
        *local_14 = local_28;
        local_14[2] = (size_t)local_18;
        local_14[1] = local_2c;
        if (param_1 != (int *)0x0) {
          *param_1 = (int)local_14;
        }
        *param_2 = (int)local_24;
        return local_14;
      }
      local_1c = 0xa9;
    }
    else {
      local_1c = 0x99;
    }
  }
LAB_00044b4e:
  FUN_00020326(0xd,0x95,local_1c,"a_bytes.c",0x7d);
  if ((local_14 != (size_t *)0x0) && ((param_1 == (int *)0x0 || (local_14 != (size_t *)*param_1))))
  {
    FUN_00027a16(local_14);
  }
  return (size_t *)0x0;
}
