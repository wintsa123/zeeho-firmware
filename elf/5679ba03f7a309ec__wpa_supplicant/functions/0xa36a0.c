// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_00172714，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a36a0
// 地址：0xa36a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000a36a0(int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar2 = DAT_00172714;
  iVar7 = *(int *)(param_1 + 8);
  iVar6 = 0;
  do {
    uVar1 = -(iVar6 + iVar2);
    uVar4 = iVar6 + iVar2 & 0xff;
    if (-1 < (int)uVar1) {
      uVar4 = -(uVar1 & 0xff);
    }
    piVar5 = (int *)iVar7;
    while( true ) {
      if (piVar5 == (int *)(param_1 + 8)) {
        uVar1 = -(uVar4 + 1);
        DAT_00172714 = uVar4 + 1 & 0xff;
        if (-1 < (int)uVar1) {
          DAT_00172714 = -(uVar1 & 0xff);
        }
        return uVar4;
      }
      iVar3 = memcmp(param_2,piVar5 + 3,6);
      if ((iVar3 == 0) && ((uint)*(byte *)((int)piVar5 + 0x12) == (uVar4 & 0xff))) break;
      piVar5 = (int *)*piVar5;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x100);
  return 0xffffffff;
}
