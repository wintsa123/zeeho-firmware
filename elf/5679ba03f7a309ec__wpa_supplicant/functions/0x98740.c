// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x28c。
// 名称：FUN_00098740
// 地址：0x98740
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00098740(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar3 = 0;
  iVar4 = 0;
  iVar1 = 0;
  uVar2 = *param_3;
  do {
    if (*(uint *)(param_1 + 0x24) <= uVar3) {
      if (iVar4 == 0) {
        iVar1 = 0;
      }
      else {
        *param_3 = uVar2;
      }
      return iVar1;
    }
    if ((uVar2 == 0) || (0xff < uVar2 + 0x11)) {
      iVar1 = iVar1 + 2;
      uVar2 = 2;
    }
    iVar1 = iVar1 + 4;
    uVar2 = uVar2 + 4;
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x28) + uVar3 * 4);
      uVar6 = uVar2;
      if ((((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && ((*(byte *)(iVar5 + 0x10) & 1) != 0)) &&
         ((iVar5 != param_2 && (*(int *)(*(int *)(iVar5 + 8) + 0x28c) == 0)))) {
        uVar6 = uVar2 + 0xd;
        if ((0xff < uVar6) || (0xf < iVar4)) break;
        iVar1 = iVar1 + 0xd;
        iVar4 = iVar4 + 1;
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar6;
    } while (uVar3 != *(uint *)(param_1 + 0x24));
  } while( true );
}
