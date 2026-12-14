// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB_GetSurface、direct_calloc、direct_messages_warn、IDirectFBSurface_Construct、fusion_ref_down，使用字符串 "IDirectFB_GetSurface"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033dbc
// 地址：0x33dbc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00033dbc(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  iVar1 = CoreDFB_GetSurface(*(undefined4 *)(iVar3 + 4),param_2,&local_1c);
  if (iVar1 == 0) {
    iVar2 = direct_calloc(1,0x15c);
    if (iVar2 == 0) {
      direct_messages_warn("IDirectFB_GetSurface","idirectfb.c",0x6b3,"out of memory");
    }
    iVar1 = IDirectFBSurface_Construct
                      (iVar2,0,0,0,0,local_1c,*(undefined4 *)(local_1c + 0xe0),
                       *(undefined4 *)(iVar3 + 4),param_1);
    fusion_ref_down(local_1c + 0x20,0);
    if (iVar1 == 0) {
      *param_3 = iVar2;
      return 0;
    }
  }
  return iVar1;
}
