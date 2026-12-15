// 功能：实现 xmlUTF8Strndup：处理相关业务逻辑；调用 FUN_0008155c、__xmlGenericError、__xmlGenericErrorContext、memcpy，使用字符串 "malloc of %ld byte failed "，根据条件分支处理，读写参数对象字段。
// 名称：xmlUTF8Strndup
// 地址：0x81d2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlUTF8Strndup(void *param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  void *__dest;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;

  uVar3 = param_2 >> 0x1f;
  if (param_1 == (void *)0x0) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    return (void *)0x0;
  }
  if (param_2 == 0) {
    iVar1 = 1;
    __n = 0;
  }
  else {
    __n = FUN_0008155c();
    iVar1 = __n + 1;
  }
  __dest = (void *)(*xmlMallocAtomic)(iVar1);
  if (__dest == (void *)0x0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar2,"malloc of %ld byte failed\n",param_2 + 1);
  }
  else {
    memcpy(__dest,param_1,__n);
    *(undefined1 *)((int)__dest + __n) = 0;
  }
  return __dest;
}
