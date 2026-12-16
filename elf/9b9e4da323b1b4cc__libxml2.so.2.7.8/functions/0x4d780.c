// 功能：实现 xmlCreateEnumeration：初始化、分配或创建对象并建立所需关联；调用 FUN_0004bda8、xmlStrdup，使用字符串 "malloc failed"，根据条件分支处理，返回处理结果。
// 名称：xmlCreateEnumeration
// 地址：0x4d780
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * xmlCreateEnumeration(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined8 *)(*xmlMalloc)(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_0004bda8(0,"malloc failed");
  }
  else {
    *puVar1 = 0;
    if (param_1 != 0) {
      uVar2 = xmlStrdup(param_1);
      *(undefined4 *)((int)puVar1 + 4) = uVar2;
    }
  }
  return puVar1;
}
