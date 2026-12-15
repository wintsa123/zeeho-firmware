// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、direct_messages_warn、IDirectFBSurface_Window_Construct，使用字符串 "IDirectFBWindow_GetSurface"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068f58
// 地址：0x68f58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00068f58(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = 0x192fa3ac;
  }
  else {
    if (*(char *)(iVar2 + 0x29) != '\0') {
      return 0x192fa3bd;
    }
    if (param_2 == (int *)0x0) {
      iVar2 = 0x192fa3b1;
    }
    else {
      if ((*(uint *)(*(int *)(iVar2 + 4) + 0xb4) & 0x24) != 0) {
        return 0x192fa3ad;
      }
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar1 = direct_calloc(1,0x15c);
        *param_2 = iVar1;
        if (iVar1 == 0) {
          direct_messages_warn
                    ("IDirectFBWindow_GetSurface","idirectfbwindow.c",0x160,"out of memory");
          iVar1 = *param_2;
        }
        iVar1 = IDirectFBSurface_Window_Construct
                          (iVar1,0,0,0,*(undefined4 *)(iVar2 + 4),0x10,*(undefined4 *)(iVar2 + 0x2c)
                           ,*(undefined4 *)(iVar2 + 0x30));
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = *param_2;
        *(int *)(iVar2 + 0xc) = iVar1;
      }
      else {
        *param_2 = *(int *)(iVar2 + 0xc);
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      (**(code **)(iVar1 + 0xc))();
      iVar2 = 0;
    }
  }
  return iVar2;
}
