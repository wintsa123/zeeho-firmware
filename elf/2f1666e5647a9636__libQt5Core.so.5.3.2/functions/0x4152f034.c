// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4165fbb4、DAT_41650eb0，根据条件分支处理，读写参数对象字段，使用常量 0x104。
// 名称：FUN_4152f034
// 地址：0x4152f034
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4152f034(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x104) == 0) {
    if (0xff < param_2) {
      return param_2;
    }
  }
  else if (0x7f < param_2) {
    return param_2 + *(int *)(&LAB_4165fbb4 +
                             (uint)*(ushort *)
                                    (&DAT_41650eb0 +
                                    ((param_2 & 0x7f) +
                                    (uint)(byte)(&DAT_4165d9b0)[(int)param_2 >> 7] * 0x80) * 2) * 8)
    ;
  }
  return (uint)*(byte *)(*(int *)(param_1 + 0x44) + param_2);
}
