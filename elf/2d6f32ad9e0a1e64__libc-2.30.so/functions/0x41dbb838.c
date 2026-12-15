// 功能：实现 _IO_init_wmarker：初始化、分配或创建对象并建立所需关联；调用 _IO_switch_to_wget_mode，根据条件分支处理，读写参数对象字段。
// 名称：_IO_init_wmarker
// 地址：0x41dbb838
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_init_wmarker(uint *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_2;
  param_1[1] = (uint)param_2;
  if ((int)(uVar3 << 0x14) < 0) {
    _IO_switch_to_wget_mode(param_2);
    uVar3 = *param_2;
  }
  piVar1 = (int *)param_2[0x17];
  if ((uVar3 & 0x100) == 0) {
    iVar2 = piVar1[2];
  }
  else {
    iVar2 = piVar1[1];
  }
  uVar3 = param_2[0xc];
  param_1[2] = *piVar1 - iVar2 >> 2;
  *param_1 = uVar3;
  param_2[0xc] = (uint)param_1;
  return;
}
