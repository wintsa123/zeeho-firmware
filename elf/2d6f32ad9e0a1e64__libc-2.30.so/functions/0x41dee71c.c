// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dee688，操作全局量 LAB_41dee742，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41dee71c
// 地址：0x41dee71c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dee71c(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 4) + param_3);
  switch(param_2[4]) {
  case 1:
    if (*param_2 != uVar2) {
      return 0;
    }
    break;
  default:
    goto LAB_41dee742;
  case 3:
    if ((*(uint *)(*(int *)param_2 + ((int)uVar2 >> 5) * 4) >> (uVar2 & 0x1f) & 1) == 0) {
      return 0;
    }
    break;
  case 7:
    if ((int)(uVar2 << 0x18) < 0) {
      return 0;
    }
  case 5:
    if (uVar2 == 10) {
      if ((*(uint *)(*(int *)(param_1 + 0x54) + 0x80) & 0x40) == 0) {
        return 0;
      }
    }
    else if ((uVar2 == 0) && (*(int *)(*(int *)(param_1 + 0x54) + 0x80) << 0x18 < 0)) {
      return 0;
    }
  }
  uVar2 = *(uint *)(param_2 + 4);
  if ((uVar2 & 0x3ff00) == 0) {
    return 1;
  }
  uVar1 = FUN_41dee688(param_1,param_3,*(undefined4 *)(param_1 + 0x58));
  uVar2 = (uVar2 & 0x3ffff) >> 8;
  if ((uVar2 & 4) == 0) {
    if ((int)(uVar2 << 0x1c) < 0) {
      iVar3 = uVar1 << 0x1f;
      goto joined_r0x41dee7ba;
    }
  }
  else {
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    iVar3 = uVar2 << 0x1c;
joined_r0x41dee7ba:
    if (iVar3 < 0) {
      return 0;
    }
  }
  if ((-1 < (int)(uVar2 << 0x1a)) || ((uVar1 & 2) != 0)) {
    if ((int)(uVar2 << 0x18) < 0) {
      return (uVar1 & 0xf) >> 3;
    }
    return 1;
  }
LAB_41dee742:
  return 0;
}
