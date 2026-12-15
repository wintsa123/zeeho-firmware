// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCoreApplication::organizationName、FUN_4157bb48、QCoreApplication::applicationName、FUN_414d7bdc，根据条件分支处理。
// 名称：FUN_4157ab34
// 地址：0x4157ab34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157ab34(undefined4 param_1)

{
  QCoreApplication local_24 [4];
  int local_20;
  int local_1c;
  QCoreApplication *local_18;
  QCoreApplication *pQStack_14;

  QCoreApplication::organizationName((QCoreApplication *)&local_20);
  if (*(int *)(local_20 + 4) != 0) {
    local_1c = CONCAT31(local_1c._1_3_,0x2f);
    local_18 = (QCoreApplication *)&local_1c;
    pQStack_14 = (QCoreApplication *)&local_20;
    FUN_4157bb48(param_1,&local_18);
  }
  QCoreApplication::applicationName();
  if (*(int *)(local_1c + 4) != 0) {
    local_24[0] = (QCoreApplication)0x2f;
    local_18 = local_24;
    pQStack_14 = (QCoreApplication *)&local_1c;
    FUN_4157bb48(param_1,&local_18);
  }
  FUN_414d7bdc((QCoreApplication *)&local_1c);
  FUN_414d7bdc((QCoreApplication *)&local_20);
  return;
}
