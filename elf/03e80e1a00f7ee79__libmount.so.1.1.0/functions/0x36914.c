// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035780、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036914
// 地址：0x36914
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00036914(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char *__s2;
  size_t local_28;
  size_t asStack_24 [2];

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    return 0;
  }
  do {
    param_1 = (char *)FUN_00035780(param_1,&local_28);
    __s2 = (char *)FUN_00035780(param_2,asStack_24);
    sVar1 = local_28;
    if (local_28 + asStack_24[0] == 0) {
      return 1;
    }
    param_2 = __s2 + asStack_24[0];
    if (local_28 + asStack_24[0] == 1) {
      if ((param_1 != (char *)0x0) && (*param_1 == '/')) {
        return 1;
      }
      if (__s2 == (char *)0x0) {
        return 0;
      }
      if (*__s2 == '/') {
        return 1;
      }
    }
    if ((local_28 != asStack_24[0] || (param_1 == (char *)0x0 || __s2 == (char *)0x0)) ||
       (iVar2 = strncmp(param_1,__s2,local_28), iVar2 != 0)) {
      return 0;
    }
    param_1 = param_1 + sVar1;
  } while( true );
}
