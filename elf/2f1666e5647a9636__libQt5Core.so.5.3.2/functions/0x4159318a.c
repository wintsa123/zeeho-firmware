// 功能：实现 fileName：处理相关业务逻辑；调用 QPluginLoader::fileName、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fileName
// 地址：0x4159318a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::fileName() const */

void QPluginLoader::fileName(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 8) == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 8) + 4);
    FUN_414d5462();
  }
  return;
}
