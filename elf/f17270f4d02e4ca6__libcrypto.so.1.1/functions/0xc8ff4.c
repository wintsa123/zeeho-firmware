// 功能：实现 EC_KEY_priv2oct：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/ec/ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_priv2oct
// 地址：0xc8ff4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_priv2oct(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int **)(param_1 + 0xc) == (int *)0x0) || (iVar2 = **(int **)(param_1 + 0xc), iVar2 == 0)) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xa0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x100,0x42,"crypto/ec/ec_key.c",0x216);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c9002. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
