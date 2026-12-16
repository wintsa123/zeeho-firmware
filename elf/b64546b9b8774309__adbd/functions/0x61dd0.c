// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e0ee、FUN_0002e584、FUN_00061e8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061dd0
// 地址：0x61dd0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00061dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  FUN_0005f7c8(param_4);
  local_c = FUN_0005f884(param_4);
  iVar1 = FUN_0005f884(param_4);
  if ((((local_c != 0) && (iVar1 != 0)) && (iVar2 = FUN_0002e0ee(local_c,param_2), iVar2 != 0)) &&
     (iVar2 = FUN_0002e0ee(iVar1,param_3), iVar2 != 0)) {
    *(undefined4 *)(local_c + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar2 = FUN_0002e584(local_c,iVar1);
    local_10 = iVar1;
    if (iVar2 < 0) {
      local_10 = local_c;
      local_c = iVar1;
    }
    iVar1 = FUN_00061e8c(local_c,local_10);
    if ((iVar1 != 0) && (iVar1 = FUN_0002e0ee(param_1,iVar1), iVar1 != 0)) {
      local_14 = 1;
    }
  }
  FUN_0005f82e(param_4);
  return local_14;
}
