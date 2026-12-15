// 功能：实现 nmea_gen_loop：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：nmea_gen_loop
// 地址：0x12db8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_gen_loop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  code *pcVar2;

  do {
    while (pcVar2 = *(code **)(param_1 + 8), pcVar2 == (code *)0x0) {
      param_1 = *(int *)(param_1 + 0x14);
      if (param_1 == 0) {
        return 1;
      }
    }
    iVar1 = (*pcVar2)(param_1,param_2,param_3,pcVar2,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x14);
    param_3 = extraout_r2;
  } while (param_1 != 0);
  return iVar1;
}
