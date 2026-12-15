// 功能：QByteArray 追加字符的辅助函数：引用入参数据块后追加一个字符，把结果数据指针写入输出并增加引用计数，最后析构临时对象。
// 名称：FUN_00084e88
// 地址：0x84e88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00084e88(undefined4 *param_1,RefCount *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  RefCount *this;
  RefCount *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QtPrivate::RefCount::ref(param_2);
  puVar1 = (undefined4 *)QByteArray::append((char *)&local_14);
  this = (RefCount *)*puVar1;
  *param_1 = this;
  QtPrivate::RefCount::ref(this);
  QByteArray::~QByteArray((QByteArray *)&local_14);
  return param_1;
}
