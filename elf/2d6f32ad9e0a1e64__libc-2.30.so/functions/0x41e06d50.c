// 功能：实现 hsearch_r：处理相关业务逻辑；调用 strlen、FUN_41e2f064、coprocessor_movefromRt、strcmp，操作全局量 LAB_41e06de6，根据条件分支处理，包含循环遍历。
// 名称：hsearch_r
// 地址：0x41e06d50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int hsearch_r(ENTRY __item,ACTION __action,ENTRY **__retval,hsearch_data *__htab)

{
  byte *__s;
  size_t sVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  _ENTRY *p_Var6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __s = (byte *)__item.key;
  sVar1 = strlen((char *)__s);
  if (sVar1 == 0) {
    sVar1 = 1;
  }
  else {
    pbVar3 = __s + sVar1;
    do {
      pbVar3 = pbVar3 + -1;
      sVar1 = (uint)*pbVar3 + sVar1 * 0x10;
    } while (__s != pbVar3);
    if (sVar1 == 0) {
      sVar1 = 1;
    }
  }
  uVar9 = __htab->size;
  FUN_41e2f064(sVar1,uVar9);
  p_Var6 = __htab->table;
  iVar4 = extraout_r1 * 0xc;
  uVar7 = extraout_r1 + 1;
  if (*(size_t *)(p_Var6 + iVar4 + 0xc) == 0) {
LAB_41e06de6:
    if (__action == ENTER) {
      uVar5 = __htab->filled;
      if (uVar9 == uVar5) {
        iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar4) = 0xc;
        *__retval = (ENTRY *)0x0;
        return 0;
      }
      iVar4 = uVar7 * 0xc;
      *(size_t *)(p_Var6 + iVar4) = sVar1;
      ((ENTRY *)(p_Var6 + iVar4 + 4))->key = (char *)__s;
      *(void **)(p_Var6 + iVar4 + 8) = __item.data;
      __htab->filled = uVar5 + 1;
      *__retval = (ENTRY *)(p_Var6 + iVar4 + 4);
      return 1;
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar4) = 3;
    *__retval = (ENTRY *)0x0;
  }
  else if ((*(size_t *)(p_Var6 + iVar4 + 0xc) == sVar1) &&
          (iVar2 = strcmp((char *)__s,*(char **)(p_Var6 + iVar4 + 0x10)), iVar2 == 0)) {
    iVar2 = 1;
    *__retval = (ENTRY *)(p_Var6 + iVar4 + 0x10);
  }
  else {
    FUN_41e2f064(sVar1,uVar9 - 2);
    uVar8 = extraout_r1_00 + 1;
    uVar5 = uVar7;
    do {
      while( true ) {
        iVar4 = uVar9 - uVar8;
        if (uVar8 < uVar5) {
          iVar4 = -uVar8;
        }
        uVar5 = uVar5 + iVar4;
        iVar4 = uVar5 * 0xc;
        if (uVar5 == uVar7) goto LAB_41e06de6;
        if (*(size_t *)(p_Var6 + iVar4) == sVar1) break;
        if (*(size_t *)(p_Var6 + iVar4) == 0) {
          uVar7 = uVar5;
          goto LAB_41e06de6;
        }
      }
      iVar2 = strcmp((char *)__s,*(char **)(p_Var6 + iVar4 + 4));
    } while (iVar2 != 0);
    iVar2 = 1;
    *__retval = (ENTRY *)(p_Var6 + iVar4 + 4);
  }
  return iVar2;
}
