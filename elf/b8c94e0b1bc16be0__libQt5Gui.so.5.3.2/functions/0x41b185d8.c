// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、memcpy、memset、FUN_41b184a8，操作全局量 LAB_41b18534，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b185d8
// 地址：0x41b185d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b185d8(int param_1,int param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_2 <= *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x2c)) {
    return 1;
  }
  uVar4 = ((param_2 + *(int *)(param_1 + 0x2c)) * 3) / 2 + 0xfU & 0xfffffff0;
  if (((*(byte *)(param_1 + 0x30) & 8) == 0) || (*(int *)(param_1 + 8) < (int)uVar4)) {
    uVar5 = *(uint *)(*(int *)(param_1 + 0x34) + 4);
    iVar8 = (uVar5 >> 2) + 1;
    iVar9 = ((uVar5 & 0x7fffffff) >> 1) + 1;
    iVar7 = iVar8 + (uVar4 * 0x15 >> 2) + 2 + iVar9;
    if (*(int *)(param_1 + 4) <= iVar7) {
      pvVar2 = *(void **)(param_1 + 0xc);
      if ((*(byte *)(param_1 + 0x30) & 8) != 0) {
        pvVar2 = (void *)0x0;
      }
      pvVar2 = realloc(pvVar2,iVar7 * 4);
      if (pvVar2 != (void *)0x0) {
        if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1c) < 0) {
          memcpy(pvVar2,*(void **)(param_1 + 0xc),*(int *)(param_1 + 4) << 2);
        }
        iVar3 = *(int *)(param_1 + 4);
        *(void **)(param_1 + 0xc) = pvVar2;
        *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xf7;
        pvVar6 = (void *)((int)pvVar2 + iVar8 * 4);
        *(void **)(param_1 + 0x10) = pvVar6;
        if (iVar3 < iVar8 + iVar9) {
          memset((void *)((int)pvVar2 + iVar3 * 4),0,((iVar8 + iVar9) - iVar3) * 4);
        }
        FUN_41b184a8(param_1 + 0x14,(void *)((int)pvVar6 + iVar9 * 4),uVar4);
        *(int *)(param_1 + 4) = iVar7;
        goto LAB_41b18534;
      }
    }
    uVar1 = 0;
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xf9 | 4;
  }
  else {
    FUN_41b184a8(param_1 + 0x14,*(undefined4 *)(param_1 + 0x14),uVar4);
LAB_41b18534:
    uVar1 = 1;
  }
  return uVar1;
}
