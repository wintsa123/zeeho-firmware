// 功能：实现 scandir64：处理相关业务逻辑；调用 opendir、coprocessor_movefromRt、readdir64、realloc、malloc，操作全局量 LAB_41de1f18，根据条件分支处理，包含循环遍历。
// 名称：scandir64
// 地址：0x41de1c7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int scandir64(char *__dir,dirent64 ***__namelist,__selector *__selector,__cmp *__cmp)

{
  ushort uVar1;
  DIR *__dirp;
  undefined4 uVar2;
  dirent64 *pdVar3;
  int iVar4;
  void *__dest;
  dirent64 **ppdVar5;
  size_t __size;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  dirent64 **ppdStack_4c;
  int iStack_48;
  DIR *pDStack_34;
  undefined8 uStack_30;

  __dirp = opendir(__dir);
  if (__dirp != (DIR *)0x0) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = *(undefined4 *)((undefined *)0x8 + iVar6);
    iStack_48 = 0;
    ppdStack_4c = (dirent64 **)0x0;
    uStack_30 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar6) = 0;
    pDStack_34 = __dirp;
LAB_41de1f18:
    pdVar3 = readdir64(__dirp);
    if (pdVar3 != (dirent64 *)0x0) {
      do {
        if (__selector != (__selector *)0x0) {
          iVar4 = (*__selector)(pdVar3);
          *(undefined4 *)((undefined *)0x8 + iVar6) = 0;
          if (iVar4 == 0) goto LAB_41de1f18;
        }
        iVar4 = uStack_30._4_4_;
        if (uStack_30._4_4_ == iStack_48) {
          if (iStack_48 == 0) {
            __size = 0x28;
            iStack_48 = 10;
          }
          else {
            __size = iStack_48 << 3;
            iStack_48 = iStack_48 << 1;
          }
          ppdVar5 = realloc(ppdStack_4c,__size);
          if (ppdVar5 == (dirent64 **)0x0) break;
          uStack_30 = CONCAT44(uStack_30._4_4_,ppdVar5);
          ppdStack_4c = ppdVar5;
        }
        uVar1 = pdVar3->d_reclen;
        __dest = malloc((uint)uVar1);
        if (__dest == (void *)0x0) break;
        uStack_30 = CONCAT44(iVar4 + 1,(undefined4)uStack_30);
        pdVar3 = memcpy(__dest,pdVar3,(uint)uVar1);
        ppdStack_4c[iVar4] = pdVar3;
        *(undefined4 *)((undefined *)0x8 + iVar6) = 0;
        pdVar3 = readdir64(__dirp);
        if (pdVar3 == (dirent64 *)0x0) break;
      } while( true );
    }
    if (*(int *)((undefined *)0x8 + iVar6) == 0) {
      closedir(__dirp);
      if (__cmp != (__cmp *)0x0) {
        qsort(ppdStack_4c,uStack_30._4_4_,4,(__compar_fn_t)__cmp);
      }
      *__namelist = ppdStack_4c;
      if (-1 < uStack_30) {
        *(undefined4 *)((undefined *)0x8 + iVar6) = uVar2;
      }
      return uStack_30._4_4_;
    }
    FUN_41de1d60(&pDStack_34);
  }
  return -1;
}
