// 功能：实现 qHash：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：qHash
// 地址：0x414f247e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QDate const&, unsigned int) */

uint qHash(QDate *param_1,uint param_2)

{
  return param_2 ^ *(uint *)param_1 ^ (*(uint *)param_1 >> 0x1f | *(int *)(param_1 + 4) << 1);
}
