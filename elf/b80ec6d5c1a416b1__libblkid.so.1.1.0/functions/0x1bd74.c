// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001bd74
// 地址：0x1bd74
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001bd74(char *param_1)

{
  ushort **ppuVar1;
  int iVar2;

  iVar2 = (int)*param_1;
  if (iVar2 != 0) {
    ppuVar1 = __ctype_b_loc();
    do {
      if (-1 < (int)((uint)(*ppuVar1)[iVar2] << 0x12)) {
        return;
      }
      param_1 = param_1 + 1;
      iVar2 = (int)*param_1;
    } while (iVar2 != 0);
  }
  return;
}
