// 功能：实现 sqlite3_get_auxdata：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：sqlite3_get_auxdata
// 地址：0x1840c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_get_auxdata(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0xcc);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    while ((*piVar1 != *(int *)(param_1 + 0x10) || (piVar1[1] != param_2))) {
      piVar1 = (int *)piVar1[4];
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    iVar2 = piVar1[2];
  }
  return iVar2;
}
