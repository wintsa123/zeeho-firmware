// 功能：实现 getNewSubInst：初始化、分配或创建对象并建立所需关联；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getNewSubInst
// 地址：0x14ad68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014ad9c) */

void getNewSubInst(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x28) == 0x10) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x78;
  } while (iVar1 != 7);
  return;
}
