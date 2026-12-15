// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cf318、FUN_415d0e38、QMimeType::QMimeType，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415cf598
// 地址：0x415cf598
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType * FUN_415cf598(QMimeType *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;

  FUN_415cf318(param_2);
  if (*(int *)(*(int *)(param_2 + 0x10) + 0xc) != 0) {
    piVar1 = (int *)FUN_415d0e38(param_2 + 0x10,param_3,0);
    if (*piVar1 != *(int *)(param_2 + 0x10)) {
      QMimeType::QMimeType(param_1,(QMimeType *)(*piVar1 + 0xc));
      return param_1;
    }
  }
  QMimeType::QMimeType(param_1);
  return param_1;
}
