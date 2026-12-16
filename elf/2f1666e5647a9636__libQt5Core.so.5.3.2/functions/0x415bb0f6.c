// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray，使用字符串 "iscii-dev"，读写参数对象字段，返回处理结果。
// 名称：FUN_415bb0f6
// 地址：0x415bb0f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bb0f6(QByteArray *param_1,int param_2)

{
  QByteArray::QByteArray(param_1,"iscii-dev" + *(int *)(param_2 + 4) * 0xc,-1);
  return param_1;
}
