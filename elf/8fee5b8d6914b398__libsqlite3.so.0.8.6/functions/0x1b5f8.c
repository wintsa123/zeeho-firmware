// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b5f8
// 地址：0x1b5f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b5f8(void *param_1,int param_2,int param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;

  if (param_2 < 2) {
    return;
  }
  iVar6 = param_2 >> 1;
  param_2 = param_2 - iVar6;
  pvVar7 = (void *)((int)param_1 + iVar6 * 4);
  FUN_0001b5f8(param_1,iVar6,param_3,param_4,param_4);
  FUN_0001b5f8(pvVar7,param_2,param_3,param_4);
  memcpy(param_4,param_1,iVar6 * 4);
  iVar1 = 0;
  iVar5 = 0;
  do {
    while (iVar6 == iVar5) {
      iVar2 = iVar1 * 4;
      iVar4 = iVar6 + iVar1;
      iVar1 = iVar1 + 1;
      bVar8 = SBORROW4(iVar1,param_2);
      iVar3 = iVar1 - param_2;
      if (param_2 <= iVar1) {
        bVar8 = SBORROW4(iVar5,iVar6);
        iVar3 = iVar5 - iVar6;
      }
      *(undefined4 *)((int)param_1 + iVar4 * 4) = *(undefined4 *)((int)pvVar7 + iVar2);
      if (iVar3 < 0 == bVar8) {
        return;
      }
    }
    iVar2 = *(int *)((int)param_4 + iVar5 * 4);
    if (param_2 == iVar1) {
      iVar3 = iVar5 + param_2;
      iVar5 = iVar5 + 1;
      *(int *)((int)param_1 + iVar3 * 4) = iVar2;
    }
    else {
      iVar3 = *(int *)((int)pvVar7 + iVar1 * 4);
      iVar4 = iVar5 + iVar1;
      if (*(double *)(param_3 + iVar2 * 8) < *(double *)(param_3 + iVar3 * 8)) {
        iVar5 = iVar5 + 1;
        *(int *)((int)param_1 + iVar4 * 4) = iVar2;
      }
      else {
        iVar1 = iVar1 + 1;
        *(int *)((int)param_1 + iVar4 * 4) = iVar3;
      }
    }
    bVar8 = SBORROW4(iVar1,param_2);
    iVar2 = iVar1 - param_2;
    if (param_2 <= iVar1) {
      bVar8 = SBORROW4(iVar5,iVar6);
      iVar2 = iVar5 - iVar6;
    }
  } while (iVar2 < 0 != bVar8);
  return;
}
