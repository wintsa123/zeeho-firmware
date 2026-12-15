// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_000965fc、FUN_0009746c、FUN_00092830，使用字符串 "element"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000975a4
// 地址：0x975a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_000975a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = (int *)0x0;
  iVar3 = *(int *)(param_1 + 0x30);
  piVar5 = (int *)0x0;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x18)) {
    if (((*(int *)(param_2 + 0x24) == 0) ||
        (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"element"), iVar1 == 0)) ||
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
      piVar2 = (int *)FUN_000965fc(param_1,param_2);
      if (piVar2 != (int *)0x0) {
        if (piVar5 == (int *)0x0) {
          piVar4 = piVar2;
          piVar5 = piVar2;
        }
        else {
          piVar4[8] = (int)piVar2;
          piVar4 = piVar2;
        }
      }
    }
    else {
      piVar2 = (int *)FUN_0009746c(param_1,param_2);
      if (piVar5 == (int *)0x0) {
        piVar5 = piVar2;
      }
      else {
        if (((param_3 == 1) && (*piVar5 == 4)) && (piVar5 == piVar4)) {
          piVar5 = (int *)FUN_00092830(param_1,param_2);
          *piVar5 = 0x12;
          piVar5[6] = (int)piVar4;
        }
        piVar4[8] = (int)piVar2;
      }
      piVar2[7] = iVar3;
      piVar4 = piVar2;
    }
  }
  return piVar5;
}
