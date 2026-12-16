// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41df017c、realloc、free、memset、FUN_41dec5c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41df0a40
// 地址：0x41df0a40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df0a40(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar1 = FUN_41df017c(param_1,param_3 + 2,*param_3,param_3[1],param_4,param_5,8);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar4 = *(int *)(param_1 + 0x6c);
  iVar8 = param_3[1];
  iVar7 = *param_2;
  iVar1 = iVar8;
  if (*(int *)(param_1 + 0x70) <= iVar4) {
    pvVar3 = realloc(*(void **)(param_1 + 0x74),*(int *)(param_1 + 0x70) * 0x28);
    if (pvVar3 == (void *)0x0) {
      free(*(void **)(param_1 + 0x74));
      return 0xc;
    }
    *(void **)(param_1 + 0x74) = pvVar3;
    memset((void *)(*(int *)(param_1 + 0x6c) * 0x14 + (int)pvVar3),0,*(int *)(param_1 + 0x70) * 0x14
          );
    iVar1 = param_3[1];
    iVar4 = *(int *)(param_1 + 0x6c);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) << 1;
  }
  iVar5 = iVar4 * 0x14;
  iVar9 = *(int *)(param_1 + 0x74);
  if ((0 < iVar4) && (iVar2 = iVar5 + -0x14 + iVar9, param_5 == *(int *)(iVar2 + 4))) {
    *(undefined1 *)(iVar2 + 0x10) = 1;
  }
  iVar2 = iVar9 + iVar5;
  *(undefined4 *)(iVar9 + iVar5) = param_4;
  *(int *)(iVar2 + 4) = param_5;
  uVar6 = 0xffff;
  *(int *)(iVar2 + 8) = iVar7;
  if (iVar7 != iVar8) {
    uVar6 = 0;
  }
  *(int *)(iVar2 + 0xc) = iVar8;
  *(undefined2 *)(iVar2 + 0x12) = uVar6;
  *(int *)(param_1 + 0x6c) = iVar4 + 1;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  if (*(int *)(param_1 + 0x78) < iVar8 - iVar7) {
    *(int *)(param_1 + 0x78) = iVar8 - iVar7;
  }
  iVar1 = FUN_41dec5c4(param_1,(iVar1 + param_5) - *param_2);
  return iVar1;
}
