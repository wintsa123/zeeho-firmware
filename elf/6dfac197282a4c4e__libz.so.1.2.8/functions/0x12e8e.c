// 功能：实现 deflateBound：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：deflateBound
// 地址：0x12e8e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int deflateBound(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  iVar3 = (param_2 + 7 >> 3) + (param_2 + 0x3f >> 6) + param_2;
  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x1c), iVar4 == 0)) {
    iVar3 = iVar3 + 0xb;
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x18);
    if (iVar2 == 1) {
      if (*(int *)(iVar4 + 0x6c) == 0) {
        iVar2 = 6;
      }
      else {
        iVar2 = 10;
      }
    }
    else if (iVar2 == 2) {
      iVar5 = *(int *)(iVar4 + 0x1c);
      if (iVar5 == 0) {
        iVar2 = 0x12;
      }
      else {
        if (*(int *)(iVar5 + 0x10) == 0) {
          iVar2 = 0x12;
        }
        else {
          iVar2 = *(int *)(iVar5 + 0x14) + 0x14;
        }
        pcVar6 = *(char **)(iVar5 + 0x1c);
        if (*(char **)(iVar5 + 0x1c) != (char *)0x0) {
          do {
            cVar1 = *pcVar6;
            iVar2 = iVar2 + 1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
        }
        pcVar6 = *(char **)(iVar5 + 0x24);
        if (*(char **)(iVar5 + 0x24) != (char *)0x0) {
          do {
            cVar1 = *pcVar6;
            iVar2 = iVar2 + 1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
        }
        if (*(int *)(iVar5 + 0x2c) != 0) {
          iVar2 = iVar2 + 2;
        }
      }
    }
    else if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 6;
    }
    if ((*(int *)(iVar4 + 0x30) == 0xf) && (*(int *)(iVar4 + 0x50) == 0xf)) {
      iVar3 = iVar2 + param_2 + 7 + (param_2 >> 0xc) + (param_2 >> 0xe) + (param_2 >> 0x19);
    }
    else {
      iVar3 = iVar2 + iVar3 + 5;
    }
  }
  return iVar3;
}
