// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN_0002d894、memcpy、VectorShiftRight、VectorAdd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00044b78
// 地址：0x44b78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t FUN_00044b78(int param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;

  iVar4 = *(int *)(param_1 + 8);
  __n = *(int *)(iVar4 + 0x100c) - (int)*(void **)(iVar4 + 0x1008);
  if ((int)__n < 1) {
    if ((*(int *)(iVar4 + 0x170c) == 0) || (iVar5 = *(int *)(iVar4 + 0x101c), iVar5 < 0)) {
      iVar5 = *(int *)(iVar4 + 0x1034);
      if (-1 < iVar5) {
        iVar6 = *(int *)(iVar4 + 0x1024);
        bVar7 = *(uint *)(iVar4 + 0x1020) < *(uint *)(iVar4 + 0x1030);
        iVar1 = iVar6 - iVar5;
        bVar2 = SBORROW4(iVar6,iVar5);
        iVar5 = (iVar6 - iVar5) - (uint)bVar7;
        if (iVar5 < 0 == (bVar2 != SBORROW4(iVar1,(uint)bVar7))) {
          return 0xdfb9b0bb;
        }
      }
    }
    __n = FUN_0002d894(*(undefined4 *)(iVar4 + 4),param_2,param_3,iVar5,param_4);
  }
  else {
    if ((int)param_3 <= (int)__n) {
      __n = param_3;
    }
    memcpy(param_2,*(void **)(iVar4 + 0x1008),__n);
    *(size_t *)(iVar4 + 0x1008) = *(int *)(iVar4 + 0x1008) + __n;
  }
  if (0 < (int)__n) {
    uVar9 = VectorShiftRight(CONCAT44(__n,__n),0x20);
    uVar3 = *(uint *)(iVar4 + 0x1018);
    uVar8 = VectorAdd(*(undefined8 *)(iVar4 + 0x1020),uVar9,8);
    *(undefined8 *)(iVar4 + 0x1020) = uVar8;
    if ((int)(uint)(uVar3 == 0) <= *(int *)(iVar4 + 0x101c)) {
      *(uint *)(iVar4 + 0x1018) = uVar3 - (uint)uVar9;
      *(uint *)(iVar4 + 0x101c) =
           (*(int *)(iVar4 + 0x101c) - (int)((ulonglong)uVar9 >> 0x20)) -
           (uint)(uVar3 < (uint)uVar9);
    }
  }
  return __n;
}
