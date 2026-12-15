// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc284、FUN_418dc276，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d7390
// 地址：0x418d7390
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d7390(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if ((param_1[5] & 1U) == 0) {
    iVar4 = 0;
    if (param_1[2] == 0) {
      if ((int *)*param_1 == (int *)0x0) {
        iVar4 = 0;
        if (param_1[1] != 0) {
          iVar5 = param_1[1] + 0x24;
          iVar4 = 0;
          while( true ) {
            iVar1 = FUN_418dc284(iVar5);
            if (iVar1 <= iVar4) {
              return 0;
            }
            uVar2 = FUN_418dc276(iVar5,iVar4);
            iVar1 = FUN_418d7390(uVar2,param_2);
            if (iVar1 != 0) break;
            iVar4 = iVar4 + 1;
          }
          return iVar1;
        }
      }
      else {
        uVar3 = (**(code **)(*(int *)*param_1 + 0x14))();
        if ((param_2 & ~uVar3) == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
      }
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}
