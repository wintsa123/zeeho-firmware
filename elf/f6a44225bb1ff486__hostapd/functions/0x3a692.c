// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、d、FUN_00032dd8、FUN_00032df4、inet_ntoa，使用字符串 "?Unknown?"，并访问全局量 DAT_00097220，按多分支选择处理路径。
// 名称：FUN_0003a692
// 地址：0x3a692
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003a692(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char acStack_3f8 [1000];

  iVar3 = 0;
  do {
    if ((&DAT_00097220)[iVar3 * 0xc] == *param_1) {
      puVar5 = &DAT_00097220 + iVar3 * 0xc;
      if (puVar5 == (undefined1 *)0x0) goto LAB_0003a6b0;
      pcVar4 = (char *)(&DAT_00097224)[iVar3 * 3];
      goto LAB_0003a6c0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x3d);
  puVar5 = (undefined1 *)0x0;
LAB_0003a6b0:
  pcVar4 = "?Unknown?";
LAB_0003a6c0:
  FUN_000337a0(3,"   Attribute %d (%s) length=%d",*param_1,pcVar4,param_1[1]);
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  if ((byte)param_1[1] < 2) {
    return;
  }
  pcVar4 = (char *)((byte)param_1[1] - 2);
  pcVar1 = param_1 + 2;
  switch(*(undefined4 *)(puVar5 + 8)) {
  case 0:
  case 3:
    FUN_00032dd8(acStack_3f8,1000,pcVar1,pcVar4);
    pcVar4 = acStack_3f8;
LAB_0003a714:
    pcVar1 = "      Value: %s";
    break;
  case 1:
    FUN_00032df4(acStack_3f8,1000,pcVar1,pcVar4);
    pcVar1 = "      Value: \'%s\'";
    pcVar4 = acStack_3f8;
    break;
  case 2:
    if (pcVar4 == (char *)0x4) {
      pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 2));
      goto LAB_0003a714;
    }
    pcVar1 = "      Invalid IP address length %d";
    break;
  case 4:
    if (pcVar4 == (char *)0x4) {
      uVar2 = *(uint *)(param_1 + 2);
      pcVar1 = "      Value: %u";
      pcVar4 = (char *)(uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18);
    }
    else {
      pcVar1 = "      Invalid INT32 length %d";
    }
    break;
  case 5:
    if (pcVar4 == (char *)0x10) {
      pcVar1 = inet_ntop(10,pcVar1,acStack_3f8,1000);
      pcVar4 = "?";
      if (pcVar1 != (char *)0x0) {
        pcVar4 = pcVar1;
      }
      goto LAB_0003a714;
    }
    pcVar1 = "      Invalid IPv6 address length %d";
    break;
  default:
    goto switchD_0003a6de_default;
  }
  FUN_000337a0(3,pcVar1,pcVar4);
switchD_0003a6de_default:
  return;
}
