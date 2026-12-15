// 功能：实现 prepend：处理相关业务逻辑；调用 QByteArray::prepend、FUN_414d5462、append、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepend
// 地址：0x414e3b96
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::prepend(QByteArray const&) */

QByteArray * __thiscall QByteArray::prepend(QByteArray *this,QByteArray *param_1)

{
  QByteArray *local_14;

  local_14 = *(QByteArray **)this;
  if (((*(int *)((int)local_14 + 4) == 0) && (*(int *)local_14 == -1)) &&
     (*(int *)(*(int *)param_1 + 0xc) == 0x10)) {
    local_14 = param_1;
    operator=(this,param_1);
  }
  else if (*(int *)(*(int *)param_1 + 4) != 0) {
    FUN_414d5462(local_14);
    operator=(this,param_1);
    append(this,(QByteArray *)&local_14);
    FUN_414d7bbc((QByteArray *)&local_14);
  }
  return this;
}
