// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_new_packet、avio_seek、avio_read、av_get_packet、avio_skip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ac4e4
// 地址：0xac4e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000ac4e4(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *__src;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;

  __src = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = __src[0x15];
  iVar2 = __src[0x16];
  iVar8 = __src[0x17];
  __src[8] = 1;
  if (__src[6] == 0) {
    uVar9 = av_new_packet(__src,iVar1 - iVar2);
    iVar6 = (int)uVar9;
    if (-1 < iVar6) {
      uVar9 = avio_seek(uVar7,(int)((ulonglong)uVar9 >> 0x20),0,0,1);
      *(undefined8 *)(__src + 0x10) = uVar9;
      iVar6 = avio_read(uVar7,__src[6],__src[0x17]);
      if (-1 < iVar6) {
        if (iVar6 < (int)__src[0x17]) {
          iVar6 = -0x20464f45;
        }
        else {
          uVar9 = av_get_packet(uVar7,param_2,0x398);
          iVar6 = (int)uVar9;
          if (-1 < iVar6) {
            iVar4 = __src[0x16];
            iVar8 = (iVar1 - iVar2) - iVar8;
            *(undefined8 *)((int)param_2 + 0x40) = *(undefined8 *)(__src + 0x10);
            avio_skip(uVar7,(int)((ulonglong)uVar9 >> 0x20),iVar4 - iVar6,iVar4 - iVar6 >> 0x1f);
            iVar6 = avio_read(uVar7,__src[6] + __src[0x17],iVar8);
            if (-1 < iVar6) {
              if (iVar6 < iVar8) {
                av_shrink_packet(__src,__src[0x17] + iVar6);
              }
              return __src[0x16];
            }
          }
        }
      }
      av_free_packet(__src);
      return iVar6;
    }
  }
  else {
    memcpy(param_2,__src,0x50);
    __src[6] = 0;
    puVar3 = *(undefined1 **)((int)param_2 + 0x18);
    __src[7] = 0;
    *__src = 0;
    __src[0xd] = 0;
    *puVar3 = (char)__src[0x14];
    uVar5 = __src[0x14];
    iVar6 = *(int *)((int)param_2 + 0x1c);
    *(uint *)((int)param_2 + 0x24) = *(uint *)((int)param_2 + 0x24) | 1;
    __src[0x14] = uVar5 ^ 1;
  }
  return iVar6;
}
