// 功能：实现 gzoffset64：处理相关业务逻辑；调用 lseek64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzoffset64
// 地址：0x4215bf40
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

__off64_t gzoffset64(int param_1)

{
  __off64_t _Var1;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x10) == 0x1c4f || *(int *)(param_1 + 0x10) == 0x79b1) {
    _Var1 = lseek64(*(int *)(param_1 + 0x14),0,1);
    if (_Var1 != -1) {
      if (*(int *)(param_1 + 0x10) == 0x1c4f) {
        return CONCAT44((int)((ulonglong)_Var1 >> 0x20) -
                        (uint)((uint)_Var1 < *(uint *)(param_1 + 0x68)),
                        (uint)_Var1 - *(uint *)(param_1 + 0x68));
      }
      return _Var1;
    }
  }
  return -1;
}
