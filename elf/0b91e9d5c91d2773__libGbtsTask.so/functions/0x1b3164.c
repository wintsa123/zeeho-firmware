// 功能：实现 CsrBtCmRfcFindRfcConnElementFromServerState：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmRfcFindRfcConnElementFromServerState
// 地址：0x1b3164
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b319e) */

void CsrBtCmRfcFindRfcConnElementFromServerState(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x5d8);
  while ((piVar1 != (int *)0x0 &&
         (((iVar2 = piVar1[3], iVar2 == 0 || (*(byte *)(iVar2 + 0xc) != param_2)) ||
          (*(int *)(iVar2 + 0x24) != param_3))))) {
    piVar1 = (int *)*piVar1;
  }
  return;
}
