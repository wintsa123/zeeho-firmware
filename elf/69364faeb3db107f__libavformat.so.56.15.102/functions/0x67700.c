// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_toupper4、VectorShiftRight，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067700
// 地址：0x67700
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00067700(int *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  puVar3 = *(undefined4 **)(*param_1 + 0x20);
  piVar4 = (int *)*puVar3;
  if (piVar4 != (int *)0x0) {
    uVar7 = 0xff;
    iVar6 = 4;
    iVar5 = 0;
    do {
      if (*piVar4 != 0) {
        do {
          iVar1 = avpriv_toupper4(piVar4[1]);
          iVar2 = avpriv_toupper4(*(undefined4 *)(*param_3 + 0x34));
          if (iVar1 == iVar2) {
            iVar5 = *piVar4;
            if (iVar5 == *(int *)(*param_3 + 0x30)) {
              return 1;
            }
          }
          else if (*piVar4 == *(int *)(*param_3 + 0x30)) {
            uVar7 = VectorShiftRight(CONCAT44(piVar4[1],piVar4[1]),0x20);
          }
          piVar4 = piVar4 + 2;
        } while (*piVar4 != 0);
        puVar3 = *(undefined4 **)(*param_1 + 0x20);
      }
      piVar4 = *(int **)((int)puVar3 + iVar6);
      iVar6 = iVar6 + 4;
    } while (piVar4 != (int *)0x0);
    if (iVar5 != 0) {
      return 0;
    }
    if ((int)((ulonglong)uVar7 >> 0x20) != -1 || (int)uVar7 != -1) {
      return *param_2 >> 0x1f;
    }
  }
  return 1;
}
