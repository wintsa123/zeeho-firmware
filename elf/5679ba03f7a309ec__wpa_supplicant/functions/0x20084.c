// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020084
// 地址：0x20084
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00020084(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000250fc(param_1 + 3);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_1 = *param_1 & 0xfe | 2;
  }
  return uVar2;
}
