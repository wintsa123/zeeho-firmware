// 功能：实现 preferredSuffix：处理相关业务逻辑；调用 QMimeType::preferredSuffix、suffixes、FUN_414d5462、FUN_414dac86，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：preferredSuffix
// 地址：0x415cbb48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::preferredSuffix() const */

void QMimeType::preferredSuffix(void)

{
  undefined4 *in_r0;
  int in_r1;
  int local_14;

  local_14 = in_r1;
  suffixes();
  if (*(int *)(local_14 + 0xc) == *(int *)(local_14 + 8)) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(local_14 + *(int *)(local_14 + 8) * 4 + 0x10);
    FUN_414d5462();
  }
  FUN_414dac86(&local_14);
  return;
}
