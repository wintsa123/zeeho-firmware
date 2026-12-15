// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000ee194，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dd24
// 地址：0x1dd24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001dd24(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  puVar2 = &DAT_000ee194;
  iVar3 = 0;
  iVar5 = param_3;
  do {
    if ((code *)puVar2[2] != (code *)0x0) {
      iVar1 = (*(code *)puVar2[2])(*puVar2,param_1,puVar2[3],param_2,param_3,1,iVar5);
      if (iVar1 < 0) {
        return -1;
      }
      param_2 = param_2 + iVar1;
      param_3 = param_3 - iVar1;
      iVar3 = iVar3 + iVar1;
    }
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 7;
  } while (iVar4 != 0x86);
  return iVar3;
}
