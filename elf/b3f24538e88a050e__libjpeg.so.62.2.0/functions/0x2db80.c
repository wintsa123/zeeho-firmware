// 功能：实现 jpeg_new_colormap：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x0002dbc8。
// 名称：jpeg_new_colormap
// 地址：0x2db80
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_new_colormap(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[5];
  iVar3 = param_1[0x69];
  if (iVar2 != 0xcf) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  if (((param_1[0x15] == 0) || (param_1[0x1a] == 0)) || (param_1[0x22] == 0)) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x2e;
                    /* WARNING: Could not recover jumptable at 0x0002dbc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)(param_1);
    return;
  }
  iVar2 = *(int *)(iVar3 + 0x44);
  param_1[0x73] = iVar2;
  (**(code **)(iVar2 + 0xc))(param_1);
  *(undefined4 *)(iVar3 + 8) = 0;
  return;
}
