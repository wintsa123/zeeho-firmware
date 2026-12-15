// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc、av_lzo1x_decode、av_free、av_log、av_malloc，使用字符串 "Compression size but no data in headerstrip "，并访问全局量 LAB_0004f5a0，根据条件分支处理。
// 名称：FUN_0004f510
// 地址：0x4f510
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f510(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  void *__dest;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  size_t __n;
  undefined4 uVar6;
  void *__src;
  void *local_64;
  void *local_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  int local_54;
  int local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  pvVar3 = (void *)*param_2;
  __src = (void *)*param_1;
  if ((void *)0x98967f < pvVar3) {
    return 0xbebbb1b7;
  }
  iVar1 = *(int *)(param_3 + 0x10);
  iVar2 = *(int *)(param_3 + 0x14);
  local_64 = pvVar3;
  if (iVar2 == 0 && iVar1 == 2) {
    pvVar5 = (void *)0x0;
    do {
      pvVar3 = (void *)((int)pvVar3 * 3);
      local_60 = pvVar3;
      __dest = (void *)av_realloc(pvVar5,(int)pvVar3 + 0xc);
      if (__dest == (void *)0x0) {
        uVar6 = 0xfffffff4;
        __dest = pvVar5;
        goto LAB_0004f5a0;
      }
      iVar1 = av_lzo1x_decode(__dest,&local_60,__src,&local_64);
      pvVar5 = __dest;
    } while ((int)pvVar3 < 10000000 && iVar1 == 2);
    if (iVar1 != 0) {
      uVar6 = 0xbebbb1b7;
LAB_0004f5a0:
      av_free(__dest);
      return uVar6;
    }
    uVar4 = (int)pvVar3 - (int)local_60;
  }
  else if (iVar2 == 0 && iVar1 == 3) {
    __n = *(size_t *)(param_3 + 0x18);
    pvVar5 = *(void **)(param_3 + 0x1c);
    if (__n != 0 && pvVar5 == (void *)0x0) {
      av_log(0,0x10,"Compression size but no data in headerstrip\n");
      return 0xffffffff;
    }
    if (__n == 0) {
      return 0;
    }
    uVar4 = (int)pvVar3 + __n;
    __dest = (void *)av_malloc(uVar4);
    if (__dest == (void *)0x0) {
      return 0xfffffff4;
    }
    memcpy(__dest,pvVar5,__n);
    memcpy((void *)((int)__dest + __n),__src,(size_t)local_64);
  }
  else {
    if (iVar1 != 0 || iVar2 != 0) {
      return 0xbebbb1b7;
    }
    pvStack_5c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = (void *)0x0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_4c = (uint)pvStack_5c;
    uStack_44 = (uint)pvStack_5c;
    uStack_3c = (uint)pvStack_5c;
    uStack_34 = (uint)pvStack_5c;
    uStack_2c = (uint)pvStack_5c;
    iVar1 = inflateInit_(&local_60,"1.2.11",0x38);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    pvStack_5c = local_64;
    pvVar5 = (void *)0x0;
    local_60 = __src;
    do {
      pvVar3 = (void *)((int)pvVar3 * 3);
      __dest = (void *)av_realloc(pvVar5,pvVar3);
      if (__dest == (void *)0x0) {
        inflateEnd();
        uVar6 = 0;
        __dest = pvVar5;
        goto LAB_0004f5a0;
      }
      local_50 = (int)pvVar3 - uStack_4c;
      local_54 = uStack_4c + (int)__dest;
      iVar1 = inflate(&local_60,0);
      uVar4 = uStack_4c;
      pvVar5 = __dest;
    } while (iVar1 == 0 && (int)pvVar3 < 10000000);
    inflateEnd(&local_60);
    if (iVar1 != 1) {
      uVar6 = 0xbebbb1b7;
      if (iVar1 == -4) {
        uVar6 = 0xfffffff4;
      }
      goto LAB_0004f5a0;
    }
  }
  *param_1 = (int)__dest;
  *param_2 = uVar4;
  return 0;
}
