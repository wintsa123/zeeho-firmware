// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserAddNodeInfo、FUN_0005adac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b0b0
// 地址：0x5b0b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005b0b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x44) != 0)) {
    iVar4 = *(int *)(param_1 + 0x24);
    piVar1 = *(int **)(param_1 + 0x1c0);
    iVar6 = *(int *)(iVar4 + 0xc);
    iVar2 = *(int *)(iVar4 + 0x10);
    iVar5 = *(int *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x24);
    *piVar1 = *(int *)(param_1 + 0x34);
    piVar1[3] = (iVar2 - iVar6) + iVar4;
    piVar1[4] = iVar5;
    xmlParserAddNodeInfo();
    param_2 = extraout_r1;
    if (0 < *(int *)(param_1 + 0x1c4)) {
      iVar2 = *(int *)(param_1 + 0x1c4) + -1;
      *(int *)(param_1 + 0x1c4) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x1c0) = 0;
      }
      else {
        param_2 = *(int *)(param_1 + 0x1cc);
        *(int *)(param_1 + 0x1c0) = iVar2 * 0x14 + -0x14 + param_2;
      }
    }
  }
  uVar3 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if (1 < uVar3 - 9 && (uVar3 < 0x20 && uVar3 != 0xd)) {
    FUN_0005adac(param_1,param_2,uVar3 < 0x20 && uVar3 != 0xd,param_4);
    return;
  }
  return;
}
