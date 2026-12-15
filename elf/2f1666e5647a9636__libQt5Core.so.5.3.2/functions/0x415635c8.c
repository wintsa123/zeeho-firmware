// 功能：QSaveFile：写入 数据。
// 名称：writeData
// 地址：0x415635c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::writeData(char const*, long long) */

void QSaveFile::writeData(char *param_1,longlong param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0xb8) == 0) {
    QFileDevice::writeData(param_1,param_2);
    if (*(int *)(iVar1 + 0xac) != 0) {
      *(int *)(iVar1 + 0xb8) = *(int *)(iVar1 + 0xac);
    }
  }
  return;
}
