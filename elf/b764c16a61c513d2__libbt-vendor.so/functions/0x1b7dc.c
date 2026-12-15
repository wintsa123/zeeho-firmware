// 功能：实现 list_allocate_add：初始化、分配或创建对象并建立所需关联；调用 malloc、CONCAT26、CONCAT24、ListAddToTail，根据条件分支处理。
// 名称：list_allocate_add
// 地址：0x1b7dc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4
list_allocate_add(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
                 undefined2 param_5)

{
  void *pvVar1;

  if ((param_3 < 0) || (pvVar1 = malloc(0x14), pvVar1 == (void *)0x0)) {
    return 0;
  }
  *(char *)((int)pvVar1 + 0x10) = (char)param_3;
  *(ulonglong *)((int)pvVar1 + 8) = CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_2,param_1)));
  ListAddToTail(pvVar1,0x3dc94);
  return 1;
}
