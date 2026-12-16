// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、QImageIOHandler::~QImageIOHandler，操作全局量 PTR_FUN_00011dd2_1_00023e30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011dd2
// 地址：0x11dd2
// 组件：libqico.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00011dd2(QImageIOHandler *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00011dd2_1_00023e30;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc));
  }
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
