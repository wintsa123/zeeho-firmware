// 功能：实现 jpeg_mem_src：处理相关业务逻辑；操作全局量 DAT_000243d9、DAT_00024489，根据条件分支处理，使用常量 0x243d9、0x243dd、0x24405。
// 名称：jpeg_mem_src
// 地址：0x2452c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_mem_src(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;

  if (param_3 == 0 || param_2 == 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x2a;
    (*(code *)*puVar2)();
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)param_1[1])(param_1,0,0x1c);
    param_1[6] = (int)piVar1;
  }
  else if ((undefined *)piVar1[2] != &DAT_000243d9) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x17;
    (*(code *)*puVar2)(param_1);
    piVar1 = (int *)param_1[6];
  }
  piVar1[2] = 0x243d9;
  piVar1[3] = 0x243dd;
  piVar1[4] = 0x24405;
  piVar1[5] = 0x2d354;
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[6] = (int)&DAT_00024489;
  return;
}
