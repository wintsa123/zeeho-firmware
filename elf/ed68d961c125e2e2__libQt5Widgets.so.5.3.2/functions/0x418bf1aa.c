// 功能：实现 id：处理相关业务逻辑；调用 QButtonGroup::id、FUN_418c0422，读写参数对象字段，返回处理结果。
// 名称：id
// 地址：0x418bf1aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::id(QAbstractButton*) const */

void QButtonGroup::id(QAbstractButton *param_1)

{
  undefined1 local_14 [8];
  undefined4 local_c;

  local_c = 0xffffffff;
  FUN_418c0422(*(int *)(param_1 + 4) + 0x50,local_14,&local_c,0xffffffff,param_1);
  return;
}
