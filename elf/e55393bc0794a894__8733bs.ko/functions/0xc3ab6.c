// 功能：实现 cfg_rx_ignore_8733b：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar3 + 0xd0 处的函数指针间接调用。
// 名称：cfg_rx_ignore_8733b
// 地址：0xc3ab6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg_rx_ignore_8733b(int param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_rx_ignore_8733b");
  uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x1610);
  *(char *)(param_1 + 0x21e) = *param_2;
  *(char *)(param_1 + 0x21f) = param_2[1];
  *(char *)(param_1 + 0x220) = param_2[2];
  uVar2 = *(uint *)(param_2 + 4);
  *(uint *)(param_1 + 0x224) = uVar2;
  if ((*param_2 == '\x01') && (*(char *)(param_1 + 0x21c) == '\x01')) {
    uVar1 = uVar1 & 0xffff | 0x20;
  }
  else {
    uVar1 = uVar1 & 0xffdf;
  }
  if ((param_2[1] == '\x01') && (*(char *)(param_1 + 0x21d) == '\x01')) {
    uVar1 = uVar1 | 0x10;
  }
  else {
    uVar1 = uVar1 & 0xffffffef;
  }
  if (param_2[2] == '\x01') {
    uVar1 = uVar1 | 0x40;
  }
  else {
    uVar1 = uVar1 & 0xffffffbf;
  }
  (**(code **)(iVar3 + 0xd4))(param_1,0x1610,uVar2 & 7 | uVar1 & 0xfffffff8);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_rx_ignore_8733b");
  return;
}
