// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory、memcpy、xmlDictLookup、xmlStrndup、FUN_000b6c3c，使用字符串 "xmlSAX2Characters"，并访问全局量 LAB_000b79b0，根据条件分支处理。
// 名称：FUN_000b7914
// 地址：0xb7914
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b7914(int param_1,char *param_2,size_t param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;

  puVar11 = *(undefined4 **)(param_1 + 0x174);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)(*xmlMalloc)(0x3c);
    if (puVar11 == (undefined4 *)0x0) {
      xmlErrMemory(param_1,"xmlSAX2Characters");
      return (undefined4 *)0x0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x174) = puVar11[6];
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -1;
  }
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar11 = 0;
  puVar11[1] = uVar2;
  puVar11[2] = uVar3;
  puVar11[3] = uVar4;
  puVar11[4] = 0;
  puVar11[5] = uVar2;
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = 0;
  puVar11[9] = uVar2;
  puVar11[10] = uVar3;
  puVar11[0xb] = uVar4;
  puVar11[0xb] = 0;
  puVar11[0xc] = uVar2;
  puVar11[0xd] = uVar3;
  puVar11[0xe] = uVar4;
  if (*(int *)(param_1 + 0x16c) == 0) {
LAB_000b79b0:
    puVar11[1] = 3;
    puVar11[2] = &xmlStringText;
  }
  else {
    cVar1 = param_2[param_3];
    if (7 < (int)param_3) {
LAB_000b7960:
      if (((byte)(*param_2 - 9) < 0x18) &&
         ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0)) {
        bVar12 = param_3 == 0x3b;
        if ((int)param_3 < 0x3c) {
          bVar12 = cVar1 == '<';
        }
        if ((bVar12) && (param_2[param_3 + 1] != '!')) {
          if (1 < (int)param_3) {
            pcVar9 = param_2;
            do {
              pcVar9 = pcVar9 + 1;
              if ((0x17 < (byte)(*pcVar9 - 9)) ||
                 (-1 < (int)((0x800013U >> (uint)(byte)(*pcVar9 - 9)) << 0x1f))) goto LAB_000b79b0;
            } while (param_2 + (param_3 - 1) != pcVar9);
          }
          goto LAB_000b7a4c;
        }
      }
      goto LAB_000b79b0;
    }
    if (*(int *)(param_1 + 0x168) << 0xf < 0) {
      pvVar8 = memcpy(puVar11 + 0xb,param_2,param_3);
      *(undefined1 *)((int)pvVar8 + param_3) = 0;
      puVar11[1] = 3;
      puVar11[2] = &xmlStringText;
LAB_000b7a9c:
      puVar11[10] = pvVar8;
      iVar5 = *(int *)(param_1 + 0x118);
      goto joined_r0x000b79d0;
    }
    if (3 < (int)param_3) goto LAB_000b7960;
    if ((cVar1 != '\'' && cVar1 != '\"') && ((cVar1 != '<' || (param_2[param_3 + 1] == '!'))))
    goto LAB_000b79b0;
LAB_000b7a4c:
    pvVar8 = (void *)xmlDictLookup(*(undefined4 *)(param_1 + 0x128),param_2,param_3);
    puVar11[1] = 3;
    puVar11[2] = &xmlStringText;
    if (pvVar8 != (void *)0x0) goto LAB_000b7a9c;
  }
  iVar5 = xmlStrndup(param_2,param_3);
  puVar11[10] = iVar5;
  if (iVar5 == 0) {
    FUN_000b6c3c(param_1,"xmlSAX2TextNode");
    (*xmlFree)(puVar11);
    return (undefined4 *)0x0;
  }
  iVar5 = *(int *)(param_1 + 0x118);
joined_r0x000b79d0:
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
    if (iVar5 < 0xffff) {
      *(short *)(puVar11 + 0xe) = (short)iVar5;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x168);
      *(undefined2 *)(puVar11 + 0xe) = 0xffff;
      if (iVar10 << 9 < 0) {
        puVar11[0xd] = iVar5;
      }
    }
  }
  if ((__xmlRegisterCallbacks == 0) ||
     (piVar6 = (int *)__xmlRegisterNodeDefaultValue(), *piVar6 == 0)) {
    return puVar11;
  }
  puVar7 = (undefined4 *)__xmlRegisterNodeDefaultValue();
  (*(code *)*puVar7)(puVar11);
  return puVar11;
}
