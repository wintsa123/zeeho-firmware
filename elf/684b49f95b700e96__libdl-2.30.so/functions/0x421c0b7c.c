// 功能：实现 dlclose：处理相关业务逻辑；调用 FUN_421c0f5c，操作全局量 LAB_421c0b64_1，根据条件分支处理，返回处理结果。
// 名称：dlclose
// 地址：0x421c0b7c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dlclose(undefined4 param_1)

{
  int iVar1;

  if (_DAT_831fbaac == 0) {
                    /* WARNING: Could not recover jumptable at 0x421c0ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(_dlfcn_hook + 4))();
    return iVar1;
  }
  iVar1 = FUN_421c0f5c(&LAB_421c0b64_1,param_1);
  return -(uint)(iVar1 != 0);
}
