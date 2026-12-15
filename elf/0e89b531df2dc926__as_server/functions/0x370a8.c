// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000370a0、FUN_00037098、FUN_0003b118、FUN_0003a7c0、FUN_000368d0，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，读写参数对象字段。
// 名称：FUN_000370a8
// 地址：0x370a8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000370a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar1 = FUN_000370a0();
  uVar2 = FUN_00037098(param_1);
  FUN_0003b118();
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00040ec8,0x373,
               "BaseAddr=0x%08x name:%s id:%d at %ld\n",uVar3,uVar1,uVar2);
  FUN_000368d0(*(undefined4 *)(param_1 + 0x1c));
  return;
}
