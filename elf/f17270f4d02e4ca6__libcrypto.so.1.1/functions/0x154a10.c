// 功能：实现 TS_VERIFY_CTX_init：检查条件或比较数据并返回判断结果；调用 OPENSSL_die，使用字符串 "assertion failed: ctx != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：TS_VERIFY_CTX_init
// 地址：0x154a10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_VERIFY_CTX_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: ctx != NULL","crypto/ts/ts_verify_ctx.c",0x1a,param_4,param_4);
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = uVar1;
  return;
}
