// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4202df80
// 地址：0x4202df80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202df80(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;

  if (param_3 <= param_1[1] - param_2) {
    pbVar2 = (byte *)(param_2 + *param_1);
    do {
      if (pbVar2 == (byte *)(param_2 + *param_1) + param_3) {
        return 1;
      }
      bVar1 = *pbVar2;
      if (bVar1 == 0) {
        return 0;
      }
      pbVar2 = pbVar2 + 1;
    } while (-1 < (int)((uint)bVar1 << 0x18));
  }
  return 0;
}
