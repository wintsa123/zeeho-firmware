// 功能：实现 CsrBtGattConnFsmAttConnectCfmSuccessCancelling：初始化、分配或创建对象并建立所需关联；调用 block，读写参数对象字段。
// 名称：CsrBtGattConnFsmAttConnectCfmSuccessCancelling
// 地址：0x2d6c7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d6cae) */

void CsrBtGattConnFsmAttConnectCfmSuccessCancelling(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*param_1 + 0xc);
  uVar1 = *(undefined4 *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  return;
}
