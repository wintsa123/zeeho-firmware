// 功能：实现 mnt_table_last_fs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。
// 名称：mnt_table_last_fs
// 地址：0x1e08c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_last_fs(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  if (param_1 + 0x28 == *(int *)(param_1 + 0x28)) {
    uVar1 = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (param_1 + 0x28 == iVar2) {
      iVar2 = 0;
    }
    *param_2 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}
