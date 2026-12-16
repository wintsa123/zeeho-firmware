// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、av_dict_get、strtol、av_cpu_count、abort，使用字符串 "Forcing thread count to 1 for MJPEG encoding,…"，并访问全局量 LAB_001029f8，根据条件分支处理。
// 名称：FUN_0010282c
// 地址：0x10282c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0010282c(void *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *__dest;
  long lVar2;
  undefined4 uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  void *__dest_00;
  pthread_t *__newthread;
  undefined4 local_2c [2];

  if (-1 < *(int *)((int)param_1 + 0x32c) << 0x1f) {
    return 0;
  }
  if (-1 < *(int *)(*(int *)((int)param_1 + 0xc) + 0x10) << 1) goto LAB_001029f8;
  iVar4 = *(int *)((int)param_1 + 0x328);
  if (iVar4 == 0) {
    iVar5 = *(int *)((int)param_1 + 0x30);
    if (iVar5 == 8) {
      if (-1 < *(int *)((int)param_1 + 0x58) << 0x1e) {
        av_log(param_1,0x30,
               "Forcing thread count to 1 for MJPEG encoding, use -thread_type slice or a constant quantizer if you want to use multiple cpu cores\n"
              );
        iVar5 = *(int *)((int)param_1 + 0x30);
        *(undefined4 *)((int)param_1 + 0x328) = 1;
        goto LAB_0010285e;
      }
    }
    else {
LAB_0010285e:
      if (iVar5 == 0x44 || iVar5 == 0x1a) {
LAB_00102a12:
        if (((*(uint *)((int)param_1 + 0x58) & 0x200) != 0) ||
           ((0 < *(int *)((int)param_1 + 0x23c) &&
            (((iVar4 = av_dict_get(param_2,"non_deterministic",0,1), iVar4 == 0 ||
              (*(char **)(iVar4 + 4) == (char *)0x0)) ||
             (lVar2 = strtol(*(char **)(iVar4 + 4),(char **)0x0,10), lVar2 == 0)))))) {
          av_log(param_1,0x18,
                 "Forcing thread count to 1 for huffyuv encoding with first pass or context 1\n");
          *(undefined4 *)((int)param_1 + 0x328) = 1;
          goto LAB_001029f8;
        }
        iVar4 = *(int *)((int)param_1 + 0x328);
      }
      else {
        iVar4 = *(int *)((int)param_1 + 0x328);
      }
    }
    if (iVar4 != 0) {
      if (iVar4 < 2) {
LAB_001029f8:
        uVar3 = 0;
        goto LAB_001029fa;
      }
      goto LAB_00102a32;
    }
    iVar5 = av_cpu_count();
    iVar4 = iVar5;
    if (0x3f < iVar5) {
      iVar4 = 0x40;
    }
    *(int *)((int)param_1 + 0x328) = iVar4;
    if (iVar5 < 2) goto LAB_001029f8;
  }
  else {
    if (iVar4 < 2) {
LAB_00102a7a:
      iVar5 = *(int *)((int)param_1 + 0x30);
      goto LAB_0010285e;
    }
    iVar5 = *(int *)((int)param_1 + 0x30);
    if (iVar5 != 8) {
      if (iVar5 != 0x1a && iVar5 != 0x44) goto LAB_00102a32;
      goto LAB_00102a12;
    }
    if (-1 < *(int *)((int)param_1 + 0x58) << 0x1e) {
      av_log(param_1,0x18,
             "MJPEG CBR encoding works badly with frame multi-threading, consider using -threads 1, -thread_type slice or a constant quantizer.\n"
            );
      goto LAB_00102a7a;
    }
LAB_00102a32:
    if (0x40 < iVar4) {
      return 0xffffffea;
    }
  }
  iVar4 = *(int *)((int)param_1 + 0x40);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","!avctx->internal->frame_thread_encoder",
           "libavcodec/frame_thread_encoder.c",0xac);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar1 = (undefined4 *)av_mallocz(0xdc0);
  *(undefined4 **)(iVar4 + 0x2c) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *puVar1 = param_1;
    iVar4 = av_fifo_alloc_array(0x80,0x18);
    puVar1[7] = iVar4;
    if (iVar4 == 0) {
      iVar4 = 0;
LAB_001029a8:
      *(int *)((int)param_1 + 0x328) = iVar4;
      av_log(param_1,0x10,"ff_frame_thread_encoder_init failed\n");
      FUN_001027a8(param_1);
      return 0xffffffff;
    }
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 8),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 0x31a),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 1),(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(puVar1 + 0xe),(pthread_condattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(puVar1 + 800),(pthread_condattr_t *)0x0);
    if (0 < *(int *)((int)param_1 + 0x328)) {
      __newthread = puVar1 + 0x32e;
      iVar4 = 0;
      do {
        local_2c[0] = 0;
        __dest = (void *)avcodec_alloc_context3(*(undefined4 *)((int)param_1 + 0xc));
        if (__dest == (void *)0x0) goto LAB_001029a8;
        __dest_00 = *(void **)((int)__dest + 0x3c);
        memcpy(__dest,param_1,0x3d8);
        iVar5 = *(int *)((int)param_1 + 0xc);
        *(undefined4 *)((int)__dest + 0x40) = 0;
        __n = *(size_t *)(iVar5 + 0x34);
        *(void **)((int)__dest + 0x3c) = __dest_00;
        memcpy(__dest_00,*(void **)((int)param_1 + 0x3c),__n);
        *(undefined4 *)((int)__dest + 0x328) = 1;
        *(uint *)((int)__dest + 0x330) = *(uint *)((int)__dest + 0x330) & 0xfffffffe;
        av_dict_copy(local_2c,param_2,0);
        av_dict_set(local_2c,"threads","1",0);
        iVar5 = avcodec_open2(__dest,*(undefined4 *)((int)param_1 + 0xc),local_2c);
        if (iVar5 < 0) {
          av_dict_free(local_2c);
          goto LAB_001029a8;
        }
        av_dict_free(local_2c);
        if (*(int *)(*(int *)((int)__dest + 0x40) + 0x2c) != 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",
                 "!thread_avctx->internal->frame_thread_encoder","libavcodec/frame_thread_encoder.c"
                 ,0xd2);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(undefined4 **)(*(int *)((int)__dest + 0x40) + 0x2c) = puVar1;
        iVar5 = pthread_create(__newthread,(pthread_attr_t *)0x0,(__start_routine *)&LAB_001026a8_1,
                               __dest);
        if (iVar5 != 0) goto LAB_001029a8;
        iVar4 = iVar4 + 1;
        __newthread = __newthread + 1;
      } while (iVar4 < *(int *)((int)param_1 + 0x328));
    }
    uVar3 = 0;
    *(undefined4 *)((int)param_1 + 0x330) = 1;
  }
LAB_001029fa:
  return uVar3;
}
