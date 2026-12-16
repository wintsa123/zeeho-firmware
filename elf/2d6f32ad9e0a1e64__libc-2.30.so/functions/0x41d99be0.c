// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xdeece66d、0x1000b，返回处理结果。
// 名称：FUN_41d99be0
// 地址：0x41d99be0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d99be0(uint *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (*(short *)(param_2 + 0xe) == 0) {
    uVar4 = 0xdeece66d;
    uVar3 = 0xb;
    *(undefined4 *)(param_2 + 0xc) = 0x1000b;
    *(undefined4 *)(param_2 + 0x10) = 0xdeece66d;
    *(undefined4 *)(param_2 + 0x14) = 5;
    iVar2 = 5;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x10);
    uVar3 = (uint)*(ushort *)(param_2 + 0xc);
    iVar2 = *(int *)(param_2 + 0x14);
  }
  lVar1 = (ulonglong)*param_1 * (ulonglong)uVar4 +
          CONCAT44(uVar4 * (ushort)param_1[1] + *param_1 * iVar2,uVar3);
  *(short *)param_1 = (short)lVar1;
  *(short *)(param_1 + 1) = (short)((ulonglong)lVar1 >> 0x20);
  *(short *)((int)param_1 + 2) = (short)((ulonglong)lVar1 >> 0x10);
  return 0;
}
