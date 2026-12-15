// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4100fb20
// 地址：0x4100fb20
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100fb20(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  if (*(int *)(param_1 + 8) == 3) {
    *(uint **)(param_1 + 0x20) = param_2;
    return;
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x14);
  switch(*(int *)(param_1 + 8)) {
  case 0:
    iVar1 = *(int *)(param_1 + 0x1c);
    bVar6 = *(uint *)(param_1 + 0x18) < uVar4;
    if ((int)((iVar1 - uVar5) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar1,uVar5) != SBORROW4(iVar1 - uVar5,(uint)bVar6)) &&
        (int)((uVar5 - uVar3) - (uint)(uVar4 < uVar2)) < 0 ==
        (SBORROW4(uVar5,uVar3) != SBORROW4(uVar5 - uVar3,(uint)(uVar4 < uVar2)))) {
      *(uint *)(param_1 + 0x20) = uVar4;
      *(uint *)(param_1 + 0x24) = uVar5;
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
    break;
  default:
    bVar6 = uVar3 <= uVar5;
    if (uVar5 == uVar3) {
      bVar6 = uVar2 <= uVar4;
    }
    bVar7 = uVar5 <= *(uint *)(param_1 + 0x1c);
    if (*(uint *)(param_1 + 0x1c) == uVar5) {
      bVar7 = uVar4 <= *(uint *)(param_1 + 0x18);
    }
    if (!bVar7) {
      bVar6 = false;
    }
    if (bVar6) {
      *(uint *)(param_1 + 0x20) = uVar4;
      *(uint *)(param_1 + 0x24) = uVar5;
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
  }
  return;
}
