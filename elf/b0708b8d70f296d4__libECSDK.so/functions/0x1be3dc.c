// 功能：实现 CRYPTO_get_mem_ex_functions：查询、读取或获取所需数据；操作全局量 DAT_00362820、DAT_00362824，根据条件分支处理。
// 名称：CRYPTO_get_mem_ex_functions
// 地址：0x1be3dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_get_mem_ex_functions(m **m,r **r,f **f)

{
  m *pmVar1;
  r *prVar2;

  if (m != (m **)0x0) {
    pmVar1 = DAT_00362820;
    if (DAT_00362820 == malloc + 1) {
      pmVar1 = (m *)0x0;
    }
    *m = pmVar1;
  }
  if (r != (r **)0x0) {
    prVar2 = DAT_00362824;
    if (DAT_00362824 == realloc + 1) {
      prVar2 = (r *)0x0;
    }
    *r = prVar2;
  }
  if (f != (f **)0x0) {
    *f = DAT_00362818;
  }
  return;
}
