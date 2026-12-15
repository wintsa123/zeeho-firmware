// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc26c、FUN_418dc276，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d72da
// 地址：0x418d72da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d72da(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    iVar1 = FUN_418dc26c(param_1 + 0x24);
    if (iVar1 <= iVar4) {
      return 0;
    }
    piVar2 = (int *)FUN_418dc276(param_1 + 0x24,iVar4);
    if (piVar2[2] == 0) {
      if (piVar2[1] == 0) {
        iVar1 = *piVar2;
        if ((iVar1 != 0) && (iVar3 = *param_2, *param_2 = iVar3 + 1, iVar3 == param_3)) {
          return iVar1;
        }
      }
      else {
        iVar1 = FUN_418d72da(piVar2[1],param_2,param_3,piVar2,param_4);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
