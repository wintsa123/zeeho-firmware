// 功能：实现 xmlCtxtReset：清理、释放相关资源或注销对象；调用 inputPop、xmlFreeInputStream、xmlDictOwns、xmlFreeDoc、xmlInitNodeInfoSeq，操作全局量 LAB_0004686a、LAB_0004687e，根据条件分支处理，包含循环遍历。
// 名称：xmlCtxtReset
// 地址：0x46804
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCtxtReset(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x128);
  while (iVar1 = inputPop(param_1), iVar1 != 0) {
    xmlFreeInputStream();
  }
  puVar2 = *(undefined4 **)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  else {
    *puVar2 = 0xffffffff;
    *(undefined4 **)(param_1 + 0xe8) = puVar2;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (iVar1 == 0) {
LAB_0004686a:
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar1 == 0) {
LAB_0004687e:
      iVar1 = *(int *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (iVar1 != 0) {
        if (iVar3 != 0) goto LAB_00046980;
        goto LAB_0004688c;
      }
    }
    else {
      if (iVar3 == 0) {
LAB_00046876:
        (*xmlFree)(iVar1);
        goto LAB_0004687e;
      }
LAB_0004696a:
      iVar1 = xmlDictOwns(iVar3,iVar1);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x18);
        goto LAB_00046876;
      }
      iVar1 = *(int *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (iVar1 != 0) goto LAB_00046980;
    }
LAB_00046894:
    iVar1 = *(int *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (iVar1 != 0) {
      if (iVar3 != 0) goto LAB_0004699e;
LAB_000468a4:
      (*xmlFree)(iVar1);
    }
LAB_000468ac:
    iVar1 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if (iVar1 == 0) goto LAB_000468c4;
    if (iVar3 != 0) goto LAB_000469b6;
  }
  else {
    if (iVar3 == 0) {
LAB_00046862:
      (*xmlFree)(iVar1);
      goto LAB_0004686a;
    }
    iVar1 = xmlDictOwns(iVar3,iVar1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x14);
      goto LAB_00046862;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar1 != 0) goto LAB_0004696a;
    iVar1 = *(int *)(param_1 + 0xb4);
    if (iVar1 == 0) goto LAB_00046894;
LAB_00046980:
    iVar1 = xmlDictOwns(iVar3,iVar1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xb4);
LAB_0004688c:
      (*xmlFree)(iVar1);
      goto LAB_00046894;
    }
    iVar1 = *(int *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (iVar1 == 0) goto LAB_000468ac;
LAB_0004699e:
    iVar1 = xmlDictOwns(iVar3,iVar1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xe0);
      goto LAB_000468a4;
    }
    iVar1 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if (iVar1 == 0) goto LAB_000468c4;
LAB_000469b6:
    iVar3 = xmlDictOwns(iVar3,iVar1);
    if (iVar3 != 0) goto LAB_000468c4;
    iVar1 = *(int *)(param_1 + 0xe4);
  }
  (*xmlFree)(iVar1);
LAB_000468c4:
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 0x100) = 1;
  xmlInitNodeInfoSeq(param_1 + 0x48);
  if (*(int *)(param_1 + 0x15c) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x15c),xmlFree);
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x160),0);
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    xmlCatalogFreeLocal();
  }
  if (*(int *)(param_1 + 0x184) == 0) {
    return;
  }
  xmlResetError(param_1 + 0x180);
  return;
}
