// 功能：实现 mnt_optstr_get_option：查询、读取或获取所需数据；调用 FUN_0001c9a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_optstr_get_option
// 地址：0x1cb80
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_optstr_get_option(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0 || param_1 == 0) {
    return -0x16;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = FUN_0001c9a4();
  if (iVar2 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  return iVar2;
}
