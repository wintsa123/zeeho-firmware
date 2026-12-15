// 功能：实现 MD5Update：设置、写入或发送数据；调用 memcpy、MD5Transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MD5Update
// 地址：0x2fc3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void MD5Update(uint *param_1,void *param_2,uint param_3)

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
