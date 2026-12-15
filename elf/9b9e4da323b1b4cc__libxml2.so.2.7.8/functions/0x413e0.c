// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004041e、xmlStrEqual、FUN_0004128c、FUN_000412dc、FUN_00040310，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000413e0
// 地址：0x413e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000413e0(int param_1,int param_2,int param_3,int *param_4,int *param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;

  if ((param_1 != 0) && (param_3 != 0)) {
    *param_4 = 0;
    pcVar4 = *(char **)(param_3 + 0xc);
    if ((pcVar4 != (char *)0x0) &&
       ((((*pcVar4 == 'x' && (pcVar4[1] == 'm')) && (pcVar4[2] == 'l')) && (pcVar4[3] == '\0')))) {
      iVar1 = FUN_0004041e();
      *param_4 = iVar1;
      return -(uint)(iVar1 == 0);
    }
    iVar1 = param_1;
    iVar2 = param_2;
    if ((int *)*param_5 != (int *)0x0) {
      for (piVar6 = *(int **)*param_5; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if ((-2 < piVar6[5]) && (piVar6[4] == -1)) {
          pcVar4 = *(char **)(piVar6[3] + 8);
          if ((((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
              ((param_7 == 0 || (*(int *)(piVar6[3] + 0xc) != 0)))) &&
             ((pcVar4 == *(char **)(param_3 + 8) || (iVar3 = xmlStrEqual(), iVar3 != 0)))) {
            piVar6[2] = param_3;
            *param_4 = piVar6[3];
            return 0;
          }
        }
      }
    }
    uVar5 = *(undefined4 *)(param_3 + 0xc);
    if (param_2 == 0) {
      iVar1 = FUN_0004128c(param_1,*(undefined4 *)(param_3 + 8),uVar5,uVar5,iVar1);
      if (iVar1 == 0) {
        return -1;
      }
      param_6 = -3;
    }
    else {
      iVar1 = FUN_000412dc(param_1,param_2,*(undefined4 *)(param_3 + 8),uVar5,0,iVar2);
      if (iVar1 == 0) {
        return -1;
      }
      if ((int *)*param_5 != (int *)0x0) {
        for (piVar6 = *(int **)*param_5; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if (((piVar6[5] < param_6) && (piVar6[4] == -1)) &&
             ((*(int *)(param_3 + 0xc) == *(int *)(piVar6[3] + 0xc) ||
              (iVar2 = xmlStrEqual(), iVar2 != 0)))) {
            piVar6[4] = param_6;
            break;
          }
        }
      }
    }
    iVar2 = FUN_00040310(param_5,0xffffffff,param_3,iVar1,param_6);
    if (iVar2 != 0) {
      *param_4 = iVar1;
      return 0;
    }
    xmlFreeNs(iVar1);
  }
  return -1;
}
