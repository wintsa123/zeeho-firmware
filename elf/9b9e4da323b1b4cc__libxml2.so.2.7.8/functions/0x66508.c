// 功能：实现 xmlXIncludeNewContext：初始化、分配或创建对象并建立所需关联；调用 FUN_00065a7a、memset，使用字符串 "creating XInclude context"，根据条件分支处理，返回处理结果。
// 名称：xmlXIncludeNewContext
// 地址：0x66508
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXIncludeNewContext(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(*xmlMalloc)(0x48);
    if (piVar1 == (int *)0x0) {
      FUN_00065a7a(0,param_1,"creating XInclude context");
    }
    else {
      memset(piVar1 + 5,0,0x34);
      *piVar1 = param_1;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
    }
  }
  return piVar1;
}
