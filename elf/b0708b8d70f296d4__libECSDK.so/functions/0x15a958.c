// 功能：实现 InterfaceNameForID：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fd4、0x50a、0x145a。
// 名称：InterfaceNameForID
// 地址：0x15a958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int InterfaceNameForID(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x1fd4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (param_2 == piVar1[0x50a]) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1 + 0x145a;
}
