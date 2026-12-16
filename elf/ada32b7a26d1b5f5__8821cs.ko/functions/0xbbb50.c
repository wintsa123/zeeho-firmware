// 功能：实现 cfg_txfifo_lt_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x426、0x4c0，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。
// 名称：cfg_txfifo_lt_88xx
// 地址：0xbbb50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cfg_txfifo_lt_88xx(int param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  if (*param_2 == '\x01') {
    bVar1 = (**(code **)(iVar3 + 200))(param_1,0x426);
    (**(code **)(iVar3 + 0xcc))(param_1,0x426,bVar1 | 0xf);
    (**(code **)(iVar3 + 0xdc))(param_1,0x4c0,(*(uint *)(param_2 + 4) >> 8) * 0x10001);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x426);
    (**(code **)(iVar3 + 0xcc))(param_1,0x426,uVar2 & 0xf0);
  }
  return;
}
