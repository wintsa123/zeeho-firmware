// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c67fe、FUN_000a43c4、FUN_000a4248、FUN_000c6812，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a43da
// 地址：0xa43da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a43da(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000c67fe(param_2,0xdddd);
  FUN_000a43c4(param_2);
  FUN_000a4248(param_2,0x11);
  FUN_000a4248(param_2,2);
  FUN_000a4248(param_2,0);
  FUN_000a4248(param_2,2);
  if (*(int *)(*param_1 + 0x4e0) != 0) {
    FUN_000a4248(param_2,3);
  }
  if (*(int *)(*param_1 + 0x4e4) != 0) {
    FUN_000a4248(param_2,4);
  }
  if (*(int *)(*param_1 + 0x4e8) != 0) {
    FUN_000a4248(param_2,5);
  }
  if (*(int *)(*param_1 + 0x468) != 0) {
    FUN_000a4248(param_2,6);
  }
  if (*(int *)(*param_1 + 0x4f0) != 0) {
    FUN_000a4248(param_2,7);
  }
  if (*(int *)(*param_1 + 0x52c) != 0) {
    FUN_000a4248(param_2,8);
  }
  if (*(int *)(*param_1 + 0x530) != 0) {
    FUN_000a4248(param_2,0xd);
  }
  if (*(int *)(*param_1 + 0x4fc) != 0) {
    FUN_000a4248(param_2,10);
  }
  if (*(int *)(*param_1 + 0x538) != 0) {
    FUN_000a4248(param_2,0xc);
  }
  FUN_000c6812(param_2,uVar1);
  return;
}
