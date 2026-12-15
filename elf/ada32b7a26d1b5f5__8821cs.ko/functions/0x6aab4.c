// 功能：实现 rtw_classify8021d：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。
// 名称：rtw_classify8021d
// 地址：0x6aab4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_classify8021d(int param_1)

{
  uint uVar1;

  uVar1 = *(int *)(param_1 + 0x70) - 0x100;
  if (7 < uVar1) {
    if (*(short *)(param_1 + 0x94) == 8) {
      return (uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 1) >> 5
                   );
    }
    uVar1 = 0;
  }
  return uVar1;
}
