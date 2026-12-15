// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2e3e4、FUN_41b2d90c、FUN_41b2e5cc、FUN_41b2fff0、FUN_41b2d5b8，操作全局量 LAB_41b2e8a6、LAB_41b2e8fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2e872
// 地址：0x41b2e872
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e872(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  undefined4 uStack_28;

  local_2c = param_2;
  uStack_28 = param_3;
  iVar2 = FUN_41b2e3e4();
  FUN_41b2d90c();
  iVar3 = **(int **)(param_1 + 0x98);
  while (iVar3 != 0) {
    iVar4 = (*(int **)(param_1 + 0x98))[iVar3 * 8 + 1];
    if (iVar4 == 0) goto LAB_41b2e8a6;
    iVar3 = iVar4;
  }
LAB_41b2e8fa:
  *(undefined1 *)(param_1 + 0x78) = 0;
  return;
LAB_41b2e8a6:
  do {
    FUN_41b2e5cc(param_1,*(undefined4 *)(*(int *)(param_1 + 0x98) + iVar3 * 0x20 + 0x1c));
    local_2c = FUN_41b2fff0();
    if (local_2c != 0) {
      sVar1 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44),
                           *(undefined4 *)(*(int *)(param_1 + 0x98) + iVar3 * 0x20 + 0x18));
      if (sVar1 == -0x230) {
        if (local_2c != iVar2) {
          iVar4 = *(int *)(iVar2 + 4);
          *(int *)(*(int *)(local_2c + 4) + 0x50) = iVar2;
          FUN_41b30498(iVar4 + 0x54,&local_2c);
          iVar2 = local_2c;
        }
      }
      else if (sVar1 == -0x22f) {
        iVar2 = *(int *)(*(int *)(local_2c + 4) + 0x50);
      }
      else if (sVar1 == -4) {
        iVar4 = *(int *)(iVar2 + 4);
        *(int *)(*(int *)(local_2c + 4) + 0x50) = iVar2;
        FUN_41b30498(iVar4 + 0x54,&local_2c);
      }
    }
    iVar3 = FUN_41b27636(param_1 + 0x98,iVar3);
  } while (iVar3 != 0);
  goto LAB_41b2e8fa;
}
