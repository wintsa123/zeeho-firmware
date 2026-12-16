// 功能：实现 CRYPTO_get_mem_debug_functions：输出日志或调试信息；操作全局量 DAT_00372724、DAT_00372728，根据条件分支处理。
// 名称：CRYPTO_get_mem_debug_functions
// 地址：0x1be494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_get_mem_debug_functions(m **m,r **r,f **f,so **so,go **go)

{
  if (m != (m **)0x0) {
    *m = DAT_00372724;
  }
  if (r != (r **)0x0) {
    *r = DAT_00372728;
  }
  if (f != (f **)0x0) {
    *f = DAT_0037272c;
  }
  if (so != (so **)0x0) {
    *so = DAT_00372730;
  }
  if (go != (go **)0x0) {
    *go = DAT_00372734;
  }
  return;
}
