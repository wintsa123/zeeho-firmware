// 功能：实现 av_grow_packet：中止执行流程或报告断言失败；调用 av_log、abort、av_new_packet、av_buffer_alloc、memcpy，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：av_grow_packet
// 地址：0x99b68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_grow_packet(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;

  uVar3 = param_1[7];
  if (0x7fffffdf < uVar3) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","(unsigned)pkt->size <= 0x7fffffff - 32",
           "libavcodec/avpacket.c",0x72);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (uVar3 == 0) {
    iVar1 = av_new_packet();
    return iVar1;
  }
  if (0x7fffffdf - uVar3 < param_2) {
    iVar1 = -1;
  }
  else {
    if (*param_1 == 0) {
      iVar1 = av_buffer_alloc(uVar3 + param_2 + 0x20);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        return -0xc;
      }
      __n = param_1[7];
      if ((int)param_2 < 0) {
        __n = __n + param_2;
      }
      memcpy(*(void **)(iVar1 + 4),(void *)param_1[6],__n);
      param_1[0xd] = 0x99a81;
    }
    else {
      iVar1 = av_buffer_realloc();
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar2 = param_1[7];
    iVar1 = 0;
    iVar4 = *(int *)(*param_1 + 4);
    param_1[7] = param_2 + iVar2;
    puVar5 = (undefined4 *)(param_2 + iVar2 + iVar4);
    param_1[6] = iVar4;
    *puVar5 = 0;
    puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5[4] = 0;
    puVar5[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar5[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return iVar1;
}
