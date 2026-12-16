// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ce238、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000d570a
// 地址：0xd570a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d570a(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar1 = FUN_000ce238(*(undefined4 *)(param_1 + 0xd48),*(undefined2 *)(param_1 + 0xd4c),param_2,
                       param_4,param_4);
  if (iVar1 != 0) {
    pvVar2 = *(void **)(param_3 + 0x8c);
    if (pvVar2 == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      for (iVar5 = 0; *(int *)((int)pvVar2 + iVar5 * 4) != 0; iVar5 = iVar5 + 1) {
      }
    }
    pvVar2 = realloc(pvVar2,(*(int *)(iVar1 + 4) + iVar5 + 1) * 4);
    if (pvVar2 != (void *)0x0) {
      iVar4 = 0;
      *(void **)(param_3 + 0x8c) = pvVar2;
      while( true ) {
        iVar6 = iVar5 * 4;
        if (*(int *)(iVar1 + 4) <= iVar4) break;
        iVar3 = iVar4 * 0x68 + *(int *)(iVar1 + 8);
        iVar4 = iVar4 + 1;
        bVar7 = -1 < *(int *)(iVar3 + 8) << 0x1f;
        if (bVar7) {
          iVar5 = iVar5 + 1;
          iVar3 = *(int *)(iVar3 + 4);
        }
        if (bVar7) {
          *(int *)((int)pvVar2 + iVar6) = iVar3;
        }
      }
      *(undefined4 *)((int)pvVar2 + iVar5 * 4) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
