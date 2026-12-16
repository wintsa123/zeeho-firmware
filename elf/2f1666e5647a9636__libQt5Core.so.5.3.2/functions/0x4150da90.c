// 功能：实现 leftRef：处理相关业务逻辑；调用 QString::leftRef，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：leftRef
// 地址：0x4150da90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::leftRef(int) const */

void QString::leftRef(int param_1)

{
  int *in_r1;
  uint in_r2;
  uint uVar1;

  uVar1 = *(uint *)(*in_r1 + 4);
  *(int **)param_1 = in_r1;
  *(undefined4 *)(param_1 + 4) = 0;
  if (uVar1 < in_r2) {
    *(uint *)(param_1 + 8) = uVar1;
  }
  else {
    *(uint *)(param_1 + 8) = in_r2;
  }
  return;
}
