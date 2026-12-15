// 功能：实现 dfb_input_device_set_keymap_entry：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3a9，返回处理结果。
// 名称：dfb_input_device_set_keymap_entry
// 地址：0x5047c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_device_set_keymap_entry(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar3 = *(int *)(param_1 + 0x10);
  if ((param_2 < *(int *)(iVar3 + 0x78)) || (*(int *)(iVar3 + 0x7c) < param_2)) {
    return 0x192fa3a9;
  }
  puVar5 = (undefined4 *)((param_2 - *(int *)(iVar3 + 0x78)) * 0x1c + *(int *)(iVar3 + 0x84));
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar4 = param_3[3];
  *puVar5 = *param_3;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar4;
  uVar1 = param_3[5];
  uVar2 = param_3[6];
  puVar5[4] = param_3[4];
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  return 0;
}
