// 功能：实现 strndup16to8：处理相关业务逻辑；调用 strnlen16to8、malloc、strncpy16to8，根据条件分支处理，返回处理结果。
// 名称：strndup16to8
// 地址：0x4218427c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void * strndup16to8(int param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;

  if ((param_1 == 0) || (uVar1 = strnlen16to8(), 0xfffffffd < uVar1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(uVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      strncpy16to8(pvVar2,param_1,param_2);
    }
  }
  return pvVar2;
}
