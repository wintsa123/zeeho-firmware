// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c08、FUN_00042238，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004264c
// 地址：0x4264c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004264c(int param_1)

{
  longlong lVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;

  iVar6 = *(int *)(param_1 + 0x10);
  if ((int)((uint)*(ushort *)(param_1 + 0x18) << 0x1a) < 0) {
    uVar7 = *(uint *)(iVar6 + 0xa0);
    uVar4 = *(int *)(param_1 + 0x14) - 1;
    piVar2 = *(int **)(iVar6 + 0x40);
    uVar8 = *(undefined4 *)(param_1 + 4);
    lVar1 = (ulonglong)uVar4 * (ulonglong)uVar7;
    *(int *)(iVar6 + 0x80) = *(int *)(iVar6 + 0x80) + -1;
    iVar5 = *piVar2;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 0x90);
    *(int *)(iVar6 + 0x90) = param_1;
    pcVar3 = *(code **)(iVar5 + 0x48);
    (*pcVar3)(piVar2,pcVar3,(int)lVar1,
              uVar4 * ((int)uVar7 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20),uVar8);
  }
  else {
    FUN_00017c08();
  }
  if ((*(int *)(iVar6 + 0x80) == 0) && (*(int *)(*(int *)(iVar6 + 0xd4) + 0xc) == 0)) {
    FUN_00042238(iVar6);
    return;
  }
  return;
}
