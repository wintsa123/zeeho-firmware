// 功能：实现 _rtw_regd_exc_search：查询、读取或获取所需数据；调用 rtw_end_of_queue_search，操作全局量 LAB_00046d18、LAB_00046d00，根据条件分支处理，包含循环遍历。
// 名称：_rtw_regd_exc_search
// 地址：0x46cf0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * _rtw_regd_exc_search(int param_1,byte *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;

  piVar2 = param_3;
  piVar3 = *(int **)(param_1 + 0x430);
  uVar4 = param_4;
LAB_00046d18:
  do {
    while( true ) {
      iVar1 = rtw_end_of_queue_search(param_1 + 0x430,piVar3,piVar2,param_4,uVar4);
      if (iVar1 != 0) {
        return (int *)0x0;
      }
      piVar2 = (int *)*piVar3;
      param_4 = (uint)*(ushort *)(piVar3 + 2);
      if (param_4 != 0) break;
LAB_00046d00:
      if ((int *)(uint)*(byte *)((int)piVar3 + 10) == (int *)0xff) {
        return piVar3;
      }
      param_4 = (uint)((int *)(uint)*(byte *)((int)piVar3 + 10) != param_3);
      if (param_3 == (int *)0xff) {
        param_4 = 1;
      }
      if (param_4 == 0) {
        return piVar3;
      }
      piVar3 = piVar2;
    }
    if (param_2 != (byte *)0x0) {
      param_4 = (uint)*param_2;
      if (*(byte *)(piVar3 + 2) == param_4) {
        param_4 = (uint)param_2[1];
        if (*(byte *)((int)piVar3 + 9) == param_4) goto LAB_00046d00;
        piVar3 = piVar2;
      }
      else {
        piVar3 = piVar2;
      }
      goto LAB_00046d18;
    }
    piVar3 = piVar2;
  } while( true );
}
