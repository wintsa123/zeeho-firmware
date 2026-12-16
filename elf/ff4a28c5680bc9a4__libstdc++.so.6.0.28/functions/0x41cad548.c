// 功能：实现 _M_free：清理、释放相关资源或注销对象；调用 std::strstreambuf::_M_free、operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_free
// 地址：0x41cad548
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::_M_free(char*) */

void __thiscall std::strstreambuf::_M_free(strstreambuf *this,char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  if (*(code **)(this + 0x24) == (code *)0x0) {
    operator_delete__(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41cad552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x24))();
  return;
}
