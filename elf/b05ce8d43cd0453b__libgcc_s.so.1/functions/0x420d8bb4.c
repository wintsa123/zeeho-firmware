// 功能：实现 _Unwind_DeleteException：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x420d8bbc，反编译提示：通过 param_1 + 8 处的函数指针间接调用。
// 名称：_Unwind_DeleteException
// 地址：0x420d8bb4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void _Unwind_DeleteException(int param_1)

{
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420d8bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(1,param_1);
  return;
}
