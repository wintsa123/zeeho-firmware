// 功能：实现 av_fast_malloc：初始化、分配或创建对象并建立所需关联；调用 av_free、av_malloc，根据条件分支处理，读写参数对象字段。
// 名称：av_fast_malloc
// 地址：0x24cac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_fast_malloc(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  if (param_3 < *param_2) {
    return;
  }
  uVar2 = (param_3 * 0x11 >> 4) + 0x20;
  if (uVar2 < param_3) {
    uVar2 = param_3;
  }
  av_free((void *)*param_1);
  iVar1 = av_malloc(uVar2);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  *param_2 = uVar2;
  return;
}
