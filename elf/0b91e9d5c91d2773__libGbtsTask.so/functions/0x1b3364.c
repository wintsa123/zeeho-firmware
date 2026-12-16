// 功能：实现 CsrBtCmIncomingSecRegisterDeregisterRequired：初始化、分配或创建对象并建立所需关联；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmIncomingSecRegisterDeregisterRequired
// 地址：0x1b3364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b33b8) */

void CsrBtCmIncomingSecRegisterDeregisterRequired(int param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x5d8);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while ((piVar1[3] != 0 && (*(byte *)(piVar1[3] + 0xc) == param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
