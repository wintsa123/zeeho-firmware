// 功能：QList：清除内容。
// 名称：clear
// 地址：0x4212c35c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::clear() */

void QList<QString>::clear(void)

{
  undefined4 *in_r0;
  undefined4 local_c [2];

  local_c[0] = *in_r0;
  *in_r0 = &QListData::shared_null;
  ~QList((QList<QString> *)local_c);
  return;
}
