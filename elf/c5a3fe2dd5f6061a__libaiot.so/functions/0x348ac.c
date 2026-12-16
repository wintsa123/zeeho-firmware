// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000348ac
// 地址：0x348ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

short FUN_000348ac(int *param_1)

{
  code *pcVar1;
  short sVar2;

  (**(code **)(*param_1 + 0x30))(param_1[0x25]);
  if ((short)param_1[0x24] == -1) {
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  sVar2 = (short)param_1[0x24] + 1;
  pcVar1 = *(code **)(*param_1 + 0x34);
  *(short *)(param_1 + 0x24) = sVar2;
  (*pcVar1)(param_1[0x25]);
  return sVar2;
}
