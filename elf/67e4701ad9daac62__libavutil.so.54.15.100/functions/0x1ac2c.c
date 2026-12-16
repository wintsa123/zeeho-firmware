// 功能：实现 av_bprint_init：初始化、分配或创建对象并建立所需关联；调用 av_realloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：av_bprint_init
// 地址：0x1ac2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_init(int *param_1,uint param_2,uint param_3)

{
  void *__dest;
  uint uVar1;

  if (param_3 == 1) {
    *param_1 = (int)(param_1 + 4);
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = 0x3f0;
    param_1[3] = 0x3f0;
    return;
  }
  uVar1 = param_3;
  if (0x3ef < param_3) {
    uVar1 = 0x3f0;
  }
  param_1[2] = uVar1;
  param_1[3] = param_3;
  *param_1 = (int)(param_1 + 4);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  if ((uVar1 < param_2) && (0x3f0 < param_3)) {
    if (param_3 >> 1 < uVar1) {
      uVar1 = param_3;
    }
    else {
      uVar1 = uVar1 << 1;
    }
    if ((uVar1 < param_2) && (uVar1 = param_3, param_2 <= param_3)) {
      uVar1 = param_2;
    }
    __dest = (void *)av_realloc(0,uVar1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)*param_1,param_1[1] + 1);
      *param_1 = (int)__dest;
      param_1[2] = uVar1;
      return;
    }
  }
  return;
}
