// 功能：通过过程链接表转发对 DataSaveControl::saveSettingData 的调用。
// 名称：saveSettingData
// 地址：0xa2240
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DataSaveControl::saveSettingData(QString *param_1,QVariant *param_2,QString *param_3)

{
  saveSettingData(param_1,param_2,param_3);
  return;
}
