// 功能：实现 core_strdup：处理相关业务逻辑；调用 strlen、memset、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：core_strdup
// 地址：0x332c0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_strdup(undefined4 *param_1,int *param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  void *__s;
  undefined4 uVar2;

  if (*param_2 != 0) {
    (*(code *)param_1[1])();
    *param_2 = 0;
  }
  sVar1 = strlen(param_3);
  __s = (void *)(*(code *)*param_1)(sVar1 + 1,param_4);
  *param_2 = (int)__s;
  if (__s == (void *)0x0) {
    uVar2 = 0xfffffdff;
  }
  else {
    sVar1 = strlen(param_3);
    memset(__s,0,sVar1 + 1);
    sVar1 = strlen(param_3);
    memcpy((void *)*param_2,param_3,sVar1);
    uVar2 = 0;
  }
  return uVar2;
}
