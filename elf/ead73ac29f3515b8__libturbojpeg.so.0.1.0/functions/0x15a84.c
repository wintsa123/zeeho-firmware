// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x168。
// 名称：FUN_00015a84
// 地址：0x15a84
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00015a84(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;

  iVar2 = *(int *)(param_1 + 0x168);
  pcVar1 = *(code **)(iVar2 + 0x28);
  uVar4 = *(undefined4 *)(iVar2 + *(int *)(param_2 + 0x10) * 4 + 0x34);
  pcVar6 = *(code **)(iVar2 + 0x2c);
  pcVar7 = *(code **)(iVar2 + 0x30);
  uVar3 = *(undefined4 *)(iVar2 + 0x44);
  if (param_7 != 0) {
    iVar2 = param_6;
    do {
      iVar5 = iVar2 + 8;
      (*pcVar6)(param_3 + param_5 * 4,iVar2,uVar3);
      (*pcVar1)(uVar3);
      (*pcVar7)(param_4,uVar4,uVar3);
      param_4 = param_4 + 0x80;
      iVar2 = iVar5;
    } while (param_6 + param_7 * 8 != iVar5);
  }
  return;
}
