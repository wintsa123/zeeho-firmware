// 功能：实现 mbedtls_md_starts：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffaf00、0x0002b6c4，返回处理结果。
// 名称：mbedtls_md_starts
// 地址：0x2b6ba
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_starts(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0xffffaf00;
  }
                    /* WARNING: Could not recover jumptable at 0x0002b6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1[1]);
  return uVar1;
}
