// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e668、FUN_0008815e、FUN_0005f82e，根据条件分支处理，返回处理结果。
// 名称：FUN_0008b40e
// 地址：0x8b40e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b40e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0xffffffff;
  FUN_0005f7c8(param_4);
  iVar1 = FUN_0005f884(param_4);
  if (((iVar1 != 0) && (iVar2 = FUN_0002e668(iVar1,param_3), iVar2 != 0)) &&
     (iVar1 = FUN_0008815e(param_1,0,iVar1,param_2,param_4), iVar1 != 0)) {
    local_c = param_3;
  }
  FUN_0005f82e(param_4);
  return local_c;
}
