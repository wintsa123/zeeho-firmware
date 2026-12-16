// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001a30b4，读写参数对象字段。
// 名称：FUN_001a3154
// 地址：0x1a3154
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a3154(int param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;

  *(undefined4 *)(param_1 + 0xbb0) = 0;
  FUN_001a1ea8(&local_20);
  *(undefined4 *)(param_1 + 0xb10) = local_20;
  *(undefined4 *)(param_1 + 0xb14) = uStack_1c;
  *(undefined4 *)(param_1 + 0xb30) = 0;
  *(undefined4 *)(param_1 + 0xb34) = 0;
  *(undefined4 *)(param_1 + 0xb40) = 0;
  *(byte *)(param_1 + 0xbb4) = *(byte *)(param_1 + 0xbb4) & 0xfd;
  *(undefined4 *)(param_1 + 0xb44) = 0;
  *(undefined4 *)(param_1 + 0xaa8) = 0;
  *(undefined4 *)(param_1 + 0xaac) = 0;
  *(undefined4 *)(param_1 + 0xab0) = 0;
  *(undefined4 *)(param_1 + 0xab4) = 0;
  *(uint *)(param_1 + 0xac4) = *(uint *)(param_1 + 0xac4) & 0x90;
  FUN_001a30b4(param_1,*(undefined4 *)(param_1 + 0xb10),*(undefined4 *)(param_1 + 0xb14));
  return;
}
