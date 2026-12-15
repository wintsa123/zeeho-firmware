// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、realloc、memset、memmove、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c8c0
// 地址：0x1c8c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c8c0(undefined4 *param_1,char *param_2,char *param_3,int *param_4)

{
  size_t __n;
  size_t sVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  char *__s;
  void *__src;

  __n = strlen(param_3);
  __s = (char *)*param_1;
  sVar1 = strlen(__s);
  sVar2 = strlen(param_2);
  if (__s < param_2) {
    uVar5 = (uint)(param_2[-1] != '=');
  }
  else {
    uVar5 = 1;
  }
  pvVar3 = realloc(__s,__n + sVar1 + 1 + uVar5);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    memset((void *)((int)pvVar3 + sVar1),0,__n + uVar5 + 1);
    __src = (void *)((int)pvVar3 + ((int)param_2 - (int)__s));
    *param_1 = pvVar3;
    if (sVar2 != 0) {
      memmove((void *)((int)__src + __n + uVar5),__src,sVar2 + 1);
    }
    if (uVar5 != 0) {
      __src = (void *)((int)__src + 1);
      *(undefined1 *)((int)pvVar3 + ((int)param_2 - (int)__s)) = 0x3d;
    }
    memcpy(__src,param_3,__n);
    if (param_4 != (int *)0x0) {
      *param_4 = (int)__src + __n;
      if (*(char *)((int)__src + __n) == ',') {
        *param_4 = (int)__src + __n + 1;
        return 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}
