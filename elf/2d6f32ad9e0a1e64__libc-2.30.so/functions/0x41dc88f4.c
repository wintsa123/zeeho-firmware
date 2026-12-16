// 功能：实现 mprobe：处理相关业务逻辑；调用 FUN_41dc830c，操作全局量 DAT_41e62eac，根据条件分支处理，读写参数对象字段。
// 名称：mprobe
// 地址：0x41dc88f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 mprobe(int param_1)

{
  undefined4 uVar1;

  if (DAT_41e62eac == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_41dc830c(param_1 + -0x18);
  return uVar1;
}
