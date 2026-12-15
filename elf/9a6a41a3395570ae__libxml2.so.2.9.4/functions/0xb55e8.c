// 功能：实现 xmlRelaxNGNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_000abcac、memset、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "building context "，根据条件分支处理，读写参数对象字段。
// 名称：xmlRelaxNGNewValidCtxt
// 地址：0xb55e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlRelaxNGNewValidCtxt(int param_1)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined4 uVar2;

  __s = (undefined4 *)(*xmlMalloc)(0x74);
  if (__s == (undefined4 *)0x0) {
    FUN_000abcac(0,"building context\n");
  }
  else {
    memset(__s,0,0x74);
    __s[5] = param_1;
    puVar1 = (undefined4 *)__xmlGenericError();
    __s[1] = *puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    uVar2 = *puVar1;
    __s[0xc] = 0;
    __s[0xd] = 0;
    __s[0xb] = 0;
    *__s = uVar2;
    __s[0xe] = 0;
    if (param_1 != 0) {
      __s[9] = *(undefined4 *)(param_1 + 0xc);
    }
    __s[0x10] = 0;
    __s[0x11] = 0;
    __s[0x14] = 0;
    __s[10] = 0;
  }
  return __s;
}
