// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SCT_get_signature_nid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4894
// 地址：0xa4894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4894(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = SCT_get_signature_nid();
  uVar2 = 0;
  if (((iVar1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x2c) != 0)) &&
     (uVar2 = 0, *(int *)(param_1 + 0x30) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
