// 功能：实现 scandir：处理相关业务逻辑；调用 opendir、coprocessor_movefromRt、readdir、realloc、malloc，操作全局量 LAB_41de1dd4，根据条件分支处理，包含循环遍历。
// 名称：scandir
// 地址：0x41de18d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int scandir(char *__dir,dirent ***__namelist,__selector *__selector,__cmp *__cmp)

{
  DIR *__dirp;
  undefined4 uVar1;
  dirent64 *__src;
  int iVar2;
  void *__dest;
  dirent *pdVar3;
  dirent **ppdVar4;
  size_t __size;
  int iVar5;
  uint __size_00;
  undefined4 in_cr0;
  undefined4 in_cr13;
  dirent **ppdStack_4c;
  int iStack_48;
  DIR *pDStack_34;
  undefined8 uStack_30;

  __dirp = opendir(__dir);
  if (__dirp != (DIR *)0x0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar1 = *(undefined4 *)((undefined *)0x8 + iVar5);
    iStack_48 = 0;
    ppdStack_4c = (dirent **)0x0;
    uStack_30 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
    pDStack_34 = __dirp;
LAB_41de1dd4:
    __src = (dirent64 *)readdir(__dirp);
    if (__src != (dirent64 *)0x0) {
      do {
        if (__selector != (__selector *)0x0) {
          iVar2 = (*__selector)(__src);
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
          if (iVar2 == 0) goto LAB_41de1dd4;
        }
        iVar2 = uStack_30._4_4_;
        if (uStack_30._4_4_ == iStack_48) {
          if (iStack_48 == 0) {
            __size = 0x28;
            iStack_48 = 10;
          }
          else {
            __size = iStack_48 << 3;
            iStack_48 = iStack_48 << 1;
          }
          ppdVar4 = realloc(ppdStack_4c,__size);
          if (ppdVar4 == (dirent **)0x0) break;
          uStack_30 = CONCAT44(uStack_30._4_4_,ppdVar4);
          ppdStack_4c = ppdVar4;
        }
        __size_00 = (uint)(ushort)__src->d_off;
        __dest = malloc(__size_00);
        if (__dest == (void *)0x0) break;
        uStack_30 = CONCAT44(iVar2 + 1,(undefined4)uStack_30);
        pdVar3 = memcpy(__dest,__src,__size_00);
        ppdStack_4c[iVar2] = pdVar3;
        *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
        __src = (dirent64 *)readdir(__dirp);
        if (__src == (dirent64 *)0x0) break;
      } while( true );
    }
    if (*(int *)((undefined *)0x8 + iVar5) == 0) {
      closedir(__dirp);
      if (__cmp != (__cmp *)0x0) {
        qsort(ppdStack_4c,uStack_30._4_4_,4,(__compar_fn_t)__cmp);
      }
      *__namelist = ppdStack_4c;
      if (-1 < uStack_30) {
        *(undefined4 *)((undefined *)0x8 + iVar5) = uVar1;
      }
      return uStack_30._4_4_;
    }
    FUN_41de1d60(&pDStack_34);
  }
  return -1;
}
