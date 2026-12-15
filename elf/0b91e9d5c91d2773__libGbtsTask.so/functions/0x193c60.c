// 功能：实现 CsrBtSdUtilUuid32Check：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilUuid32Check
// 地址：0x193c60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00193ca8) */

void CsrBtSdUtilUuid32Check(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  if ((*(short *)(param_1 + 0x88) != 0) && (piVar2 = *(int **)(param_1 + 0x84), *piVar2 != param_2))
  {
    piVar1 = piVar2 + (ushort)(*(short *)(param_1 + 0x88) - 1);
    do {
      if (piVar2 == piVar1) {
        return;
      }
      piVar2 = piVar2 + 1;
    } while (*piVar2 != param_2);
  }
  return;
}
