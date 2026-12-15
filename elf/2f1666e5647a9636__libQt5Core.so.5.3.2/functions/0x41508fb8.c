// 功能：实现 cap：处理相关业务逻辑；调用 QRegExp::cap、capturedTexts、FUN_414d5462、FUN_414dac86，操作全局量 LAB_41508fe0，根据条件分支处理，返回处理结果。
// 名称：cap
// 地址：0x41508fb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::cap(int) const */

int QRegExp::cap(int param_1)

{
  int in_r1;
  int in_r2;
  int local_1c [2];

  local_1c[0] = in_r1;
  capturedTexts();
  if (-1 < in_r2) {
    if (in_r2 < *(int *)(local_1c[0] + 0xc) - *(int *)(local_1c[0] + 8)) {
      *(undefined4 *)param_1 =
           *(undefined4 *)(local_1c[0] + (*(int *)(local_1c[0] + 8) + in_r2) * 4 + 0x10);
      FUN_414d5462();
      goto LAB_41508fe0;
    }
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
LAB_41508fe0:
  FUN_414dac86(local_1c);
  return param_1;
}
