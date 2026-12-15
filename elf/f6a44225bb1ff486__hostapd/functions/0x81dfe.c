// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081b3e、FUN_00081de8、FUN_00081c6c、FUN_00081b52，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081dfe
// 地址：0x81dfe
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081dfe(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00081b3e(param_2,0xdddd);
  FUN_00081de8(param_2);
  FUN_00081c6c(param_2,0x11);
  FUN_00081c6c(param_2,2);
  FUN_00081c6c(param_2,0);
  FUN_00081c6c(param_2,2);
  if (*(int *)(*param_1 + 0x3b8) != 0) {
    FUN_00081c6c(param_2,3);
  }
  if (*(int *)(*param_1 + 0x3bc) != 0) {
    FUN_00081c6c(param_2,4);
  }
  if (*(int *)(*param_1 + 0x3c0) != 0) {
    FUN_00081c6c(param_2,5);
  }
  if (*(int *)(*param_1 + 0x340) != 0) {
    FUN_00081c6c(param_2,6);
  }
  if (*(int *)(*param_1 + 0x3c8) != 0) {
    FUN_00081c6c(param_2,7);
  }
  if (*(int *)(*param_1 + 0x404) != 0) {
    FUN_00081c6c(param_2,8);
  }
  if (*(int *)(*param_1 + 0x408) != 0) {
    FUN_00081c6c(param_2,0xd);
  }
  if (*(int *)(*param_1 + 0x3d4) != 0) {
    FUN_00081c6c(param_2,10);
  }
  if (*(int *)(*param_1 + 0x410) != 0) {
    FUN_00081c6c(param_2,0xc);
  }
  FUN_00081b52(param_2,uVar1);
  return;
}
