// 功能：实现 xmlHashScanFull3：解析输入并执行相应处理流程；调用 xmlStrEqual，根据条件分支处理，包含循环遍历。
// 名称：xmlHashScanFull3
// 地址：0x4716c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashScanFull3(int *param_1,int param_2,int param_3,int param_4,code *param_5,
                     undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (((param_1 != (int *)0x0) && (param_5 != (code *)0x0)) && (*param_1 != 0)) {
    for (iVar5 = 0; iVar5 < param_1[1]; iVar5 = iVar5 + 1) {
      piVar4 = (int *)(iVar5 * 0x18 + *param_1);
      piVar3 = *(int **)((int)piVar4 + 0x14);
      while (piVar1 = piVar4, piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar1;
        piVar4 = piVar3;
        if (((((param_2 == 0) || (iVar2 = xmlStrEqual(param_2,piVar1[1]), iVar2 != 0)) &&
             ((param_3 == 0 || (iVar2 = xmlStrEqual(param_3,piVar1[2]), iVar2 != 0)))) &&
            ((param_4 == 0 || (iVar2 = xmlStrEqual(param_4,piVar1[3]), iVar2 != 0)))) &&
           (piVar1[4] != 0)) {
          (*param_5)(piVar1[4],param_6,piVar1[1],piVar1[2],piVar1[3]);
        }
      }
    }
  }
  return;
}
