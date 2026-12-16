// 功能：实现 xmlHashLookup3：查询、读取或获取所需数据；调用 FUN_0004eff8、xmlStrEqual，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlHashLookup3
// 地址：0x4f8f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlHashLookup3(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_0004eff8(param_1[1],param_1[4],param_2,param_3,param_4);
  piVar3 = (int *)(iVar1 * 0x18 + *param_1);
  if (piVar3[5] != 0) {
    if (param_1[3] != 0) {
      piVar2 = piVar3;
      do {
        if (((piVar2[1] == param_2) && (piVar2[2] == param_3)) && (piVar2[3] == param_4)) {
          return piVar2[4];
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    do {
      while (iVar1 = xmlStrEqual(piVar3[1],param_2), iVar1 != 0) {
        iVar1 = xmlStrEqual(piVar3[2],param_3);
        if ((iVar1 != 0) && (iVar1 = xmlStrEqual(piVar3[3],param_4), iVar1 != 0)) {
          return piVar3[4];
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}
