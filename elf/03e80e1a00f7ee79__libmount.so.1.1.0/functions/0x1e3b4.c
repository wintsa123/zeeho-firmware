// 功能：实现 mnt_table_set_iter：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0xfffffffe，返回处理结果。
// 名称：mnt_table_set_iter
// 地址：0x1e3b4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_set_iter(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || (param_2 == (int *)0x0 || param_3 == 0)) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_3 + 8);
  if (iVar2 == param_1) {
    *param_2 = param_3;
    param_2[1] = iVar2 + 0x28;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
