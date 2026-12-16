// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001a54c0，根据条件分支处理，读写参数对象字段，使用常量 0xa6d、0x191、0x197。
// 名称：FUN_001a5474
// 地址：0x1a5474
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001a5474(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xf0);
  uVar3 = (~(uint)*(byte *)(iVar2 + 0xa6d) & 0xff) >> 7;
  if (iVar1 < 400) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    return 0;
  }
  if (iVar1 == 0x191 || iVar1 == 0x197) {
    if (iVar1 == 0x191) {
      iVar1 = (uint)*(byte *)((int)param_1 + 0x255) << 0x1f;
joined_r0x001a54ce:
      if (-1 < iVar1) goto LAB_001a54c0;
    }
    else if (iVar1 == 0x197) {
      iVar1 = (uint)*(byte *)((int)param_1 + 0x255) << 0x1e;
      goto joined_r0x001a54ce;
    }
    uVar3 = (*(byte *)(iVar2 + 0xe64) & 0x3f) >> 5;
  }
  else {
LAB_001a54c0:
    uVar3 = 1;
  }
  return uVar3;
}
