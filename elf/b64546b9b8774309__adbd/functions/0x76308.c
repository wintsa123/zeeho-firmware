// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dcb6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076308
// 地址：0x76308
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00076308(uint *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *local_28;
  int local_14;
  uint local_10;
  uint local_c;

  uVar3 = *param_1;
  if (*(uint *)(param_4 + 0x14) == uVar3) {
    iVar4 = -1;
  }
  else {
    if ((int)uVar3 < 0) {
      local_c = ~uVar3;
    }
    else {
      local_c = uVar3;
    }
    uVar1 = FUN_0002dcb6(local_c);
    local_10 = (uint)((uVar1 & 7) == 0);
    iVar4 = (int)(uVar1 + 7) >> 3;
    if (param_2 != (undefined1 *)0x0) {
      local_28 = param_2;
      if (local_10 != 0) {
        if ((int)uVar3 < 0) {
          uVar2 = 0xff;
        }
        else {
          uVar2 = 0;
        }
        local_28 = param_2 + 1;
        *param_2 = uVar2;
      }
      local_14 = iVar4;
      while (local_14 = local_14 + -1, -1 < local_14) {
        local_28[local_14] = (char)local_c;
        if ((int)uVar3 < 0) {
          local_28[local_14] = ~local_28[local_14];
        }
        local_c = local_c >> 8;
      }
    }
    iVar4 = local_10 + iVar4;
  }
  return iVar4;
}
