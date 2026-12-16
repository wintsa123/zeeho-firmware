// 功能：实现 mbedtls_pk_setup：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0xffffc080，返回处理结果。
// 名称：mbedtls_pk_setup
// 地址：0x1f00c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_setup(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (*param_1 != 0)) {
    uVar2 = 0xffffc180;
  }
  else {
    iVar1 = (**(code **)(param_2 + 0x24))();
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffffc080;
    }
    else {
      *param_1 = param_2;
      uVar2 = 0;
    }
  }
  return uVar2;
}
