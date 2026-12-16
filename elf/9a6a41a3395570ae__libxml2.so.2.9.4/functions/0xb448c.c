// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000b31e8、FUN_000b4338、FUN_000ac318，使用字符串 "element"，并访问全局量 LAB_000b44b6，根据条件分支处理。
// 名称：FUN_000b448c
// 地址：0xb448c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_000b448c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x30);
  if (param_2 == 0) {
    return (int *)0x0;
  }
  piVar4 = (int *)0x0;
  piVar5 = (int *)0x0;
  do {
    if ((((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) ||
        (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"element"), iVar2 == 0)) ||
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
      piVar1 = (int *)FUN_000b31e8(param_1,param_2);
      piVar3 = piVar4;
      if (piVar1 == (int *)0x0) goto LAB_000b44b6;
      if (piVar5 != (int *)0x0) {
        piVar4[8] = (int)piVar1;
        piVar3 = piVar1;
        goto LAB_000b44b6;
      }
      param_2 = *(int *)(param_2 + 0x18);
      piVar4 = piVar1;
      piVar5 = piVar1;
    }
    else {
      piVar3 = (int *)FUN_000b4338(param_1,param_2);
      if (piVar5 == (int *)0x0) {
        piVar5 = piVar3;
      }
      else {
        if ((param_3 == 1) && (*piVar5 == 4 && piVar4 == piVar5)) {
          piVar5 = (int *)FUN_000ac318(param_1,param_2);
          *piVar5 = 0x12;
          piVar5[6] = (int)piVar4;
        }
        piVar4[8] = (int)piVar3;
      }
      piVar3[7] = iVar6;
LAB_000b44b6:
      param_2 = *(int *)(param_2 + 0x18);
      piVar4 = piVar3;
    }
    if (param_2 == 0) {
      return piVar5;
    }
  } while( true );
}
