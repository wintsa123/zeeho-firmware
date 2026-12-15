// 功能：销毁并释放多态 iostream 对象：通过 vtable 负偏移定位对象起始地址，调用虚析构后再 Free。
// 名称：Delete<std::iostream>
// 地址：0x3b5518
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<std::iostream >::value, void>::type Aws::Delete<std::iostream
   >(std::iostream*) */

void Aws::Delete<std::iostream>(iostream *param_1)

{
  iostream *piVar1;

  if (param_1 != (iostream *)0x0) {
    if (param_1 == (iostream *)0x0) {
      piVar1 = (iostream *)0x0;
    }
    else {
      piVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(piVar1);
  }
  return;
}
