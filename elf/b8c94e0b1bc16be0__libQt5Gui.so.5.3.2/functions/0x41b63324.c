// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b63528、LAB_41b6336c，根据条件分支处理，读写参数对象字段，使用常量 0x868、0xffffffff。
// 名称：FUN_41b63324
// 地址：0x41b63324
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b63324(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar3 = *param_2;
  fVar2 = *(float *)(param_1 + 0x24);
  fVar4 = *param_4;
  if (fVar2 <= fVar3) {
    fVar2 = *(float *)(param_1 + 0x28);
    if (fVar2 < fVar3) {
      if (fVar2 <= fVar4) goto LAB_41b63528;
      *param_3 = *param_3 + ((*param_5 - *param_3) / (fVar4 - fVar3)) * (fVar2 - fVar3);
      fVar2 = *(float *)(param_1 + 0x28);
      goto LAB_41b6336c;
    }
  }
  else {
    if (fVar4 <= fVar2) goto LAB_41b63528;
    *param_3 = *param_3 + ((*param_5 - *param_3) / (fVar4 - fVar3)) * (fVar2 - fVar3);
    fVar2 = *(float *)(param_1 + 0x24);
LAB_41b6336c:
    *param_2 = fVar2;
  }
  fVar3 = *param_4;
  fVar4 = *param_5;
  fVar2 = *param_3;
  if (*(float *)(param_1 + 0x24) <= fVar3) {
    if (*(float *)(param_1 + 0x28) < fVar3) {
      fVar1 = *param_2;
      *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
      *param_5 = fVar4 + ((fVar4 - fVar2) / (fVar3 - fVar1)) * (*(float *)(param_1 + 0x28) - fVar3);
      fVar2 = *(float *)(param_1 + 0x28);
      goto LAB_41b633ae;
    }
  }
  else {
    fVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
    *param_5 = fVar4 + ((fVar4 - fVar2) / (fVar3 - fVar1)) * (*(float *)(param_1 + 0x24) - fVar3);
    fVar2 = *(float *)(param_1 + 0x24);
LAB_41b633ae:
    *param_4 = fVar2;
  }
  fVar3 = *param_3;
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar4 = *param_5;
  if (fVar2 <= fVar3) {
    fVar2 = *(float *)(param_1 + 0x30);
    if (fVar3 <= fVar2) goto LAB_41b633f6;
    if (fVar2 <= fVar4) goto LAB_41b63528;
    *param_2 = *param_2 + ((*param_4 - *param_2) / (fVar4 - fVar3)) * (fVar2 - fVar3);
    fVar2 = *(float *)(param_1 + 0x30);
  }
  else {
    if (fVar4 <= fVar2) {
LAB_41b63528:
      *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
      return 1;
    }
    *param_2 = *param_2 + ((*param_4 - *param_2) / (fVar4 - fVar3)) * (fVar2 - fVar3);
    fVar2 = *(float *)(param_1 + 0x2c);
  }
  *param_3 = fVar2;
LAB_41b633f6:
  fVar2 = *param_5;
  if (*(float *)(param_1 + 0x2c) <= fVar2) {
    if (fVar2 <= *(float *)(param_1 + 0x30)) {
      return 0;
    }
    fVar3 = *param_4;
    *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
    *param_4 = fVar3 + ((fVar3 - *param_2) / (fVar2 - *param_3)) *
                       (*(float *)(param_1 + 0x30) - fVar2);
    fVar2 = *(float *)(param_1 + 0x30);
  }
  else {
    fVar3 = *param_4;
    *(undefined4 *)(param_1 + 0x868) = 0xffffffff;
    *param_4 = fVar3 + ((fVar3 - *param_2) / (fVar2 - *param_3)) *
                       (*(float *)(param_1 + 0x2c) - fVar2);
    fVar2 = *(float *)(param_1 + 0x2c);
  }
  *param_5 = fVar2;
  return 0;
}
