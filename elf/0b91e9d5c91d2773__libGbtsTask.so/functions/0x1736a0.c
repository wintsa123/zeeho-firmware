// 功能：实现 CsrBtAvrcpImagingClientGetNewInstanceId：初始化、分配或创建对象并建立所需关联；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpImagingClientGetNewInstanceId
// 地址：0x1736a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001736dc) */

void CsrBtAvrcpImagingClientGetNewInstanceId(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    cVar1 = -0x80;
    piVar3 = piVar2;
    do {
      for (; (char)piVar3[2] == cVar1; cVar1 = cVar1 + '\x01') {
        piVar3 = piVar2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}
