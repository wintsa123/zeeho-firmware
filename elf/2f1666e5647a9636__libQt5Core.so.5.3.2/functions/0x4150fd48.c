// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、replace_helper，根据条件分支处理，返回处理结果。
// 名称：replace
// 地址：0x4150fd48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(int, int, QChar const*, int) */

QString * __thiscall
QString::replace(QString *this,int param_1,int param_2,QChar *param_3,int param_4)

{
  int iVar1;
  uint local_14 [2];

  if ((uint)param_1 <= *(uint *)(*(int *)this + 4)) {
    iVar1 = *(uint *)(*(int *)this + 4) - param_1;
    if (param_2 <= iVar1) {
      iVar1 = param_2;
    }
    local_14[0] = param_1;
    replace_helper(this,local_14,1,iVar1,param_3,param_4);
  }
  return this;
}
