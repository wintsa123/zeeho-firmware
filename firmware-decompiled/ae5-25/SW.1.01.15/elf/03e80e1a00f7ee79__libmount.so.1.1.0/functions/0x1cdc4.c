// 功能：实现 mnt_optstr_remove_option：清理、释放相关资源或注销对象；调用 FUN_0001c9a4、FUN_0001cbbc，根据条件分支处理，返回处理结果。
// 名称：mnt_optstr_remove_option
// 地址：0x1cdc4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_optstr_remove_option(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = FUN_0001c9a4(*param_1);
    if (iVar2 == 0) {
      FUN_0001cbbc(param_1,0,uVar1);
    }
  }
  return iVar2;
}
