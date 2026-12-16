// 功能：实现 time：处理相关业务逻辑；调用 QDateTime::time、FUN_414f13f8，根据条件分支处理，返回处理结果。
// 名称：time
// 地址：0x414f2366
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::time() const */

undefined4 QDateTime::time(void)

{
  int *in_r0;
  int iVar1;
  undefined4 local_c [2];

  iVar1 = *in_r0;
  local_c[0] = 0xffffffff;
  if ((*(uint *)(iVar1 + 0x1c) & 2) == 0) {
    local_c[0] = 0xffffffff;
    FUN_414f13f8(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),0,local_c);
  }
  return local_c[0];
}
