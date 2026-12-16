// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_DebugStatus2Name、memcpy，操作全局量 DAT_00055540、LAB_000297f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002976c
// 地址：0x2976c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002976c(int param_1,uint param_2,uint param_3,void *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x838);
  DAT_00055540 = DAT_00055540 + 1;
  if (iVar3 << 0x1f < 0) {
    uVar1 = 0xffffffff;
LAB_000297f6:
    gcoOS_DebugStatus2Name(uVar1);
    DAT_00055540 = DAT_00055540 + 1;
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0x834);
  if (iVar2 != 0) {
    if ((uint)(*(int *)(param_1 + 0x83c) - iVar3) < (param_3 + 2 & 0xfffffffe)) {
      uVar1 = 0xfffffffd;
      goto LAB_000297f6;
    }
    *(uint *)(iVar2 + iVar3 * 4) = (param_3 & 0x3ff) << 0x10 | (param_2 & 0x3ffff) >> 2 | 0x8000000;
    memcpy((void *)(iVar2 + iVar3 * 4 + 4),param_4,param_3 << 2);
    iVar3 = *(int *)(param_1 + 0x838);
  }
  iVar3 = param_3 + iVar3;
  if (iVar3 * -0x80000000 < 0) {
    *(int *)(param_1 + 0x838) = iVar3 + 1;
  }
  else {
    *(int *)(param_1 + 0x838) = iVar3 + 2;
  }
  DAT_00055540 = DAT_00055540 + 1;
  return 0;
}
