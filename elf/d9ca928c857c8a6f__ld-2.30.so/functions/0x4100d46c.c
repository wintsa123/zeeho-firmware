// 功能：实现 _dl_allocate_tls：初始化、分配或创建对象并建立所需关联；调用 FUN_4100d274、_dl_allocate_tls_init、FUN_4100ce14，根据条件分支处理。
// 名称：_dl_allocate_tls
// 地址：0x4100d46c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_allocate_tls(int param_1)

{
  if (param_1 == 0) {
    FUN_4100d274();
    _dl_allocate_tls_init();
    return;
  }
  FUN_4100ce14();
  _dl_allocate_tls_init();
  return;
}
