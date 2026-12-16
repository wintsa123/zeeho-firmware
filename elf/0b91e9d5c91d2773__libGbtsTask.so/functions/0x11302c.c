// 功能：实现 dumpADIFHeader：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 " ============================================…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dumpADIFHeader
// 地址：0x11302c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dumpADIFHeader(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"\n==============================================\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"FIXED HEADER\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  ID                     : %s\n",DAT_0047b22c + 2);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  CopyIDPresent          : %d\n",
                        *(undefined4 *)(DAT_0047b22c + 8));
  }
  if (*(int *)(DAT_0047b22c + 8) == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"  CopyID                 : NONE\n");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"  CopyID                 : %s\n",DAT_0047b22c + 0xc);
    }
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"  OriginalCopy          : %d\n",
                        *(undefined4 *)(DAT_0047b22c + 0x18));
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"  home                   : %d\n",
                        *(undefined4 *)(DAT_0047b22c + 0x1c));
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  BitstreamType          : %d\n",
                        *(undefined4 *)(DAT_0047b22c + 0x20));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  Bitrate                : %ld\n",
                        *(undefined4 *)(DAT_0047b22c + 0x24));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"  numPCE                 : %d\n",
                        *(undefined4 *)(DAT_0047b22c + 0x28));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
