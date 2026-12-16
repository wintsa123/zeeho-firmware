// 功能：实现 gcoOS_AllocateMemory：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 DAT_00055498、LAB_00035bee，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_AllocateMemory
// 地址：0x35bbc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AllocateMemory(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  piVar1 = malloc(param_2 + 4);
  if (piVar1 == (int *)0x0) {
    return 0xfffffffd;
  }
  iVar3 = DAT_00055498;
  if (DAT_00055498 == 0) {
    if (param_1 == 0) goto LAB_00035bee;
    iVar3 = param_1;
  }
  uVar2 = *(int *)(iVar3 + 0x20) + param_2;
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
  *(uint *)(iVar3 + 0x20) = uVar2;
  if (*(uint *)(iVar3 + 0x24) < uVar2) {
    *(uint *)(iVar3 + 0x24) = uVar2;
  }
LAB_00035bee:
  *piVar1 = param_2;
  *param_3 = piVar1 + 1;
  return 0;
}
