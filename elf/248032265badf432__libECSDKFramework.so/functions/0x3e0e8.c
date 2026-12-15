// 功能：抛出 ECBadVarCast 异常，用于报告 ECVariant 类型转换失败。
// 名称：FUN_0003e0e8
// 地址：0x3e0e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void FUN_0003e0e8(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
}
