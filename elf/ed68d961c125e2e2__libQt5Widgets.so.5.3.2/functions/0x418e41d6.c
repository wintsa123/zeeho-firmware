// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d8548、QCursor::QCursor，操作全局量 LAB_418e4204，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e41d6
// 地址：0x418e41d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCursor * FUN_418e41d6(QCursor *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_418d8548(*(int *)(param_2 + 0x100) + 0xbc,param_3,param_3,param_4,param_4);
  iVar3 = *param_3;
  if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) == 1) {
    iVar3 = *(int *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
    if (iVar3 < 2) {
      if (-1 < iVar3) {
        uVar2 = 0xc;
        goto LAB_418e4204;
      }
    }
    else if (iVar3 - 2U < 2) {
      uVar2 = 0xb;
      goto LAB_418e4204;
    }
  }
  if (*(int *)(iVar1 + 0xc) == 1) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0xb;
  }
LAB_418e4204:
  QCursor::QCursor(param_1,uVar2);
  return param_1;
}
