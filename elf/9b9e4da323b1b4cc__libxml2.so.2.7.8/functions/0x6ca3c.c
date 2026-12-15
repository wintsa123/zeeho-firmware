// 功能：实现 xmlInitializeCatalog：初始化、分配或创建对象并建立所需关联；调用 FUN_0006abf8、xmlRMutexLock、getenv、FUN_0006a542、xmlStrndup，使用字符串 "XML_DEBUG_CATALOG"，并访问全局量 DAT_000d7248，根据条件分支处理。
// 名称：xmlInitializeCatalog
// 地址：0x6ca3c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlInitializeCatalog(void)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;

  if (DAT_000d7248 != 0) {
    return;
  }
  FUN_0006abf8();
  xmlRMutexLock(DAT_000d724c);
  pcVar3 = getenv("XML_DEBUG_CATALOG");
  if (pcVar3 != (char *)0x0) {
    DAT_000d7244 = 1;
  }
  if (DAT_000d7254 == 0) {
    pcVar3 = getenv("XML_CATALOG_FILES");
    if ((byte *)pcVar3 == (byte *)0x0) {
      pcVar3 = "file:///etc/xml/catalog";
    }
    iVar4 = FUN_0006a542(1,DAT_000d6508);
    if (iVar4 != 0) {
      piVar9 = (int *)(iVar4 + 0x3c);
LAB_0006caa2:
      if (*pcVar3 != 0) {
        pbVar7 = (byte *)pcVar3;
        do {
          pcVar3 = (char *)pbVar7;
          uVar8 = (uint)(byte)(*pcVar3 - 9);
          pbVar2 = (byte *)pcVar3;
          if (0x17 < uVar8) {
            if (*pcVar3 == 0) goto LAB_0006caa2;
            break;
          }
          pbVar7 = (byte *)(pcVar3 + 1);
        } while ((int)((0x800013U >> uVar8) << 0x1f) < 0);
        do {
          pbVar7 = pbVar2;
          bVar1 = *pbVar7;
          if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
          pbVar2 = pbVar7 + 1;
        } while (bVar1 != 0xd);
        iVar5 = xmlStrndup(pcVar3,(int)pbVar7 - (int)pcVar3);
        pcVar3 = (char *)pbVar7;
        if (iVar5 != 0) {
          piVar6 = (int *)FUN_0006aca4(1,0,0,iVar5,DAT_000d6508,0);
          *piVar9 = (int)piVar6;
          if (piVar6 != (int *)0x0) {
            piVar9 = piVar6;
          }
          (*xmlFree)(iVar5);
        }
        goto LAB_0006caa2;
      }
      DAT_000d7254 = iVar4;
    }
  }
  xmlRMutexUnlock(DAT_000d724c);
  return;
}
