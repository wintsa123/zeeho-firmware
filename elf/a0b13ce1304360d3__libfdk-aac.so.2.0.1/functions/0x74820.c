// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00074810、FUN_00082be0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00074820
// 地址：0x74820
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00074820(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined1 *)(param_1 + 0x210) = 0;
  FUN_000a8b30(param_1 + 0x218,10);
  *(undefined1 *)(param_1 + 0x222) = 0;
  FUN_000a8b30(param_1 + 0x286,6);
  *(undefined1 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0xffffffff;
  FUN_00074810(param_1);
  if (param_3 == 0) {
    uVar1 = FUN_00082be0(param_2,param_4);
    return uVar1;
  }
  return 0;
}
