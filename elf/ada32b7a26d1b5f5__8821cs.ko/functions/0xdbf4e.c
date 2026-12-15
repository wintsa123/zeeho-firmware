// 功能：实现 phydm_parsing_cfo：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000、0x189、0x3eb4。
// 名称：phydm_parsing_cfo
// 地址：0xdbf4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_parsing_cfo(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (((*(uint *)(param_1 + 0x18) & 0x4000) != 0) && ((*(byte *)(param_2 + 2) & 0x10) != 0)) {
    bVar1 = *(byte *)(param_1 + 0x90);
    if (bVar1 != 0) {
      bVar2 = *(byte *)(param_1 + 0x189);
      piVar4 = (int *)(param_1 + 0x3eb4);
      uVar3 = 0;
      do {
        if ((bVar2 >> (uVar3 & 0xff) & 1) != 0) {
          *piVar4 = *piVar4 + (int)*(char *)(param_3 + uVar3);
          piVar4[4] = piVar4[4] + 1;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
      } while ((uVar3 & 0xff) < (uint)bVar1);
    }
    if (*(int *)(param_1 + 0x3ed8) == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x3ed8) + 1;
    }
    *(int *)(param_1 + 0x3ed8) = iVar5;
  }
  return;
}
