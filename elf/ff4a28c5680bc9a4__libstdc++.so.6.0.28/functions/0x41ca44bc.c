// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca0544，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ca44bc
// 地址：0x41ca44bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca44bc(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  if (*param_3 != 0x32) {
    FUN_41ca0544();
    return;
  }
  iVar4 = *(int *)(param_3[2] + 4);
  iVar6 = *(int *)(param_3[2] + 8);
  if (iVar6 != 0) {
    puVar5 = (undefined1 *)(iVar4 + -1);
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      if (iVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 0;
        iVar2 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      *(undefined1 *)(param_1 + iVar3) = uVar1;
      *(undefined1 *)(param_1 + 0x104) = uVar1;
      iVar3 = iVar2;
    } while (puVar5 != (undefined1 *)(iVar6 + iVar4 + -1));
  }
  return;
}
