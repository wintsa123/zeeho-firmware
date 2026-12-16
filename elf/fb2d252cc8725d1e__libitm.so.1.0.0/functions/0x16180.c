// 功能：实现 _ITM_cxa_end_catch：处理相关业务逻辑；调用 coprocessor_movefromRt、__cxa_end_catch，读写参数对象字段。
// 名称：_ITM_cxa_end_catch
// 地址：0x16180
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_cxa_end_catch(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(*piVar1 + 0xf0) = *(int *)(*piVar1 + 0xf0) + -1;
  __cxa_end_catch();
  return;
}
