// 功能：释放 RS 缓存链：逐个 free_rs_char 并清空全局头指针。
// 名称：free_rs_cache
// 地址：0x41eaa120
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void free_rs_cache(void)

{
  int iVar1;

  iVar1 = DAT_41f0703c;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x2c);
    free_rs_char();
  }
  DAT_41f0703c = iVar1;
  return;
}
