// 功能：实现 xmlNanoFTPNewCtxt：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、memset、xmlURIUnescapeString、FUN_00068760，使用字符串 "allocating FTP context"，根据条件分支处理，返回处理结果。
// 名称：xmlNanoFTPNewCtxt
// 地址：0x68ca8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNanoFTPNewCtxt(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *__s;
  int iVar1;

  iVar1 = param_1;
  __s = (void *)(*xmlMalloc)(0x4bc);
  if (__s == (void *)0x0) {
    __xmlSimpleError(9,2,0,0,"allocating FTP context");
  }
  else {
    memset(__s,0,0x4bc);
    *(undefined4 *)((int)__s + 8) = 0x15;
    *(undefined4 *)((int)__s + 0xa8) = 0;
    *(undefined4 *)((int)__s + 0x98) = 1;
    *(undefined4 *)((int)__s + 0x4b0) = 0;
    *(undefined4 *)((int)__s + 0x4b4) = 0;
    *(undefined4 *)((int)__s + 0x9c) = 0xffffffff;
    iVar1 = xmlURIUnescapeString(param_1,0,0,0xffffffff,iVar1,param_2,param_3);
    if (iVar1 == 0) {
      if (param_1 != 0) {
        FUN_00068760(__s,param_1);
      }
    }
    else {
      FUN_00068760(__s,iVar1);
      (*xmlFree)(iVar1);
    }
  }
  return __s;
}
