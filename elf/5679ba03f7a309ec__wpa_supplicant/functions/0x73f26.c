// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_00073f26
// 地址：0x73f26
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00073f26(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_1ac [4];
  int local_1a8;

  if ((param_1 == 0) || (iVar1 = FUN_00074bf4(param_1,auStack_1ac), iVar1 < 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = local_1a8 != 0;
  }
  return bVar2;
}
