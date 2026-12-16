// 功能：实现 _IO_switch_to_wbackup_area：处理相关业务逻辑；读写参数对象字段，使用常量 0x100。
// 名称：_IO_switch_to_wbackup_area
// 地址：0x41dbb1e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_switch_to_wbackup_area(uint *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar2 = (undefined4 *)param_1[0x17];
  uVar1 = puVar2[10];
  uVar5 = puVar2[1];
  uVar3 = puVar2[2];
  uVar4 = puVar2[8];
  *param_1 = *param_1 | 0x100;
  puVar2[10] = uVar5;
  puVar2[2] = uVar4;
  puVar2[8] = uVar3;
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
  return;
}
