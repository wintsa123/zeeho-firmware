// 功能：实现 CRYPTO_is_mem_check_on：检查条件或比较数据并返回判断结果；调用 CRYPTO_THREADID_current、CRYPTO_lock、CRYPTO_THREADID_cmp，使用字符串 "mem_dbg.c"，并访问全局量 DAT_0037273c，根据条件分支处理。
// 名称：CRYPTO_is_mem_check_on
// 地址：0x1beb90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_is_mem_check_on(void)

{
  int iVar1;
  uint uVar2;
  CRYPTO_THREADID CStack_18;

  uVar2 = DAT_0037273c & 1;
  if (uVar2 == 0) {
    return 0;
  }
  CRYPTO_THREADID_current(&CStack_18);
  CRYPTO_lock(5,0x14,"mem_dbg.c",0x11d);
  if (-1 < (int)(DAT_0037273c << 0x1e)) {
    iVar1 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_00372744,&CStack_18);
    uVar2 = (uint)(iVar1 != 0);
  }
  CRYPTO_lock(6,0x14,"mem_dbg.c",0x122);
  return uVar2;
}
