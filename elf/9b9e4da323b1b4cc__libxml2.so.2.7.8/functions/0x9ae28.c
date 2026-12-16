// 功能：实现 xmlDictOwns：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：xmlDictOwns
// 地址：0x9ae28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDictOwns(int param_1,uint param_2)

{
  int *piVar1;

  if (param_1 != 0) {
    while (param_2 != 0) {
      for (piVar1 = *(int **)(param_1 + 0x10); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        if ((piVar1 + 5 <= param_2) && (param_2 <= (uint)piVar1[1])) {
          return 1;
        }
      }
      param_1 = *(int *)(param_1 + 0x14);
      if (param_1 == 0) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}
