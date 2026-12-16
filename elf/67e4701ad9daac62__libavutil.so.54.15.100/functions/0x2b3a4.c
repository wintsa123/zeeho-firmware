// 功能：实现 av_pix_fmt_swap_endianness：复制、移动或整理数据；调用 av_pix_fmt_desc_get、strlen、av_strlcpy、strcmp、av_match_name，使用字符串 "yuv420p"，根据条件分支处理，包含循环遍历。
// 名称：av_pix_fmt_swap_endianness
// 地址：0x2b3a4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_pix_fmt_swap_endianness(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  byte abStack_2a [22];

  puVar1 = (undefined4 *)av_pix_fmt_desc_get();
  if (puVar1 != (undefined4 *)0x0) {
    pcVar4 = (char *)*puVar1;
    sVar2 = strlen(pcVar4);
    if (1 < sVar2) {
      av_strlcpy(abStack_2a + 2,pcVar4,0x10);
      sVar2 = strlen((char *)(abStack_2a + 2));
      if ((((abStack_2a[sVar2] == 0x62) && (abStack_2a[sVar2 + 1] == 0x65)) &&
          (abStack_2a[sVar2 + 2] == 0)) ||
         (((abStack_2a[sVar2] == 0x6c && (abStack_2a[sVar2 + 1] == 0x65)) &&
          (abStack_2a[sVar2 + 2] == 0)))) {
        iVar5 = 0;
        pcVar4 = "yuv420p";
        abStack_2a[sVar2] = abStack_2a[sVar2] ^ 0xe;
        puVar6 = av_pix_fmt_descriptors;
        while( true ) {
          if ((pcVar4 != (char *)0x0) &&
             ((iVar3 = strcmp(pcVar4,(char *)(abStack_2a + 2)), iVar3 == 0 ||
              (iVar3 = av_match_name(abStack_2a + 2,*(undefined4 *)((int)puVar6 + 0x10)), iVar3 != 0
              )))) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
          if (iVar5 == 0x14d) break;
          puVar6 = (undefined1 *)((int)puVar6 + 0x14);
          pcVar4 = *(char **)puVar6;
        }
      }
    }
  }
  return -1;
}
