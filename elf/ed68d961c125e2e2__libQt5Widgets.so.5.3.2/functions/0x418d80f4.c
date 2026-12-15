// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc26c、FUN_418dc668、operator_new、FUN_418d6f5a、FUN_418d805a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d80f4
// 地址：0x418d80f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d80f4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;

  iVar6 = 0;
  do {
    iVar1 = FUN_418dc26c(param_1 + 0x24);
    if (iVar1 <= iVar6) {
      return 0;
    }
    piVar2 = (int *)FUN_418dc668(param_1 + 0x24,iVar6);
    if (piVar2[2] == 0) {
      if (piVar2[1] == 0) {
        piVar3 = (int *)*piVar2;
        if ((piVar3 != (int *)0x0) && (iVar1 = *param_2, *param_2 = iVar1 + 1, iVar1 == param_3)) {
          uVar4 = (**(code **)(*piVar3 + 0x34))();
          pvVar5 = operator_new(0x18);
          FUN_418d6f5a(pvVar5,uVar4);
          piVar2[2] = (int)pvVar5;
          iVar6 = *piVar2;
          *piVar2 = 0;
          if (piVar2[4] == -1) {
            return iVar6;
          }
          piVar2[5] = piVar2[5] | 2;
          return iVar6;
        }
      }
      else {
        iVar1 = FUN_418d80f4(piVar2[1],param_2,param_3,0,param_4);
        if (iVar1 != 0) {
          FUN_418d805a(param_1,iVar6);
          return iVar1;
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
