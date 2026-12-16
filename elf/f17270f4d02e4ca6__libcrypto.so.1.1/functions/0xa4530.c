// 功能：实现 SCT_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/ct/ct_sct.c"，根据条件分支处理，返回处理结果。
// 名称：SCT_new
// 地址：0xa4530
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * SCT_new(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x40,"crypto/ct/ct_sct.c",0x18);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x32,100,0x41,"crypto/ct/ct_sct.c",0x1b);
  }
  else {
    puVar1[0xd] = 0xffffffff;
    *puVar1 = 0xffffffff;
  }
  return puVar1;
}
