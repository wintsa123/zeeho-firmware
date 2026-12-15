// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB_CreatePalette、CorePalette_SetEntries、direct_calloc、direct_messages_warn、IDirectFBPalette_Construct，使用字符串 "IDirectFBPalette_CreateCopy"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006079c
// 地址：0x6079c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0006079c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c [2];

  local_1c[0] = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else if (*(int *)(iVar3 + 4) == 0) {
    iVar1 = 0x192fa3bd;
  }
  else {
    if (param_2 == (int *)0x0) {
      return 0x192fa3b1;
    }
    iVar1 = CoreDFB_CreatePalette
                      (*(undefined4 *)(iVar3 + 8),*(undefined4 *)(*(int *)(iVar3 + 4) + 0xac),
                       local_1c);
    if (iVar1 == 0) {
      CorePalette_SetEntries
                (local_1c[0],*(undefined4 *)(*(int *)(iVar3 + 4) + 0xb0),
                 *(undefined4 *)(local_1c[0] + 0xac),0);
      iVar2 = direct_calloc(1,0x38);
      if (iVar2 == 0) {
        direct_messages_warn
                  ("IDirectFBPalette_CreateCopy","idirectfbpalette.c",0xdd,"out of memory");
      }
      iVar1 = IDirectFBPalette_Construct(iVar2,local_1c[0],*(undefined4 *)(iVar3 + 8));
      fusion_ref_down(local_1c[0] + 0x20,0);
      if (iVar1 == 0) {
        *param_2 = iVar2;
        return 0;
      }
    }
  }
  return iVar1;
}
