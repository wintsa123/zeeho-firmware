// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xde4。
// 名称：FUN_0002414c
// 地址：0x2414c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002414c(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)(param_1 + 0xde4);
  iVar1 = 0;
  do {
    iVar3 = 0;
    piVar4 = piVar2;
    do {
      if ((*piVar4 != 0) && (param_2 == (*(byte *)(*piVar4 + 8) & 0x1f) >> 1)) {
        *param_3 = iVar3;
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 != 3);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 3;
    if (iVar1 == 4) {
      return -1;
    }
  } while( true );
}
