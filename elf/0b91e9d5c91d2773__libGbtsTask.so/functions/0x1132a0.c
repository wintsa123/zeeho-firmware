// 功能：实现 dumpADIFProgConfig：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 " ============================================…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dumpADIFProgConfig
// 地址：0x1132a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dumpADIFProgConfig(void)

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
    __android_log_print(4,&DAT_002fd634,"PROGRAM CONFIG ELEMENT\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  elementInstanceTag     : %d\n",*DAT_0047b220);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  objectType             : %d\n",DAT_0047b220[1]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  samplingFreqIndex      : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 4));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  front                  : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 8));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  side                   : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x8c));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  back                   : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x110));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  lfe                    : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x194));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  data                   : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x218));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  coupling               : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x29c));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  monoMix                : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 800));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  stereoMix              : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x32c));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  matrixMix              : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x338));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"  comments               : %s\n",DAT_0047b220 + 0x344);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
