// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00021100_1、LAB_00021104_1，根据条件分支处理，读写参数对象字段，使用常量 0x12a、0x4000、0x126。
// 名称：FUN_00021108
// 地址：0x21108
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021108(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = (int)*(short *)(param_1 + 0x12a);
  if (iVar4 == 0x4000) {
    iVar2 = (int)*(short *)(param_1 + 0x126);
    *(int *)(param_1 + 0x234) = iVar2;
    iVar3 = iVar2;
  }
  else {
    if (*(short *)(param_1 + 300) == 0x4000) {
      iVar3 = (int)*(short *)(param_1 + 0x128);
      iVar2 = (int)*(short *)(param_1 + 0x126);
    }
    else {
      iVar2 = (int)*(short *)(param_1 + 0x126);
      iVar3 = iVar2 * iVar4 + (int)*(short *)(param_1 + 0x128) * (int)*(short *)(param_1 + 300) >>
              0xe;
    }
    *(int *)(param_1 + 0x234) = iVar3;
  }
  if (iVar2 == 0x4000) {
    *(undefined1 **)(param_1 + 0x23c) = &LAB_00021100_1;
  }
  else {
    if (*(short *)(param_1 + 0x128) == 0x4000) {
      *(undefined1 **)(param_1 + 0x23c) = &LAB_00021104_1;
      sVar1 = *(short *)(param_1 + 0x122);
      goto joined_r0x0002115e;
    }
    *(undefined1 **)(param_1 + 0x23c) = &LAB_000210b0_1;
  }
  sVar1 = *(short *)(param_1 + 0x122);
joined_r0x0002115e:
  if (sVar1 == 0x4000) {
    *(undefined1 **)(param_1 + 0x240) = &LAB_00021100_1;
  }
  else if (*(short *)(param_1 + 0x124) == 0x4000) {
    *(undefined1 **)(param_1 + 0x240) = &LAB_00021104_1;
  }
  else {
    *(undefined1 **)(param_1 + 0x240) = &LAB_000210d8_1;
  }
  *(undefined4 *)(param_1 + 0x248) = 0x2190d;
  *(undefined4 *)(param_1 + 0x24c) = 0x218b1;
  if (iVar3 == 0x4000) {
    if (iVar4 == 0x4000) {
      *(undefined1 **)(param_1 + 0x248) = &LAB_00020f80_1;
      *(undefined1 **)(param_1 + 0x24c) = &LAB_00020fc0_1;
      *(undefined4 *)(param_1 + 0x100) = 0;
      return;
    }
    if (*(short *)(param_1 + 300) == 0x4000) {
      *(undefined1 **)(param_1 + 0x248) = &LAB_00020fa0_1;
      *(undefined1 **)(param_1 + 0x24c) = &LAB_00020fd0_1;
    }
  }
  else if (iVar3 + 0x3ffU < 0x7ff) {
    *(undefined4 *)(param_1 + 0x234) = 0x4000;
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}
