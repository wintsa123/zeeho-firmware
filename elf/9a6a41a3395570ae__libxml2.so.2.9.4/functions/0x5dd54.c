// 功能：实现 htmlNewDocNoDtD：初始化、分配或创建对象并建立所需关联；调用 FUN_0005b4b8、memset、xmlCreateIntSubset，使用字符串 "HTML document creation failed "，根据条件分支处理，返回处理结果。
// 名称：htmlNewDocNoDtD
// 地址：0x5dd54
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * htmlNewDocNoDtD(int param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0005b4b8(0,"HTML document creation failed\n");
  }
  else {
    memset(puVar1 + 4,0,0x50);
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0xd;
    puVar1[8] = puVar1;
    puVar1[10] = 1;
    puVar1[0x13] = 1;
    puVar1[0x17] = 0xa0;
    if (param_2 != 0 || param_1 != 0) {
      xmlCreateIntSubset(puVar1,"html",param_2,param_1);
      return puVar1;
    }
  }
  return puVar1;
}
