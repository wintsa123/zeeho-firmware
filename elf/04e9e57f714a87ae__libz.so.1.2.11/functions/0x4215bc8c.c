// 功能：实现 gzbuffer：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x1c4f、0x79b1，返回处理结果。
// 名称：gzbuffer
// 地址：0x4215bc8c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzbuffer(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (((*(int *)(param_1 + 0x10) == 0x1c4f || *(int *)(param_1 + 0x10) == 0x79b1) &&
      (*(int *)(param_1 + 0x1c) == 0)) && (param_2 <= param_2 * 2)) {
    if (param_2 < 2) {
      param_2 = 2;
    }
    *(uint *)(param_1 + 0x20) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
