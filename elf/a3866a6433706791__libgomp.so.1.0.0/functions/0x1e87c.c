// 功能：实现 omp_get_ancestor_thread_num：查询、读取或获取所需数据；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：omp_get_ancestor_thread_num
// 地址：0x1e87c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int omp_get_ancestor_thread_num(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < (int)param_1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1 <= *(uint *)(iVar2 + 0x18)) {
      iVar1 = *(uint *)(iVar2 + 0x18) - param_1;
      if (iVar1 < 1) {
        piVar3 = (int *)(iVar2 + 8);
      }
      else {
        piVar3 = (int *)(iVar2 + 8);
        do {
          iVar1 = iVar1 + -1;
          piVar3 = (int *)(*piVar3 + 8);
        } while (iVar1 != 0);
      }
      return piVar3[3];
    }
  }
  return -1;
}
