// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000fc50
// 地址：0xfc50
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000fc50(uint param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;

  if ((param_3 != 0) && (param_1 != param_2)) {
    if (param_1 < param_2) {
      if (((param_1 | param_2) & 3) != 0) {
        if ((((param_1 ^ param_2) & 3) == 0) && (3 < param_3)) {
          uVar4 = 4 - (param_2 & 3);
        }
        else {
          uVar4 = param_3;
        }
        param_3 = param_3 - uVar4;
        uVar7 = 0;
        do {
          *(undefined1 *)(param_1 + uVar7) = *(undefined1 *)(param_2 + uVar7);
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar4);
        param_1 = param_1 + uVar7;
        param_2 = param_2 + uVar7;
      }
      uVar4 = param_3 >> 2;
      if (uVar4 != 0) {
        iVar2 = 0;
        uVar7 = uVar4;
        do {
          uVar7 = uVar7 - 1;
          *(undefined4 *)(param_1 + iVar2) = *(undefined4 *)(param_2 + iVar2);
          iVar2 = iVar2 + 4;
        } while (uVar7 != 0);
        param_2 = param_2 + uVar4 * 4;
        param_1 = param_1 + uVar4 * 4;
      }
      if ((param_3 & 3) != 0) {
        uVar4 = 0;
        do {
          *(undefined1 *)(param_1 + uVar4) = *(undefined1 *)(param_2 + uVar4);
          uVar4 = uVar4 + 1;
        } while (uVar4 != (param_3 & 3));
        return;
      }
    }
    else {
      puVar1 = (undefined4 *)(param_2 + param_3);
      puVar3 = (undefined4 *)(param_1 + param_3);
      if ((((uint)puVar3 | (uint)puVar1) & 3) != 0) {
        if (((((uint)puVar3 ^ (uint)puVar1) & 3) == 0) && (4 < param_3)) {
          uVar4 = (uint)puVar1 & 3;
        }
        else {
          uVar4 = param_3;
        }
        param_3 = param_3 - uVar4;
        puVar1 = (undefined4 *)((int)puVar1 + -uVar4);
        puVar3 = (undefined4 *)(-uVar4 + (int)puVar3);
        do {
          uVar4 = uVar4 - 1;
          *(undefined1 *)((int)puVar3 + uVar4) = *(undefined1 *)((int)puVar1 + uVar4);
        } while (uVar4 != 0);
      }
      uVar4 = param_3 >> 2;
      if (uVar4 != 0) {
        uVar7 = uVar4;
        puVar5 = puVar3;
        puVar6 = puVar1;
        do {
          puVar6 = puVar6 + -1;
          uVar7 = uVar7 - 1;
          puVar5 = puVar5 + -1;
          *puVar5 = *puVar6;
        } while (uVar7 != 0);
        puVar1 = puVar1 + -uVar4;
        puVar3 = puVar3 + -uVar4;
      }
      param_3 = param_3 & 3;
      if (param_3 != 0) {
        iVar2 = -param_3;
        do {
          param_3 = param_3 - 1;
          *(undefined1 *)((int)puVar3 + param_3 + iVar2) =
               *(undefined1 *)((int)puVar1 + param_3 + iVar2);
        } while (param_3 != 0);
      }
    }
  }
  return;
}
