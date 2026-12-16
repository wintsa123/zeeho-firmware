// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b65b38，根据条件分支处理，读写参数对象字段，使用常量 0x213、0x214、0x108。
// 名称：FUN_41b65adc
// 地址：0x41b65adc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65adc(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 < param_1[5]) {
    return;
  }
  if (param_1[7] < param_2) {
    return;
  }
  if (param_3 < param_1[6]) {
    return;
  }
  if (param_1[8] < param_3) {
    return;
  }
  iVar1 = param_1[0x213];
  if (iVar1 != 0xff) {
    iVar2 = (int)*(short *)((int)param_1 + iVar1 * 8 + 0x4e);
    if (iVar2 <= param_3) {
      if ((param_3 != iVar2) ||
         ((int)((int)*(short *)((int)param_1 + iVar1 * 8 + 0x4a) +
               (uint)*(ushort *)(param_1 + iVar1 * 2 + 0x13)) <= param_2)) goto LAB_41b65b38;
    }
  }
  (*(code *)param_1[0x214])
            (iVar1,(int)param_1 + 0x52,*param_1 + 0x108,(code *)param_1[0x214],param_4);
  param_1[0x213] = 0;
LAB_41b65b38:
  iVar1 = param_1[0x213];
  *(short *)((int)param_1 + iVar1 * 8 + 0x52) = (short)param_2;
  *(undefined2 *)(param_1 + iVar1 * 2 + 0x15) = 1;
  *(short *)((int)param_1 + iVar1 * 8 + 0x56) = (short)param_3;
  *(char *)(param_1 + iVar1 * 2 + 0x16) = (char)((uint)(param_4 * param_1[0x215]) >> 8);
  param_1[0x213] = iVar1 + 1;
  return;
}
