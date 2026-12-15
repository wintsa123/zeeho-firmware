// 功能：实现 _ITM_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc、coprocessor_movefromRt、FUN_0001413c，根据条件分支处理，返回处理结果。
// 名称：_ITM_malloc
// 地址：0x1428c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void * _ITM_malloc(size_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pvVar1 = malloc(param_1);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,free,(undefined *)0x0,param_4);
  }
  return pvVar1;
}
