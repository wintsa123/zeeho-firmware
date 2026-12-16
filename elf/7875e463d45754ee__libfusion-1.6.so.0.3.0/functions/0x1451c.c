// 功能：实现 fusion_enter：处理相关业务逻辑；调用 direct_initialize、direct_calloc、direct_messages_warn、fusion_shm_pool_create、fusion_skirmish_init，使用字符串 "fusion_enter"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_enter
// 地址：0x1451c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_enter(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_r3;

  iVar1 = direct_initialize();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = direct_calloc(1,0x308);
  if (iVar1 == 0) {
    iVar2 = 0x192fa3b2;
    direct_messages_warn("fusion_enter","fusion.c",0xc9d,"out of memory");
  }
  else {
    iVar2 = direct_calloc(1,0x588);
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      iVar2 = 0x192fa3b2;
      direct_messages_warn("fusion_enter","fusion.c",0xca3,"out of memory");
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = 1;
      iVar2 = fusion_shm_pool_create
                        (iVar1,"Fusion Main Pool",0x100000,*(undefined1 *)(fusion_config + 4),
                         iVar2 + 0x53c);
      if (iVar2 == 0) {
        fusion_skirmish_init(*(int *)(iVar1 + 8) + 0x1c,"Fusion Arenas",iVar1);
        *(int *)(*(int *)(iVar1 + 8) + 0x580) = iVar1;
        direct_mutex_init(iVar1 + 0x240);
        iVar2 = pthread_cond_init((pthread_cond_t *)(iVar1 + 600),(pthread_condattr_t *)0x0);
        if (iVar2 != 0) {
          piVar4 = __errno_location();
          errno2result(*piVar4);
        }
        iVar2 = pthread_cond_init((pthread_cond_t *)(iVar1 + 0x288),(pthread_condattr_t *)0x0);
        if (iVar2 != 0) {
          piVar4 = __errno_location();
          errno2result(*piVar4);
        }
        direct_mutex_init(iVar1 + 0x2c0);
        iVar2 = pthread_cond_init((pthread_cond_t *)(iVar1 + 0x2d8),(pthread_condattr_t *)0x0);
        if (iVar2 != 0) {
          piVar4 = __errno_location();
          errno2result(*piVar4);
        }
        uVar3 = direct_thread_create(0xfffffff1,0x13d29,iVar1,"Fusion Dispatch");
        *(undefined4 *)(iVar1 + 4) = 1;
        *(undefined4 *)(iVar1 + 0x23c) = uVar3;
        *in_r3 = iVar1;
        return 0;
      }
    }
    if (*(int *)(iVar1 + 8) != 0) {
      direct_free();
    }
    direct_free(iVar1);
  }
  direct_shutdown();
  return iVar2;
}
