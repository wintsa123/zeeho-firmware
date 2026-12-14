// 功能：实现 dfb_clipboard_set：设置、写入或发送数据；调用 fusion_shstrdup、direct_messages_warn、fusion_shmalloc、fusion_shfree、fusion_skirmish_prevail，使用字符串 "dfb_clipboard_set"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_clipboard_set
// 地址：0x44f2c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_clipboard_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 __time_t *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  __time_t _Var4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = *(int *)(param_1 + 8);
  iVar1 = fusion_shstrdup(*(undefined4 *)(iVar5 + 0x34));
  if (iVar1 == 0) {
    direct_messages_warn("dfb_clipboard_set","clipboard.c",0xcb,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = fusion_shmalloc(*(undefined4 *)(iVar5 + 0x34),param_4);
  if (iVar2 == 0) {
    fusion_shfree(*(undefined4 *)(iVar5 + 0x34),iVar1);
    uVar6 = 0x192fa3b2;
    direct_messages_warn("dfb_clipboard_set","clipboard.c",0xd0,"out of memory");
  }
  else {
    (*direct_memcpy)(iVar2,param_3,param_4);
    iVar3 = fusion_skirmish_prevail(iVar5 + 4);
    if (iVar3 != 0) {
      fusion_shfree(*(undefined4 *)(iVar5 + 0x34),iVar2);
      fusion_shfree(*(undefined4 *)(iVar5 + 0x34),iVar1);
      return 0x192fa3be;
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      fusion_shfree(*(undefined4 *)(iVar5 + 0x34));
    }
    if (*(int *)(iVar5 + 0x20) != 0) {
      fusion_shfree(*(undefined4 *)(iVar5 + 0x34));
    }
    *(int *)(iVar5 + 0x20) = iVar1;
    *(int *)(iVar5 + 0x24) = iVar2;
    *(undefined4 *)(iVar5 + 0x28) = param_4;
    gettimeofday((timeval *)(iVar5 + 0x2c),(__timezone_ptr_t)0x0);
    if (param_5 != (__time_t *)0x0) {
      _Var4 = *(__time_t *)(iVar5 + 0x30);
      *param_5 = ((timeval *)(iVar5 + 0x2c))->tv_sec;
      param_5[1] = _Var4;
    }
    fusion_skirmish_dismiss(iVar5 + 4);
    uVar6 = 0;
  }
  return uVar6;
}
