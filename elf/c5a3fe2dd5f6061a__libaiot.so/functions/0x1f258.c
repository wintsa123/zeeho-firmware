// 功能：实现 mbedtls_pk_debug：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0xffffc100，返回处理结果。
// 名称：mbedtls_pk_debug
// 地址：0x1f258
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_debug(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffc180;
  }
  else {
    pcVar2 = *(code **)(*param_1 + 0x2c);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xffffc100;
    }
    else {
      (*pcVar2)(param_1[1]);
      uVar1 = 0;
    }
  }
  return uVar1;
}
