// 功能：实现 realpath：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、malloc、realloc、mempcpy、__lxstat64，使用字符串 "resolved == NULL || resolved == rpath"，并访问全局量 LAB_41d9face，根据条件分支处理。
// 名称：realpath
// 地址：0x41d9f9ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * realpath(char *__name,char *__resolved)

{
  char cVar1;
  undefined1 *__dest;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  size_t sVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  char *__dest_00;
  char *pcVar11;
  uint **ppuVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_a8;
  undefined1 *local_a4;
  uint local_a0;
  char *local_9c;
  int local_98;
  size_t local_94;
  stat64 sStack_90;

  ppuVar12 = &local_a8;
  if (__name == (char *)0x0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return (char *)0x0;
  }
  cVar8 = *__name;
  if (cVar8 == '\0') {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 2;
    return (char *)0x0;
  }
  local_9c = __resolved;
  if ((__resolved == (char *)0x0) && (__resolved = malloc(0x1000), __resolved == (char *)0x0)) {
    return (char *)0x0;
  }
  pcVar11 = __resolved + 0x1000;
  pcVar2 = __resolved;
  if (cVar8 == '/') {
    pcVar10 = __resolved + 1;
    *__resolved = '/';
    cVar8 = *__name;
    if (cVar8 == '\0') goto LAB_41d9face;
LAB_41d9f9e8:
    local_a8 = &DAT_41e62a80;
    local_a0 = 0;
    local_a4 = (undefined1 *)0x0;
    do {
      while( true ) {
        pcVar9 = __name;
        pcVar2 = __resolved;
        if (cVar8 == '/') {
          do {
            __name = __name + 1;
            cVar8 = *__name;
          } while (cVar8 == '/');
          pcVar9 = __name;
          if (cVar8 == '\0') goto LAB_41d9faba;
        }
        __name = pcVar9;
        do {
          pcVar7 = __name;
          __name = pcVar7 + 1;
          cVar1 = *__name;
        } while (cVar1 != '\0' && cVar1 != '/');
        if (__name == pcVar9) goto LAB_41d9faba;
        sVar6 = (int)__name - (int)pcVar9;
        if (sVar6 == 1) break;
        if ((sVar6 != 2 || cVar8 != '.') || (pcVar9[1] != '.')) goto LAB_41d9fa30;
        cVar8 = cVar1;
        if (__resolved + 1 < pcVar10) {
          do {
            pcVar7 = pcVar10 + -1;
            pcVar9 = pcVar10 + -2;
            pcVar10 = pcVar7;
          } while (*pcVar9 != '/');
        }
joined_r0x41d9fbac:
        __resolved = pcVar2;
        if (cVar8 == '\0') goto LAB_41d9faba;
      }
      bVar14 = cVar8 == '.';
      cVar8 = cVar1;
      if (bVar14) goto joined_r0x41d9fbac;
LAB_41d9fa30:
      __dest_00 = pcVar10;
      if (pcVar10[-1] != '/') {
        __dest_00 = pcVar10 + 1;
        *pcVar10 = '/';
      }
      if (pcVar11 <= __dest_00 + sVar6) {
        if (local_9c != (char *)0x0) {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          if (__resolved + 1 < __dest_00) {
            __dest_00 = __dest_00 + -1;
          }
          *(undefined4 *)((undefined *)0x8 + iVar3) = 0x24;
          *__dest_00 = '\0';
          goto LAB_41d9fc06;
        }
        if ((int)sVar6 < 0x1000) {
          iVar3 = 0x1000 - (int)__resolved;
        }
        else {
          iVar3 = sVar6 + (1 - (int)__resolved);
        }
        local_98 = (int)__dest_00 - (int)__resolved;
        local_94 = sVar6;
        pcVar2 = realloc(__resolved,(size_t)(pcVar11 + iVar3));
        if (pcVar2 == (char *)0x0) goto LAB_41d9fc06;
        pcVar11 = pcVar2 + (int)(pcVar11 + iVar3);
        __dest_00 = pcVar2 + local_98;
        sVar6 = local_94;
      }
      pcVar10 = mempcpy(__dest_00,pcVar9,sVar6);
      *pcVar10 = '\0';
      iVar3 = __lxstat64(3,pcVar2,&sStack_90);
      __resolved = pcVar2;
      if (iVar3 < 0) goto LAB_41d9fc06;
      if ((sStack_90.st_mode & 0xf000) == 0xa000) {
        puVar13 = (undefined1 *)((int)ppuVar12 + -0x1000);
        uVar4 = *local_a8;
        local_a0 = local_a0 + 1;
        local_94 = (uint)((int)ppuVar12 + -0x1000) >> 3;
        if (uVar4 == 0) {
          uVar4 = sysconf(0xad);
          *local_a8 = uVar4;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 0x28;
        }
        else if (uVar4 < 0x28) {
          uVar4 = 0x28;
        }
        if (uVar4 < local_a0) {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar3) = 0x28;
        }
        else {
          sVar6 = readlink(pcVar2,(char *)((int)ppuVar12 + -0x1000),0xfff);
          if (-1 < (int)sVar6) {
            *(undefined1 *)(sVar6 + local_94 * 8) = 0;
            if (local_a4 == (undefined1 *)0x0) {
              local_a4 = (undefined1 *)((int)ppuVar12 + -0x2000);
              puVar13 = (undefined1 *)((int)ppuVar12 + -0x2000);
            }
            sVar5 = strlen(__name);
            __dest = local_a4;
            if (sVar5 < 0x1000 - sVar6) {
              memmove(local_a4 + sVar6,__name,sVar5 + 1);
              __name = memcpy(__dest,(undefined1 *)((int)ppuVar12 + -0x1000),sVar6);
              if (*(char *)((int)ppuVar12 + -0x1000) == '/') {
                cVar8 = *__name;
                pcVar10 = pcVar2 + 1;
                ppuVar12 = (uint **)puVar13;
              }
              else {
                pcVar9 = pcVar10;
                if (pcVar2 + 1 < pcVar10) {
                  do {
                    pcVar10 = pcVar9 + -1;
                    pcVar7 = pcVar9 + -2;
                    pcVar9 = pcVar10;
                  } while (*pcVar7 != '/');
                }
                cVar8 = *__name;
                ppuVar12 = (uint **)puVar13;
              }
              goto joined_r0x41d9fbac;
            }
            iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar3) = 0x24;
          }
        }
        goto LAB_41d9fc06;
      }
      if ((sStack_90.st_mode & 0xf000) != 0x4000) {
        if (*__name != '\0') {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar3) = 0x14;
          goto LAB_41d9fc06;
        }
        break;
      }
      cVar8 = pcVar7[1];
    } while (cVar8 != '\0');
  }
  else {
    pcVar10 = getcwd(__resolved,0x1000);
    if (pcVar10 == (char *)0x0) {
      *__resolved = '\0';
LAB_41d9fc06:
      if (__resolved != local_9c && local_9c != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("resolved == NULL || resolved == rpath","canonicalize.c",0xd8,"__realpath");
      }
      if (local_9c == (char *)0x0) {
        free(__resolved);
        return (char *)0x0;
      }
      return (char *)0x0;
    }
    pcVar10 = rawmemchr(__resolved,0);
    cVar8 = *__name;
    if (cVar8 != '\0') goto LAB_41d9f9e8;
  }
LAB_41d9faba:
  if ((pcVar2 + 1 < pcVar10) && (pcVar10[-1] == '/')) {
    pcVar10 = pcVar10 + -1;
  }
LAB_41d9face:
  *pcVar10 = '\0';
  if (local_9c != pcVar2 && local_9c != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("resolved == NULL || resolved == rpath","canonicalize.c",0xd4,"__realpath");
  }
  return pcVar2;
}
