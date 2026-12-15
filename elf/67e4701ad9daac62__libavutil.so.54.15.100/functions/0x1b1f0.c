// 功能：实现 av_bprint_get_buffer：查询、读取或获取所需数据；调用 av_realloc、memcpy，操作全局量 LAB_0001b20e、LAB_0001b29a，根据条件分支处理，读写参数对象字段。
// 名称：av_bprint_get_buffer
// 地址：0x1b1f0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_get_buffer(int *param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;

  uVar1 = param_1[1];
  uVar7 = param_1[2];
  if (uVar1 < uVar7) {
    uVar4 = uVar7 - uVar1;
  }
  else {
    uVar4 = 0;
  }
  if (param_2 <= uVar4) goto LAB_0001b20e;
  uVar3 = param_1[3];
  uVar2 = uVar3;
  if (uVar7 != uVar3) {
    uVar2 = uVar1;
  }
  if (uVar7 < uVar2 || (uVar7 == uVar3 || uVar7 == uVar1)) goto LAB_0001b20e;
  uVar2 = -uVar1 - 2;
  if (param_2 < uVar2) {
    uVar2 = param_2;
  }
  uVar2 = uVar1 + 1 + uVar2;
  if (uVar3 >> 1 < uVar7) {
    uVar4 = uVar3;
  }
  else {
    uVar4 = uVar7 << 1;
  }
  if ((uVar4 < uVar2) && (uVar4 = uVar3, uVar2 <= uVar3)) {
    uVar4 = uVar2;
  }
  piVar6 = (int *)*param_1;
  if (piVar6 == param_1 + 4) {
    __dest = (void *)av_realloc(0,uVar4);
    if (__dest == (void *)0x0) goto LAB_0001b29a;
LAB_0001b28a:
    __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
  }
  else {
    __dest = (void *)av_realloc(piVar6,uVar4);
    if (__dest == (void *)0x0) {
LAB_0001b29a:
      if ((uint)param_1[1] < (uint)param_1[2]) {
        uVar4 = param_1[2] - param_1[1];
      }
      else {
        uVar4 = 0;
      }
      goto LAB_0001b20e;
    }
    if (piVar6 == (int *)0x0) goto LAB_0001b28a;
  }
  *param_1 = (int)__dest;
  param_1[2] = uVar4;
  if ((uint)param_1[1] < uVar4) {
    uVar4 = uVar4 - param_1[1];
  }
  else {
    uVar4 = 0;
  }
LAB_0001b20e:
  *param_4 = uVar4;
  iVar5 = 0;
  if (uVar4 != 0) {
    iVar5 = *param_1 + param_1[1];
  }
  *param_3 = iVar5;
  return;
}
