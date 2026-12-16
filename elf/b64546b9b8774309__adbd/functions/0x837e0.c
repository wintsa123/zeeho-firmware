// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00086c64、memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000837e0
// 地址：0x837e0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000837e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  size_t local_1c;
  size_t local_18;
  int local_14;

  local_1c = 0;
  local_18 = 0xffffffff;
  local_14 = 0;
  iVar1 = FUN_00086c64(param_2,0x3a,0,0x838f1,&local_2c);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_18 == 0xffffffff) {
    if (local_1c != 0x10) {
      return 0;
    }
  }
  else {
    if (local_1c == 0x10) {
      return 0;
    }
    if (3 < local_14) {
      return 0;
    }
    if (local_14 == 3) {
      if (0 < (int)local_1c) {
        return 0;
      }
    }
    else if (local_14 == 2) {
      if ((local_18 != 0) && (local_18 != local_1c)) {
        return 0;
      }
    }
    else if ((local_18 == 0) || (local_18 == local_1c)) {
      return 0;
    }
  }
  if ((int)local_18 < 0) {
    *param_1 = local_2c;
    param_1[1] = uStack_28;
    param_1[2] = uStack_24;
    param_1[3] = uStack_20;
  }
  else {
    memcpy(param_1,&local_2c,local_18);
    memset((void *)((int)param_1 + local_18),0,0x10 - local_1c);
    if (local_1c != local_18) {
      memcpy((void *)((int)param_1 + (local_18 - local_1c) + 0x10),
             (void *)((int)&local_2c + local_18),local_1c - local_18);
    }
  }
  return 1;
}
