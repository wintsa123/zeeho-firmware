// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB_ClipboardGet、strdup、direct_messages_warn、malloc、free，使用字符串 "IDirectFB_GetClipboardData"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033fe4
// 地址：0x33fe4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00033fe4(int *param_1,undefined4 *param_2,undefined4 *param_3,size_t *param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  undefined1 auStack_c0b0 [4];
  size_t local_c0ac;
  char acStack_c0a8 [128];
  undefined1 auStack_c028 [49156];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  iVar2 = CoreDFB_ClipboardGet
                    (*(undefined4 *)(*param_1 + 4),acStack_c0a8,auStack_c0b0,auStack_c028,
                     &local_c0ac);
  if (iVar2 == 0) {
    pcVar3 = strdup(acStack_c0a8);
    sVar1 = local_c0ac;
    *param_2 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      iVar2 = 0x192fa3b2;
      direct_messages_warn("IDirectFB_GetClipboardData","idirectfb.c",0x62f,"out of memory");
    }
    else {
      pvVar4 = malloc(local_c0ac);
      *param_3 = pvVar4;
      if (pvVar4 != (void *)0x0) {
        (*direct_memcpy)(pvVar4,auStack_c028,sVar1);
        *param_4 = local_c0ac;
        return 0;
      }
      free((void *)*param_2);
      iVar2 = 0x192fa3b2;
      direct_messages_warn("IDirectFB_GetClipboardData","idirectfb.c",0x634,"out of memory");
    }
  }
  return iVar2;
}
