// 功能：实现 rx_clk_gate_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x60a。
// 名称：rx_clk_gate_88xx
// 地址：0xbc580
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rx_clk_gate_88xx(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x60a);
  if (param_2 == 1) {
    pcVar2 = *(code **)(iVar3 + 0xcc);
    bVar1 = bVar1 & 0xf7;
  }
  else {
    pcVar2 = *(code **)(iVar3 + 0xcc);
    bVar1 = bVar1 | 8;
  }
  (*pcVar2)(param_1,0x60a,bVar1);
  return;
}
