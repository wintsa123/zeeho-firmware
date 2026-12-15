// 功能：实现 avcodec_copy_context：中止执行流程或报告断言失败；调用 avcodec_is_open、av_log、av_opt_free、memcpy、av_opt_copy，使用字符串 "Tried to copy AVCodecContext %p into already-…"，并访问全局量 LAB_002aa966，根据条件分支处理。
// 名称：avcodec_copy_context
// 地址：0x2aa8fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_copy_context(void *param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  size_t __n;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)((int)param_1 + 0xc);
  iVar3 = *(int *)((int)param_1 + 0x3c);
  iVar1 = avcodec_is_open();
  if (iVar1 != 0) {
    av_log(param_1,0x10,"Tried to copy AVCodecContext %p into already-initialized %p\n",param_2,
           param_1);
    return 0xffffffea;
  }
  av_opt_free(param_1);
  memcpy(param_1,param_2,0x3d8);
  av_opt_copy(param_1,param_2);
  *(int *)((int)param_1 + 0x3c) = iVar3;
  if (iVar3 != 0) {
    av_opt_copy(iVar3,*(undefined4 *)((int)param_2 + 0x3c));
  }
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  iVar1 = *(int *)((int)param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0xc) = uVar5;
  *(undefined4 *)((int)param_1 + 0xdc) = 0;
  *(undefined4 *)((int)param_1 + 0x2c8) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 300) = 0;
  *(undefined4 *)((int)param_1 + 0x130) = 0;
  *(undefined4 *)((int)param_1 + 0x214) = 0;
  *(undefined4 *)((int)param_1 + 0x35c) = 0;
  if ((iVar1 == 0) || (*(int *)((int)param_2 + 100) < 1)) {
LAB_002aa966:
    if (*(int *)((int)param_2 + 300) != 0) {
      pvVar2 = (void *)av_malloc(0x80);
      *(void **)((int)param_1 + 300) = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_002aaa3c;
      memcpy(pvVar2,*(void **)((int)param_2 + 300),0x80);
    }
    if (*(int *)((int)param_2 + 0x130) != 0) {
      pvVar2 = (void *)av_malloc(0x80);
      *(void **)((int)param_1 + 0x130) = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_002aaa3c;
      memcpy(pvVar2,*(void **)((int)param_2 + 0x130),0x80);
    }
    if ((*(int *)((int)param_2 + 0x214) != 0) &&
       ((*(uint *)((int)param_2 + 0x210) & 0xfffffff) != 0)) {
      pvVar2 = (void *)av_malloc();
      *(void **)((int)param_1 + 0x214) = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_002aaa3c;
      memcpy(pvVar2,*(void **)((int)param_2 + 0x214),*(int *)((int)param_2 + 0x210) << 4);
    }
    __n = *(size_t *)((int)param_2 + 0x360);
    if ((*(int *)((int)param_2 + 0x35c) != 0) && (0 < (int)__n)) {
      pvVar2 = (void *)av_malloc(__n + 1);
      *(void **)((int)param_1 + 0x35c) = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_002aaa3c;
      __n = *(size_t *)((int)param_2 + 0x360);
      memcpy(pvVar2,*(void **)((int)param_2 + 0x35c),__n);
      *(undefined1 *)((int)pvVar2 + __n) = 0;
    }
    uVar5 = 0;
    if (*(size_t *)((int)param_1 + 0x360) != __n) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "dest->subtitle_header_size == src->subtitle_header_size","libavcodec/options.c",0xe7);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    pvVar2 = (void *)av_malloc(*(int *)((int)param_2 + 100) + 0x20);
    *(void **)((int)param_1 + 0x60) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      puVar4 = (undefined4 *)((int)pvVar2 + *(size_t *)((int)param_2 + 100));
      memcpy(pvVar2,*(void **)((int)param_2 + 0x60),*(size_t *)((int)param_2 + 100));
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      goto LAB_002aa966;
    }
LAB_002aaa3c:
    uVar5 = 0xfffffff4;
    av_freep((int)param_1 + 0x214);
    av_freep((int)param_1 + 300);
    av_freep((int)param_1 + 0x130);
    av_freep((int)param_1 + 0x60);
    av_freep((int)param_1 + 0x218);
  }
  return uVar5;
}
