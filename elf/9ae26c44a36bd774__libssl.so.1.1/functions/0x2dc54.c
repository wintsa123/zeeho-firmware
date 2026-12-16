// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_get_ex_new_index，使用字符串 "SSL for verify callback"，并访问全局量 DAT_000752bc。
// 名称：FUN_0002dc54
// 地址：0x2dc54
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002dc54(void)

{
  DAT_000752bc = CRYPTO_get_ex_new_index
                           (5,0,"SSL for verify callback",(undefined1 *)0x0,(undefined1 *)0x0,
                            (undefined1 *)0x0);
  DAT_000753b4 = ~DAT_000752bc >> 0x1f;
  return;
}
