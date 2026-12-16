// 功能：实现 mnt_table_find_fs：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：mnt_table_find_fs
// 地址：0x1db88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_find_fs(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = 0;
    if (param_2 != (int *)*param_2) {
      piVar1 = (int *)(param_1 + 0x28);
      piVar3 = (int *)*piVar1;
      if (piVar3 != piVar1) {
        iVar2 = 1;
        do {
          if (param_2 == piVar3) {
            return iVar2;
          }
          piVar3 = (int *)*piVar3;
          iVar2 = iVar2 + 1;
        } while (piVar3 != piVar1);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
