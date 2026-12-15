// 功能：实现 jpeg_mem_dest：处理相关业务逻辑；调用 malloc，操作全局量 DAT_000241b5、LAB_000241b8_1，根据条件分支处理，读写参数对象字段。
// 名称：jpeg_mem_dest
// 地址：0x24310
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_mem_dest(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  if (param_3 == (int *)0x0 || param_2 == (int *)0x0) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x17;
    (*(code *)*puVar3)();
  }
  piVar5 = (int *)param_1[6];
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(**(code **)param_1[1])(param_1,0,0x28,*(code **)param_1[1],param_4);
    param_1[6] = (int)piVar5;
  }
  else if ((undefined *)piVar5[2] != &DAT_000241b5) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x17;
    (*(code *)*puVar3)(param_1);
    piVar5 = (int *)param_1[6];
  }
  piVar5[7] = 0;
  iVar4 = *param_2;
  piVar5[5] = (int)param_2;
  piVar5[6] = (int)param_3;
  piVar5[2] = (int)&DAT_000241b5;
  piVar5[3] = 0x24209;
  piVar5[4] = (int)&LAB_000241b8_1;
  if ((iVar4 == 0) || (iVar2 = *param_3, iVar2 == 0)) {
    pvVar1 = malloc(0x1000);
    *param_2 = (int)pvVar1;
    piVar5[7] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      puVar3 = (undefined4 *)*param_1;
      *(undefined8 *)(puVar3 + 5) = 0xa00000036;
      (*(code *)*puVar3)(param_1);
    }
    iVar4 = *param_2;
    iVar2 = 0x1000;
    *param_3 = 0x1000;
  }
  piVar5[8] = iVar4;
  *piVar5 = iVar4;
  piVar5[9] = iVar2;
  piVar5[1] = iVar2;
  return;
}
