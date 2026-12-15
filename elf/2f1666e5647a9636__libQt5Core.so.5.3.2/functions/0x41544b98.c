// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a254、FUN_41549306，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_41544b98
// 地址：0x41544b98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41544b98(int param_1,undefined1 *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined2 uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint local_24;

  piVar3 = *(int **)(param_1 + 4);
  iVar6 = piVar3[2];
  iVar5 = piVar3[3];
  switch(*param_2) {
  case 2:
    local_24 = (uint)*(byte *)(param_1 + 8);
    if ((local_24 == 0) && (*(code **)(*piVar3 + 0xc) != (code *)0x0)) {
      iVar4 = (**(code **)(*piVar3 + 0xc))
                        (piVar3,param_3,*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_2 + 8),
                         param_4,param_5,&local_24);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (local_24 != 0) {
        return 0;
      }
    }
  case 1:
    iVar6 = *(short *)(param_2 + 4) * iVar6;
    bVar7 = iVar6 < 0;
    if (bVar7) {
      iVar6 = iVar6 + 0xff00;
    }
    if (bVar7) {
      iVar6 = iVar6 + 0xff;
    }
    iVar5 = *(short *)(param_2 + 6) * iVar5;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0xffff;
    }
    *param_4 = iVar6 >> 0x10;
    iVar5 = iVar5 >> 0x10;
    break;
  case 3:
    if (*(char *)(param_1 + 8) == '\0') {
      uVar1 = *(undefined2 *)((int)piVar3 + 6);
      FUN_4154a254(**(undefined4 **)(param_2 + 8),(short)piVar3[1],&local_24);
      *param_4 = (int)(short)local_24 << 6;
      FUN_4154a254(*(undefined4 *)(*(int *)(param_2 + 8) + 4),uVar1,&local_24);
      *param_5 = (int)(short)local_24 << 6;
    }
    else {
      *param_5 = 0;
      *param_4 = 0;
    }
    iVar6 = *(short *)(param_2 + 4) * iVar6;
    bVar7 = iVar6 < 0;
    if (bVar7) {
      iVar6 = iVar6 + 0xff00;
    }
    if (bVar7) {
      iVar6 = iVar6 + 0xff;
    }
    sVar2 = *(short *)(param_2 + 6);
    *param_4 = *param_4 + (iVar6 >> 0x10);
    iVar5 = sVar2 * iVar5;
    bVar7 = iVar5 < 0;
    if (bVar7) {
      iVar5 = iVar5 + 0xff00;
    }
    if (bVar7) {
      iVar5 = iVar5 + 0xff;
    }
    iVar5 = *param_5 + (iVar5 >> 0x10);
    break;
  case 4:
    iVar5 = FUN_41549306(0xffff,param_3);
    return iVar5;
  default:
    return 0xffff;
  }
  *param_5 = iVar5;
  return 0;
}
