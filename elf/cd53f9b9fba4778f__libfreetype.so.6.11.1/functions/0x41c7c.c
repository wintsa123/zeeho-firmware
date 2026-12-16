// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00041c7c
// 地址：0x41c7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00041c7c(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar6 = param_3 * 0x42c + param_1;
  piVar2 = (int *)(param_2 + 4);
  if (param_3 != 0) {
    piVar2 = (int *)(param_2 + 8);
  }
  iVar7 = *piVar2;
  piVar2 = (int *)(param_2 + 0x10);
  if (param_3 == 0) {
    piVar2 = (int *)(param_2 + 0xc);
  }
  iVar9 = *piVar2;
  if ((*(int *)(iVar6 + 0x450) != iVar7) || (*(int *)(iVar6 + 0x454) != iVar9)) {
    param_1 = param_3 * 0x42c + param_1;
    *(int *)(param_1 + 0x450) = iVar7;
    *(int *)(param_1 + 0x454) = iVar9;
    *(int *)(param_1 + 0x2c) = iVar7;
    *(int *)(param_1 + 0x30) = iVar9;
    if (*(int *)(param_1 + 0x104) != 0) {
      uVar8 = 0;
      iVar6 = param_1;
      do {
        while( true ) {
          lVar1 = (longlong)iVar7 * (longlong)*(int *)(iVar6 + 0x108);
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          iVar3 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + iVar9;
          *(int *)(iVar6 + 0x10c) = iVar3;
          *(int *)(iVar6 + 0x110) = iVar3;
          lVar1 = (longlong)iVar7 * (longlong)*(int *)(iVar6 + 0x114);
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          iVar5 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + iVar9;
          *(int *)(iVar6 + 0x118) = iVar5;
          *(int *)(iVar6 + 0x11c) = iVar5;
          *(uint *)(iVar6 + 0x120) = *(uint *)(iVar6 + 0x120) & 0xfffffffe;
          lVar1 = (longlong)iVar7 * (longlong)(*(int *)(iVar6 + 0x108) - *(int *)(iVar6 + 0x114));
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          if (0x60 < ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x30)
          break;
          uVar4 = iVar3 + 0x20U & 0xffffffc0;
          *(uint *)(iVar6 + 0x110) = uVar4;
          iVar3 = FT_DivFix(uVar4,iVar7);
          iVar5 = iVar3 - *(int *)(iVar6 + 0x114);
          if (iVar5 < 0) {
            iVar3 = *(int *)(iVar6 + 0x114) - iVar3;
          }
          else {
            iVar3 = iVar5;
          }
          lVar1 = (longlong)iVar7 * (longlong)iVar3 +
                  (ulonglong)((int)((longlong)iVar7 * (longlong)iVar3 >> 0x3f) + 0x8000);
          uVar4 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          if ((int)uVar4 < 0x20) {
            uVar4 = 0;
          }
          else {
            uVar4 = uVar4 + 0x20 & 0xffffffc0;
          }
          uVar8 = uVar8 + 1;
          if (iVar5 < 0) {
            uVar4 = -uVar4;
          }
          *(uint *)(iVar6 + 0x120) = *(uint *)(iVar6 + 0x120) | 1;
          *(uint *)(iVar6 + 0x11c) = *(int *)(iVar6 + 0x110) - uVar4;
          iVar6 = iVar6 + 0x1c;
          if (*(uint *)(param_1 + 0x104) <= uVar8) {
            return;
          }
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 0x1c;
      } while (uVar8 < *(uint *)(param_1 + 0x104));
    }
  }
  return;
}
