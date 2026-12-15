// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc0ff、0x80fe、0xc0fe，返回处理结果。
// 名称：FUN_00021f20
// 地址：0x21f20
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

byte FUN_00021f20(uint *param_1)

{
  byte bVar1;
  uint uVar2;

  if ((char)*param_1 == -1) {
    bVar1 = *(byte *)((int)param_1 + 1) & 0xf;
    if ((bVar1 != 1) && (bVar1 != 2)) {
      if (bVar1 == 5) {
        bVar1 = 5;
      }
      else {
        bVar1 = 0;
      }
      return bVar1;
    }
  }
  else {
    uVar2 = *param_1 & 0xc0ff;
    if (uVar2 == 0x80fe) {
      return 2;
    }
    if (*param_1 != 0) {
      if (uVar2 == 0xc0fe) {
        bVar1 = 5;
      }
      else {
        bVar1 = 0;
      }
      return bVar1;
    }
    bVar1 = 0;
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        bVar1 = 0;
        if (param_1[3] == 0x1000000) {
          bVar1 = 2;
        }
        return bVar1;
      }
      bVar1 = 0;
    }
  }
  return bVar1;
}
