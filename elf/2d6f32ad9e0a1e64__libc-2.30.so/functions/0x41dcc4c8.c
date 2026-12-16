// 功能：实现 argz_create：初始化、分配或创建对象并建立所需关联；调用 strlen、malloc、stpcpy，操作全局量 LAB_41dcc4f4，根据条件分支处理，包含循环遍历。
// 名称：argz_create
// 地址：0x41dcc4c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 argz_create(int *param_1,undefined4 *param_2,size_t *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *__src;
  size_t __size;
  int *piVar3;

  pcVar1 = (char *)*param_1;
  if (pcVar1 != (char *)0x0) {
    __size = 0;
    piVar3 = param_1;
    do {
      sVar2 = strlen(pcVar1);
      piVar3 = piVar3 + 1;
      pcVar1 = (char *)*piVar3;
      __size = __size + sVar2 + 1;
    } while (pcVar1 != (char *)0x0);
    if (__size != 0) {
      pcVar1 = malloc(__size);
      *param_2 = pcVar1;
      if (pcVar1 == (char *)0x0) {
        return 0xc;
      }
      __src = (char *)*param_1;
      while (__src != (char *)0x0) {
        pcVar1 = stpcpy(pcVar1,__src);
        param_1 = param_1 + 1;
        pcVar1 = pcVar1 + 1;
        __src = (char *)*param_1;
      }
      goto LAB_41dcc4f4;
    }
  }
  __size = 0;
  *param_2 = 0;
LAB_41dcc4f4:
  *param_3 = __size;
  return 0;
}
