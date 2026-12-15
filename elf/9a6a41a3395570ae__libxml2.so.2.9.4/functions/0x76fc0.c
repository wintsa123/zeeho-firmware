// 功能：实现 xmlXIncludeNewContext：初始化、分配或创建对象并建立所需关联；调用 FUN_00076280，使用字符串 "creating XInclude context"，根据条件分支处理，返回处理结果。
// 名称：xmlXIncludeNewContext
// 地址：0x76fc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXIncludeNewContext(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*xmlMalloc)(0x48);
    if (piVar4 == (int *)0x0) {
      FUN_00076280(0,param_1,"creating XInclude context");
    }
    else {
      iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar4[5] = 0;
      piVar4[6] = iVar1;
      piVar4[7] = iVar2;
      piVar4[8] = iVar3;
      piVar4[9] = 0;
      piVar4[10] = iVar1;
      piVar4[0xb] = iVar2;
      piVar4[0xc] = iVar3;
      piVar4[0xd] = 0;
      piVar4[0xe] = iVar1;
      piVar4[0xf] = iVar2;
      piVar4[0x10] = iVar3;
      piVar4[0x10] = 0;
      piVar4[0x11] = iVar1;
      *piVar4 = param_1;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[0xd] = 0;
    }
  }
  return piVar4;
}
