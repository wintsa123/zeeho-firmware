// 功能：实现 deflateBound：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x29a、0xffffffef。
// 名称：deflateBound
// 地址：0x4215400c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

char * deflateBound(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;

  iVar4 = (param_2 + 7 >> 3) + (param_2 + 0x3f >> 6) + param_2;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) &&
     ((piVar3 = *(int **)(param_1 + 0x1c), piVar3 != (int *)0x0 && (param_1 == *piVar3)))) {
    iVar8 = piVar3[1];
    uVar2 = (uint)(iVar8 != 0x2a && iVar8 != 0x45);
    if (iVar8 - 0x5bU < 0x17) {
      uVar5 = ~(0x401001U >> (iVar8 - 0x5bU & 0xff)) & 1;
    }
    else {
      uVar5 = 1;
    }
    if (iVar8 == 0x29a) {
      uVar2 = 0;
    }
    if ((uVar5 & uVar2 & (iVar8 - 0x39U & 0xffffffef) != 0) == 0) {
      iVar8 = piVar3[6];
      if (iVar8 == 1) {
        if (piVar3[0x1b] == 0) {
          pcVar6 = (char *)0x6;
        }
        else {
          pcVar6 = (char *)0xa;
        }
      }
      else if (iVar8 == 2) {
        iVar8 = piVar3[7];
        pcVar6 = (char *)0x12;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0x10) == 0) {
            pcVar6 = (char *)0x12;
          }
          else {
            pcVar6 = (char *)(*(int *)(iVar8 + 0x14) + 0x14);
          }
          pcVar9 = *(char **)(iVar8 + 0x1c);
          if (pcVar9 != (char *)0x0) {
            pcVar7 = pcVar6 + (1 - (int)pcVar9);
            do {
              pcVar6 = pcVar9 + (int)pcVar7;
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
          }
          pcVar9 = *(char **)(iVar8 + 0x24);
          if (pcVar9 != (char *)0x0) {
            pcVar7 = pcVar6 + (1 - (int)pcVar9);
            do {
              pcVar6 = pcVar9 + (int)pcVar7;
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
          }
          if (*(int *)(iVar8 + 0x2c) != 0) {
            pcVar6 = pcVar6 + 2;
          }
        }
      }
      else if (iVar8 == 0) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = (char *)0x6;
      }
      if ((piVar3[0xc] == 0xf) && (piVar3[0x14] == 0xf)) {
        return pcVar6 + param_2 + 7 + (param_2 >> 0xc) + (param_2 >> 0xe) + (param_2 >> 0x19);
      }
      return pcVar6 + iVar4 + 5;
    }
  }
  return (char *)(iVar4 + 0xb);
}
