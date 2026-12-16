// 功能：实现 dlmopen：处理相关业务逻辑；调用 FUN_421c0f5c，操作全局量 DAT_421c1259，根据条件分支处理，返回处理结果。
// 名称：dlmopen
// 地址：0x421c12f4
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dlmopen(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;

  if (_DAT_831fbaac == 0) {
    uVar2 = (**(code **)(_dlfcn_hook + 0x20))();
    return uVar2;
  }
  local_2c = param_1;
  uStack_28 = param_2;
  local_24 = param_3;
  iVar1 = FUN_421c0f5c(&DAT_421c1259,&local_2c);
  if (iVar1 == 0) {
    return local_20;
  }
  return 0;
}
