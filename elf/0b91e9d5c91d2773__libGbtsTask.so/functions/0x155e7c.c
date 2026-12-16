// 功能：实现 CsrBtMapcGetNewNotiInstanceId：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，使用字符串 "sm=0x%x"，并访问全局量 LAB_0015a02c，根据条件分支处理。
// 名称：CsrBtMapcGetNewNotiInstanceId
// 地址：0x155e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetNewNotiInstanceId(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  bool in_ZR;
  bool in_CY;

  if (in_CY && !in_ZR) {
    param_3 = "sm=0x%x";
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar2 == (int *)0x0) {
    cVar1 = '\x02';
  }
  else {
    cVar1 = '\x02';
    piVar3 = piVar2;
    do {
      for (; (char)piVar3[10] == cVar1; cVar1 = cVar1 + '\x01') {
        piVar3 = piVar2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if (**(int **)(&LAB_0015a02c + (int)param_3) != **(int **)(&LAB_0015a02c + (int)param_3)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar1);
  }
  return;
}
