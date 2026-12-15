// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QString::compare、compare_helper，返回处理结果。
// 名称：compare
// 地址：0x4150d768
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::compare(QLatin1String, Qt::CaseSensitivity) const */

void QString::compare(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  compare_helper((QString *)(iVar1 + *(int *)(iVar1 + 0xc)),*(undefined4 *)(iVar1 + 4),param_2,
                 param_3,param_4);
  return;
}
