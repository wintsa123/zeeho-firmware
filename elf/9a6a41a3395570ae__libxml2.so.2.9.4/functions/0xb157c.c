// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abbf8、xmlNodeListGetString、xmlStrEqual、FUN_000b0fb4，操作全局量 LAB_000b16ba、LAB_000b16d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b157c
// 地址：0xb157c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b157c(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_2c;

  iVar2 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar2 + 0x10) < 1) {
    return -1;
  }
  if (*(int *)(param_2 + 8) == 0) {
    iVar4 = 0;
    if (*(int *)(iVar2 + 8) < 1) {
      return -1;
    }
    do {
      iVar6 = iVar4 << 2;
      iVar5 = *(int *)(*(int *)(iVar2 + 0x1c) + iVar4 * 4);
      if (iVar5 != 0) {
        iVar2 = FUN_000abbf8(param_1,param_2,iVar5);
        if (iVar2 == 1) {
          iVar4 = xmlNodeListGetString(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0xc),1)
          ;
          iVar3 = *(int *)(param_1 + 0x3c);
          iVar7 = *(int *)(param_2 + 0x18);
          local_2c = *(undefined4 *)(iVar3 + 0x14);
          uVar8 = *(undefined4 *)(iVar3 + 4);
          *(int *)(iVar3 + 4) = iVar5;
          *(int *)(iVar3 + 0x14) = iVar4;
          iVar2 = iVar4;
          if (iVar7 != 0) goto LAB_000b16ba;
          goto LAB_000b16d8;
        }
        iVar2 = *(int *)(param_1 + 0x3c);
      }
      iVar4 = iVar4 + 1;
      if (*(int *)(iVar2 + 8) <= iVar4) {
        return -1;
      }
    } while( true );
  }
  if (*(int *)(iVar2 + 8) < 1) {
    return -1;
  }
  iVar4 = 0;
  do {
    iVar6 = iVar4 << 2;
    iVar5 = *(int *)(*(int *)(iVar2 + 0x1c) + iVar4 * 4);
    if (iVar5 != 0) {
      iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),*(undefined4 *)(iVar5 + 8));
      if (iVar2 != 0) {
        pcVar1 = *(char **)(param_2 + 0xc);
        if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
          iVar2 = *(int *)(iVar5 + 0x24);
          if (iVar2 != 0) {
LAB_000b15dc:
            iVar2 = xmlStrEqual(pcVar1,*(undefined4 *)(iVar2 + 8));
            if (iVar2 == 0) goto LAB_000b15a8;
          }
          iVar4 = xmlNodeListGetString(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0xc),1)
          ;
          iVar3 = *(int *)(param_1 + 0x3c);
          iVar7 = *(int *)(param_2 + 0x18);
          local_2c = *(undefined4 *)(iVar3 + 0x14);
          uVar8 = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar3 + 0x18) = 0;
          *(int *)(iVar3 + 4) = iVar5;
          *(int *)(iVar3 + 0x14) = iVar4;
          iVar2 = iVar4;
          if (iVar7 == 0) goto LAB_000b16d8;
          goto LAB_000b161a;
        }
        iVar2 = *(int *)(iVar5 + 0x24);
        if (iVar2 != 0) goto LAB_000b15dc;
      }
LAB_000b15a8:
      iVar2 = *(int *)(param_1 + 0x3c);
    }
    iVar4 = iVar4 + 1;
    if (*(int *)(iVar2 + 8) <= iVar4) {
      return -1;
    }
  } while( true );
  while (iVar7 = *(int *)(iVar7 + 0x20), iVar7 != 0) {
LAB_000b16ba:
    iVar5 = FUN_000b0fb4(param_1,iVar7);
    if (iVar5 != 0) {
      iVar3 = *(int *)(param_1 + 0x3c);
      iVar2 = *(int *)(iVar3 + 0x14);
      goto LAB_000b162c;
    }
  }
  goto LAB_000b1628;
LAB_000b16d8:
  iVar5 = 0;
  iVar4 = iVar2;
  goto LAB_000b162c;
  while (iVar7 = *(int *)(iVar7 + 0x20), iVar7 != 0) {
LAB_000b161a:
    iVar5 = FUN_000b0fb4(param_1,iVar7);
    if (iVar5 != 0) break;
  }
LAB_000b1628:
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(iVar3 + 0x14);
LAB_000b162c:
  if (iVar2 == 0) {
    if (iVar4 == 0) goto LAB_000b163c;
    iVar2 = iVar4;
  }
  (*xmlFree)(iVar2);
  iVar3 = *(int *)(param_1 + 0x3c);
LAB_000b163c:
  *(undefined4 *)(iVar3 + 4) = uVar8;
  *(undefined4 *)(iVar3 + 0x14) = local_2c;
  if (iVar5 == 0) {
    iVar2 = *(int *)(iVar3 + 0x10);
    *(undefined4 *)(*(int *)(iVar3 + 0x1c) + iVar6) = 0;
    *(int *)(iVar3 + 0x10) = iVar2 + -1;
  }
  return iVar5;
}
