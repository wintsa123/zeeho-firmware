// 功能：实现 av_new_program：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、av_dynarray_add，操作全局量 LAB_000a3880，根据条件分支处理，包含循环遍历。
// 名称：av_new_program
// 地址：0xa3858
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * av_new_program(int param_1,int param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  int *piVar3;

  if (*(int *)(param_1 + 0x450) != 0) {
    piVar3 = (int *)0x0;
    puVar1 = *(undefined4 **)(param_1 + 0x454);
    do {
      puVar2 = puVar1 + 1;
      if (*(int *)*puVar1 == param_2) {
        piVar3 = (int *)*puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != *(undefined4 **)(param_1 + 0x454) + *(int *)(param_1 + 0x450));
    if (piVar3 != (int *)0x0) goto LAB_000a3880;
  }
  piVar3 = (int *)av_mallocz(0x48);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  av_dynarray_add(param_1 + 0x454,param_1 + 0x450,piVar3);
  piVar3[2] = -0x10;
LAB_000a3880:
  *piVar3 = param_2;
  piVar3[0xe] = 0;
  piVar3[0xf] = -0x80000000;
  piVar3[0xc] = 0;
  piVar3[0xd] = -0x80000000;
  piVar3[10] = 0;
  piVar3[0xb] = -0x80000000;
  piVar3[0x10] = 0;
  return piVar3;
}
