// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_dump_buffer2、direct_messages_once，使用字符串 "IDirectFBSurface_Dump"，并访问全局量 DAT_000c0b41，根据条件分支处理。
// 名称：FUN_00064284
// 地址：0x64284
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00064284(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (param_2 == 0) {
    uVar2 = 0x192fa3b1;
  }
  else {
    if ((*(int *)(iVar1 + 0x3c) == 0) || (*(int *)(iVar1 + 0x40) == 0)) {
      return 0x192fa3b0;
    }
    if ((*(uint *)(iVar1 + 0x10) & 0x20) == 0) {
      if (*(int *)(iVar1 + 0x68) == 0) {
        uVar2 = 0x192fa3bd;
      }
      else {
        uVar2 = dfb_surface_dump_buffer2(*(int *)(iVar1 + 0x68),0,1,param_2,param_3);
      }
    }
    else if (((*direct_config & 0x20) == 0) && (DAT_000c0b41 != '\0')) {
      direct_messages_once
                ("IDirectFBSurface_Dump","idirectfbsurface.c",0xb51,
                 "sub surface dumping not supported yet");
      DAT_000c0b41 = '\0';
      uVar2 = 0x192fa3ad;
    }
    else {
      uVar2 = 0x192fa3ad;
    }
  }
  return uVar2;
}
