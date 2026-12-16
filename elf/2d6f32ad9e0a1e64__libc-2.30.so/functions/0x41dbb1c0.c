// 功能：实现 _IO_switch_to_main_wget_area：处理相关业务逻辑；读写参数对象字段，使用常量 0xfffffeff。
// 名称：_IO_switch_to_main_wget_area
// 地址：0x41dbb1c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar2 = (undefined4 *)param_1[0x17];
  uVar1 = puVar2[8];
  uVar4 = puVar2[1];
  uVar5 = puVar2[10];
  uVar3 = puVar2[2];
  *param_1 = *param_1 & 0xfffffeff;
  puVar2[1] = uVar5;
  puVar2[10] = uVar4;
  puVar2[8] = uVar3;
  puVar2[2] = uVar1;
  *puVar2 = uVar1;
  return;
}
