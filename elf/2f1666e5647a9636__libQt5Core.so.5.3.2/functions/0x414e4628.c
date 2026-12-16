// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、FUN_414e5194、memcpy、remove、FUN_414e44a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：replace
// 地址：0x414e4628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(int, int, char const*, int) */

QByteArray * __thiscall
QByteArray::replace(QByteArray *this,int param_1,int param_2,char *param_3,int param_4)

{
  QByteArray *pQVar1;

  if (param_2 == param_4) {
    if (param_2 + param_1 <= *(int *)(*(int *)this + 4)) {
      FUN_414e5194();
      memcpy((void *)(*(int *)this + param_1 + *(int *)(*(int *)this + 0xc)),param_3,param_2);
      return this;
    }
  }
  remove(this,param_1,param_2);
  pQVar1 = (QByteArray *)FUN_414e44a6(this,param_1,param_3,param_4);
  return pQVar1;
}
