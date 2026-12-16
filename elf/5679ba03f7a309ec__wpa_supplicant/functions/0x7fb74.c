// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fb2c、FUN_000204c8、FUN_0007f200，使用字符串 "KaY: Potential peer created"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007fb74
// 地址：0x7fb74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007fb74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0007fb2c(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x60);
    *(int *)(iVar1 + 0x2c) = iVar2;
    *(int **)(iVar1 + 0x30) = (int *)(param_1 + 0x60);
    *(int *)(iVar2 + 4) = iVar1 + 0x2c;
    *(int *)(param_1 + 0x60) = iVar1 + 0x2c;
    FUN_000204c8(2,"KaY: Potential peer created");
    FUN_0007f200(iVar1);
  }
  return iVar1;
}
