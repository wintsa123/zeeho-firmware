// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cc10、xmlRMutexLock、getenv、FUN_0007b720、xmlStrndup，使用字符串 "XML_DEBUG_CATALOG"，并访问全局量 DAT_000f72e0，根据条件分支处理。
// 名称：FUN_0007cc40
// 地址：0x7cc40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007cc40(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;

  FUN_0007cc10();
  xmlRMutexLock(DAT_000f72e0);
  pcVar1 = getenv("XML_DEBUG_CATALOG");
  if (pcVar1 != (char *)0x0) {
    DAT_000f72dc = 1;
  }
  if (DAT_000f72e8 == 0) {
    pcVar1 = getenv("XML_CATALOG_FILES");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "file:///etc/xml/catalog";
    }
    iVar2 = FUN_0007b720(1,DAT_000f65c8);
    if (iVar2 != 0) {
      piVar8 = (int *)(iVar2 + 0x3c);
      while (*pcVar1 != '\0') {
        bVar5 = *pcVar1 - 9;
        uVar6 = (uint)bVar5;
        pcVar7 = pcVar1;
        if (uVar6 < 0x18) {
          do {
            if (-1 < (int)((0x800013U >> uVar6) << 0x1f)) goto LAB_0007cce4;
            pcVar7 = pcVar7 + 1;
            bVar5 = *pcVar7 - 9;
            uVar6 = (uint)bVar5;
          } while (uVar6 < 0x18);
          if (*pcVar7 == '\0') break;
        }
LAB_0007cce4:
        pcVar1 = pcVar7;
        do {
          if ((bVar5 < 0x18) && ((int)((0x800013U >> (uint)bVar5) << 0x1f) < 0)) break;
          pcVar1 = pcVar1 + 1;
          bVar5 = *pcVar1 - 9;
        } while (*pcVar1 != '\0');
        iVar3 = xmlStrndup(pcVar7,(int)pcVar1 - (int)pcVar7);
        if (iVar3 != 0) {
          piVar4 = (int *)FUN_0007be20(1,0,0,iVar3,DAT_000f65c8,0);
          *piVar8 = (int)piVar4;
          if (piVar4 != (int *)0x0) {
            piVar8 = piVar4;
          }
          (*xmlFree)(iVar3);
        }
      }
      DAT_000f72e8 = iVar2;
    }
  }
  xmlRMutexUnlock(DAT_000f72e0);
  return;
}
