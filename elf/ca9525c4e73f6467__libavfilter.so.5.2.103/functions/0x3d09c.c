// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_pix_fmt_desc_get、FUN_0003ce48、av_malloc、memset、av_get_bits_per_pixel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d09c
// 地址：0x3d09c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4
FUN_0003d09c(int *param_1,size_t *param_2,uint param_3,undefined1 *param_4,undefined4 param_5,
            byte *param_6,uint *param_7,uint *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *__s;
  uint uVar5;
  byte *pbVar6;
  uint local_2c [2];

  uVar5 = 0;
  local_2c[0] = 0;
  iVar3 = av_pix_fmt_desc_get(param_5);
  bVar1 = *(byte *)(iVar3 + 5);
  uVar4 = FUN_0003ce48(local_2c,param_5);
  *param_7 = ~uVar4 >> 0x1f;
  if ((int)uVar4 < 0) {
    param_2 = param_2 + -1;
    param_1 = param_1 + -1;
    uVar4 = 0xffffffff;
    *param_4 = (char)((int)((short)(ushort)param_6[2] * 100 +
                            (uint)*param_6 * 0x107 + (uint)param_6[1] * 0x204 + 0x4200) >> 10);
    pbVar6 = param_4 + -1;
    param_4[1] = (char)((int)((uint)param_6[2] * 0x1c2 +
                              (uint)*param_6 * -0x98 + (uint)param_6[1] * -0x12a + 0x1ff) >> 10) +
                 -0x80;
    param_4[2] = (char)((int)((uint)param_6[2] * -0x49 +
                              (uint)*param_6 * 0x1c2 + (uint)param_6[1] * -0x179 + 0x1ff) >> 10) +
                 -0x80;
    param_4[3] = param_6[3];
    while( true ) {
      param_2 = param_2 + 1;
      *param_2 = 1;
      uVar4 = uVar4 + 1;
      __s = (void *)av_malloc(-((int)-param_3 >> uVar5));
      param_1 = param_1 + 1;
      *param_1 = (int)__s;
      pbVar6 = pbVar6 + 1;
      memset(__s,(uint)*pbVar6,-((int)-param_3 >> uVar5));
      if (uVar4 == 3) break;
      uVar5 = (uint)bVar1;
      if (1 < uVar4) {
        uVar5 = 0;
      }
    }
  }
  else {
    iVar3 = av_get_bits_per_pixel(iVar3);
    *param_2 = iVar3 >> 3;
    param_4[local_2c[0] & 0xff] = *param_6;
    param_4[local_2c[0] >> 8 & 0xff] = param_6[1];
    param_4[local_2c[0] >> 0x10 & 0xff] = param_6[2];
    param_4[local_2c[0] >> 0x18] = param_6[3];
    iVar3 = av_malloc(*param_2 * param_3);
    *param_1 = iVar3;
    if (0 < (int)param_3) {
      while( true ) {
        iVar2 = uVar5 * *param_2;
        uVar5 = uVar5 + 1;
        memcpy((void *)(iVar2 + iVar3),param_4,*param_2);
        if (param_3 == uVar5) break;
        iVar3 = *param_1;
      }
    }
    if (param_8 != (uint *)0x0) {
      *param_8 = local_2c[0];
    }
  }
  return 0;
}
