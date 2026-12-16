// 功能：内嵌驱动 0x1fc3c MD5Update，更新 MD5 位计数，补齐已有块并分批处理完整的 64 字节块，余下字节留待后续。
// 名称：FUN_0034115a
// 地址：0x34115a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2fc3c。
void FUN_0034115a(uint *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint __n;

  uVar1 = (*param_1 & 0x1ff) >> 3;
  __n = 0x40 - uVar1;
  uVar2 = *param_1 + param_3 * 8;
  *param_1 = uVar2;
  if (uVar2 < param_3 * 8) {
    param_1[1] = param_1[1] + 1;
  }
  param_1[1] = param_1[1] + (param_3 >> 0x1d);
  if (param_3 < __n) {
    __n = 0;
  }
  else {
    memcpy((void *)(uVar1 + 0x18 + (int)param_1),param_2,__n);
    MD5Transform(param_1 + 2,param_1 + 6);
    while (__n + 0x40 <= param_3) {
      MD5Transform(param_1 + 2,(int)param_2 + __n);
      __n = __n + 0x40;
    }
    uVar1 = 0;
  }
  memcpy((void *)(uVar1 + 0x18 + (int)param_1),(void *)((int)param_2 + __n),param_3 - __n);
  return;
}
