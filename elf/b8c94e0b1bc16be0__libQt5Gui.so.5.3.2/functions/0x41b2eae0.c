// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2e5f8、FUN_41b2742e、FUN_41b2e05c、FUN_41b2e92c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2eae0
// 地址：0x41b2eae0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2eae0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (0 < param_4) {
    uVar2 = 1;
    FUN_41b2e5f8();
    if (*(char *)(param_1 + 0x50) != '\0') {
      iVar1 = FUN_41b2742e(param_1 + 0x9c,param_2,0,*(char *)(param_1 + 0x50),param_5,uVar2);
      iVar1 = iVar1 * 0x3c + *(int *)(param_1 + 0x9c);
      FUN_41b2e05c(param_1);
      *(uint *)(iVar1 + 0x38) =
           *(uint *)(iVar1 + 0x38) & 0x80000000 | *(uint *)(param_1 + 0x58) & 0x7fffffff;
    }
    FUN_41b2e92c(param_1);
  }
  return;
}
