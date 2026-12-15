// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048c60、FUN_000594ea、FUN_0004a6fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a722
// 地址：0x4a722
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0004a722(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_00048c60(*param_1,param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_000594ea(*(undefined4 *)(*param_1 + 0x60),param_3), iVar1 != 0))
  {
    iVar1 = FUN_0004a6fc(param_1,param_2,param_3);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
