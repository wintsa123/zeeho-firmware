// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x29dfb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* operator new(unsigned int, std::nothrow_t const&) */

void * operator_new(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;
  code *pcVar2;

  if (param_1 == 0) {
    param_1 = 1;
  }
  while ((pvVar1 = malloc(param_1), pvVar1 == (void *)0x0 &&
         (pcVar2 = (code *)std::get_new_handler(), pcVar2 != (code *)0x0))) {
    (*pcVar2)();
  }
  return pvVar1;
}
