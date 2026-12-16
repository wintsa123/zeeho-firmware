// 功能：实现 left：处理相关业务逻辑；调用 QStringRef::left，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：left
// 地址：0x4150da7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::left(int) const */

void QStringRef::left(int param_1)

{
  undefined4 *in_r1;
  uint in_r2;
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *in_r1;
  uVar1 = in_r1[1];
  if (in_r2 < (uint)in_r1[2]) {
    *(uint *)(param_1 + 8) = in_r2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = in_r1[2];
  }
  *(undefined4 *)param_1 = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
