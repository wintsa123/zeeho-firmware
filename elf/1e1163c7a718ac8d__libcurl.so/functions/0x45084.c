// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020dc4、memcpy，使用字符串 "Failed to alloc scratch buffer"，并访问全局量 DAT_00075870，根据条件分支处理。
// 名称：FUN_00045084
// 地址：0x45084
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00045084(int param_1,size_t param_2,size_t param_3)

{
  undefined *__src;
  uint uVar1;
  size_t __n;
  char cVar2;
  byte bVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  void *__dest;
  void *local_30;
  void *local_2c;

  pvVar4 = *(void **)(param_1 + 0x844);
  iVar8 = *(int *)(param_1 + 0x10c);
  if ((pvVar4 == (void *)0x0) ||
     (local_30 = (void *)(*(byte *)(param_1 + 0x673) & 0x10),
     (*(byte *)(param_1 + 0x673) & 0x10) != 0)) {
    local_2c = (void *)(*DAT_00075870)(*(int *)(param_1 + 0x474) << 1);
    if (local_2c == (void *)0x0) {
      FUN_00020dc4(param_1,"Failed to alloc scratch buffer");
      return 0x1b;
    }
    iVar9 = *(int *)(iVar8 + 0x10);
    iVar5 = iVar9;
    __dest = local_2c;
    local_30 = pvVar4;
    if (param_3 != 0) goto LAB_000451c8;
LAB_000450ce:
    iVar9 = iVar5;
    if ((int)param_2 < 1) goto LAB_0004515c;
LAB_000450d8:
    sVar7 = param_3;
LAB_000450ee:
    do {
      cVar2 = *(char *)(*(int *)(param_1 + 0x108) + sVar7);
      if ((&DAT_0005d924)[iVar5] == cVar2) {
        uVar1 = iVar5 + 1;
        *(uint *)(iVar8 + 0x10) = uVar1;
        if (uVar1 == 5 || uVar1 == 2) {
          bVar3 = *(byte *)(iVar8 + 0x14) | 2;
        }
        else {
          bVar3 = *(byte *)(iVar8 + 0x14) & 0xfd;
        }
        *(byte *)(iVar8 + 0x14) = bVar3;
        if (uVar1 == 3) {
          __n = 4 - iVar9;
          sVar7 = sVar7 + 1;
          iVar5 = param_3 - iVar9;
          __src = &UNK_0005e270 + iVar9;
          iVar9 = 0;
          memcpy((void *)((int)__dest + param_3),__src,__n);
          param_3 = iVar5 + 4;
          iVar5 = 0;
          *(undefined4 *)(iVar8 + 0x10) = 0;
          if ((int)param_2 <= (int)sVar7) break;
          goto LAB_000450ee;
        }
LAB_000451ae:
        if (uVar1 == 0) {
          cVar2 = *(char *)(*(int *)(param_1 + 0x108) + sVar7);
          goto LAB_000450e0;
        }
      }
      else {
        if (iVar5 != 0) {
          iVar6 = param_3 - iVar9;
          memcpy((void *)((int)__dest + param_3),&DAT_0005d924 + iVar9,iVar5 - iVar9);
          iVar9 = 0;
          cVar2 = *(char *)(*(int *)(param_1 + 0x108) + sVar7);
          param_3 = iVar6 + *(int *)(iVar8 + 0x10);
          *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) & 0xfd;
          uVar1 = (uint)(cVar2 == '\r');
          *(uint *)(iVar8 + 0x10) = uVar1;
          goto LAB_000451ae;
        }
LAB_000450e0:
        *(char *)((int)__dest + param_3) = cVar2;
        param_3 = param_3 + 1;
      }
      sVar7 = sVar7 + 1;
      iVar5 = *(int *)(iVar8 + 0x10);
    } while ((int)sVar7 < (int)param_2);
  }
  else {
    iVar9 = *(int *)(iVar8 + 0x10);
    iVar5 = iVar9;
    __dest = pvVar4;
    local_2c = local_30;
    if (param_3 == 0) goto LAB_000450ce;
LAB_000451c8:
    memcpy(__dest,*(void **)(param_1 + 0x108),param_3);
    iVar5 = *(int *)(iVar8 + 0x10);
    if ((int)param_3 < (int)param_2) goto LAB_000450d8;
  }
  if (iVar9 != iVar5) {
    memcpy((void *)((int)__dest + param_3),&DAT_0005d924 + iVar9,iVar5 - iVar9);
    param_3 = (param_3 - iVar9) + *(int *)(iVar8 + 0x10);
  }
LAB_0004515c:
  if (param_3 == param_2) {
    (*DAT_00075874)(local_2c);
    return 0;
  }
  *(void **)(param_1 + 0x108) = __dest;
  *(void **)(param_1 + 0x844) = __dest;
  (*DAT_00075874)(local_30);
  *(size_t *)(param_1 + 0x104) = param_3;
  return 0;
}
