// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002f788、LAB_0002f7e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f744
// 地址：0x2f744
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002f744(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int *param_6,
                 int *param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;

  piVar1 = (int *)*param_6;
  piVar4 = (int *)*param_7;
  piVar2 = piVar1;
  piVar6 = piVar4;
  piVar7 = piVar4;
  if (piVar4 != (int *)0x0 && piVar1 != (int *)0x0) {
    do {
      while( true ) {
        piVar7 = piVar2;
        iVar3 = *piVar7;
        piVar2 = (int *)piVar7[3];
        if (-1 < param_5) break;
        if ((((param_1 == 0) || ((param_1 & *(uint *)(iVar3 + 0x10)) != 0)) &&
            ((param_2 == 0 || ((param_2 & *(uint *)(iVar3 + 0x14)) != 0)))) &&
           ((param_3 == 0 || ((param_3 & *(uint *)(iVar3 + 0x18)) != 0)))) {
          if (param_4 == 0) goto LAB_0002f788;
          if (((param_4 & *(uint *)(iVar3 + 0x1c)) != 0) && (piVar6 != piVar7 && piVar7[1] != 0))
          goto LAB_0002f7e2;
        }
LAB_0002f792:
        bVar8 = piVar4 == piVar7;
        piVar7 = piVar6;
        if (piVar2 == (int *)0x0 || bVar8) goto LAB_0002f79e;
      }
      if (param_5 != *(int *)(iVar3 + 0x38)) goto LAB_0002f792;
LAB_0002f788:
      if (piVar6 == piVar7 || piVar7[1] == 0) goto LAB_0002f792;
LAB_0002f7e2:
      iVar3 = piVar7[4];
      if (piVar1 == piVar7) {
        piVar1 = piVar2;
      }
      piVar5 = piVar2;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 0xc) = piVar2;
        piVar5 = (int *)piVar7[3];
      }
      if (piVar5 != (int *)0x0) {
        piVar5[4] = iVar3;
      }
      piVar6[3] = (int)piVar7;
      piVar7[4] = (int)piVar6;
      piVar7[3] = 0;
      piVar6 = piVar7;
    } while (piVar2 != (int *)0x0 && piVar4 != piVar7);
  }
LAB_0002f79e:
  *param_6 = (int)piVar1;
  *param_7 = (int)piVar7;
  return;
}
