// 功能：实现 mbedtls_cipher_setkey：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff9f00、0x0002c428，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：mbedtls_cipher_setkey
// 地址：0x2c3fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_cipher_setkey(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;

  if (((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) ||
     ((-1 < *(int *)(iVar2 + 0x14) << 0x1e && (*(int *)(iVar2 + 8) != param_3)))) {
    return 0xffff9f00;
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  if ((param_4 == 1) || (*(int *)(iVar2 + 4) - 3U < 3)) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 0x1c) + 0x10);
  }
  else {
    if (param_4 != 0) {
      return 0xffff9f00;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 0x1c) + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x0002c428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1[0xf]);
  return uVar1;
}
