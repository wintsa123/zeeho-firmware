// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00045ee8、FUN_0004e0cc、FUN_0004e4ac、FUN_0004e606，使用字符串 "pcy_cache.c"，并访问全局量 LAB_0004e2ca，根据条件分支处理。
// 名称：FUN_0004e20a
// 地址：0x4e20a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004e20a(int param_1)

{
  int iVar1;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;

  local_c = 0;
  local_10 = (int *)0x0;
  local_14 = 0;
  local_18 = 0;
  local_1c = (undefined4 *)FUN_00029df8(0x14,"pcy_cache.c",0x89);
  if (local_1c == (undefined4 *)0x0) {
    return 0;
  }
  *local_1c = 0;
  local_1c[1] = 0;
  local_1c[2] = 0xffffffff;
  local_1c[3] = 0xffffffff;
  local_1c[4] = 0xffffffff;
  *(undefined4 **)(param_1 + 0x40) = local_1c;
  local_10 = (int *)FUN_00045ee8(param_1,0x191,&local_20,0);
  if (local_10 == (int *)0x0) {
    if (local_20 == -1) {
LAB_0004e2ca:
      local_14 = FUN_00045ee8(param_1,0x59,&local_20,0);
      if (local_14 == 0) {
        if (local_20 == -1) {
          return 1;
        }
      }
      else {
        local_20 = FUN_0004e0cc(param_1,local_14,local_20);
        if (local_20 < 1) {
          return local_20;
        }
        local_18 = FUN_00045ee8(param_1,0x2eb,&local_20,0);
        if (local_18 == 0) {
          if (local_20 == -1) {
LAB_0004e33a:
            local_c = FUN_00045ee8(param_1,0x2ec,&local_20,0);
            if (local_c == 0) {
              if (local_20 == -1) goto LAB_0004e38e;
            }
            else {
              iVar1 = FUN_0004e4ac(local_1c + 2,local_c);
              if (iVar1 != 0) goto LAB_0004e38e;
            }
          }
        }
        else {
          local_20 = FUN_0004e606(param_1,local_18);
          if (0 < local_20) goto LAB_0004e33a;
        }
      }
    }
  }
  else if ((((*local_10 != 0) || (local_10[1] != 0)) &&
           (iVar1 = FUN_0004e4ac(local_1c + 3,*local_10), iVar1 != 0)) &&
          (iVar1 = FUN_0004e4ac(local_1c + 4,local_10[1]), iVar1 != 0)) goto LAB_0004e2ca;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x800;
LAB_0004e38e:
  if (local_10 != (int *)0x0) {
    FUN_0004c978(local_10);
  }
  if (local_c != 0) {
    FUN_00026812(local_c);
  }
  return 1;
}
