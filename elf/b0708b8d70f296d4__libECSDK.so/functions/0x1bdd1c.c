// 功能：实现 CRYPTO_THREADID_current：处理相关业务逻辑；调用 __errno_location，操作全局量 DAT_00372714、DAT_00372718，根据条件分支处理。
// 名称：CRYPTO_THREADID_current
// 地址：0x1bdd1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_THREADID_current(CRYPTO_THREADID *id)

{
  ulong uVar1;
  int *piVar2;

  if (DAT_00372714 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001bdd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00372714)();
    return;
  }
  if (DAT_00372718 == (code *)0x0) {
    piVar2 = __errno_location();
    id->ptr = piVar2;
    id->val = (ulong)piVar2;
    return;
  }
  uVar1 = (*DAT_00372718)();
  id->val = uVar1;
  id->ptr = (void *)0x0;
  return;
}
