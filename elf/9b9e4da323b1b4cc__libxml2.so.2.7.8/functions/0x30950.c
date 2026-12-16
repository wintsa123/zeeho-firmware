// 功能：实现 xmlCtxtResetLastError：清理、释放相关资源或注销对象；调用 xmlResetError，根据条件分支处理，读写参数对象字段。
// 名称：xmlCtxtResetLastError
// 地址：0x30950
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCtxtResetLastError(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(int *)(param_1 + 0x184) != 0) {
      xmlResetError(param_1 + 0x180);
      return;
    }
  }
  return;
}
