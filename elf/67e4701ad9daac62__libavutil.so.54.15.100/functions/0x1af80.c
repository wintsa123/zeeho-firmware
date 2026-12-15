// 功能：实现 av_bprint_append_data：设置、写入或发送数据；调用 av_realloc、memcpy，操作全局量 LAB_0001b024、LAB_0001b02a，根据条件分支处理，包含循环遍历。
// 名称：av_bprint_append_data
// 地址：0x1af80
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_append_data(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;

  uVar4 = param_1[2];
  uVar3 = param_1[1];
  if (uVar4 < uVar3) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar4 - uVar3;
  }
  if (uVar6 <= param_3) {
    do {
      uVar2 = param_1[3];
      bVar7 = uVar4 <= uVar2;
      if (uVar2 != uVar4) {
        bVar7 = uVar3 <= uVar4;
      }
      if (!bVar7 || (uVar2 == uVar4 || uVar4 == uVar3)) {
LAB_0001b024:
        if (uVar6 == 0) goto LAB_0001b02a;
        break;
      }
      uVar1 = -uVar3 - 2;
      if (param_3 < uVar1) {
        uVar1 = param_3;
      }
      uVar1 = uVar3 + 1 + uVar1;
      if (uVar2 >> 1 < uVar4) {
        uVar4 = uVar2;
      }
      else {
        uVar4 = uVar4 << 1;
      }
      if ((uVar4 < uVar1) && (uVar4 = uVar2, uVar1 <= uVar2)) {
        uVar4 = uVar1;
      }
      piVar5 = (int *)*param_1;
      if (piVar5 == param_1 + 4) {
        __dest = (void *)av_realloc(0,uVar4);
        if (__dest == (void *)0x0) goto LAB_0001b022;
LAB_0001b014:
        memcpy(__dest,(void *)*param_1,param_1[1] + 1);
      }
      else {
        __dest = (void *)av_realloc(piVar5,uVar4);
        if (__dest == (void *)0x0) {
LAB_0001b022:
          uVar3 = param_1[1];
          goto LAB_0001b024;
        }
        if (piVar5 == (int *)0x0) goto LAB_0001b014;
      }
      uVar3 = param_1[1];
      *param_1 = (int)__dest;
      param_1[2] = uVar4;
      if (uVar4 < uVar3) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar4 - uVar3;
      }
    } while (uVar6 <= param_3);
  }
  uVar4 = uVar6 - 1;
  if (param_3 <= uVar6 - 1) {
    uVar4 = param_3;
  }
  memcpy((void *)(*param_1 + uVar3),param_2,uVar4);
  uVar3 = param_1[1];
LAB_0001b02a:
  uVar4 = -uVar3 - 6;
  if (param_3 < uVar4) {
    uVar4 = param_3;
  }
  uVar3 = uVar3 + uVar4;
  param_1[1] = uVar3;
  if (param_1[2] != 0) {
    uVar4 = param_1[2] - 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    *(undefined1 *)(*param_1 + uVar3) = 0;
  }
  return;
}
