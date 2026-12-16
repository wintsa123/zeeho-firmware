// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42017ca4、FUN_4201d440，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202a1ec
// 地址：0x4202a1ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202a1ec(int param_1)

{
  int iVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1e) < 0) {
    FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
    iVar1 = FUN_4201d440();
    return iVar1 != 0;
  }
  return true;
}
