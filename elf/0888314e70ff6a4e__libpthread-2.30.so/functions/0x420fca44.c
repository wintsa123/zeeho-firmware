// 功能：实现 sem_open：初始化、分配或创建对象并建立所需关联；调用 __shm_directory、coprocessor_movefromRt、strlen、strchr、__mempcpy，操作全局量 LAB_420fcb18、LAB_420fcae4，根据条件分支处理，包含循环遍历。
// 名称：sem_open
// 地址：0x420fca44
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

sem_t * sem_open(char *__name,int __oflag,...)

{
  char cVar1;
  void *__src;
  size_t sVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  ssize_t sVar6;
  sem_t *psVar7;
  int iVar8;
  sem_t *in_r2;
  int *piVar9;
  int in_r3;
  int iVar10;
  sem_t *psVar11;
  uint __n;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_70 [8];
  sem_t *local_68;
  uint local_64;
  void *pvStack_60;
  sem_t *local_5c;
  char *local_58;
  int *local_54;
  size_t local_4c;
  int local_48;
  sem_t **local_44;
  int local_40 [4];
  sem_t *local_8;
  int local_4;

  local_8 = in_r2;
  local_4 = in_r3;
  __src = (void *)__shm_directory(&local_4c);
  if (__src == (void *)0x0) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x26;
    psVar11 = (sem_t *)0x0;
  }
  else {
    cVar1 = *__name;
    while (cVar1 == '/') {
      __name = __name + 1;
      cVar1 = *__name;
    }
    sVar2 = strlen(__name);
    __n = sVar2 + 1;
    if ((sVar2 == 0 || 0xfe < __n) || (pcVar3 = strchr(__name,0x2f), pcVar3 != (char *)0x0)) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      psVar11 = (sem_t *)0x0;
      *puVar4 = 0x16;
    }
    else {
      iVar5 = -(local_4c + __n + 0xb & 0xfffffff8);
      puVar12 = auStack_70 + iVar5;
      local_58 = auStack_70 + iVar5 + 8;
      puVar4 = __mempcpy(local_58,__src,local_4c);
      *puVar4 = 0x2e6d6573;
      memcpy(puVar4 + 1,__name,__n);
      pthread_setcancelstate(1,&local_48);
      psVar11 = (sem_t *)0x0;
      puVar13 = auStack_70 + iVar5;
      if ((__oflag & 0xc0U) == 0xc0) goto LAB_420fcb18;
LAB_420fcae4:
      iVar5 = open(local_58,__oflag & 0xffff7fbcU | 0x8002);
      if (iVar5 == -1) {
        if ((__oflag << 0x19 < 0) &&
           (piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), puVar13 = puVar12,
           *piVar9 == 2)) {
LAB_420fcb18:
          local_44 = &local_8;
          local_5c = local_8;
          if (-1 < local_4) {
            local_40[0] = local_4 << 1;
            iVar8 = -(local_4c + 0x12 & 0xfffffff8);
            puVar12 = puVar13 + iVar8;
            pcVar3 = puVar13 + iVar8 + 8;
            local_54 = &DAT_4210071c;
            local_40[2] = 0;
            local_40[3] = 0;
            local_40[1] = 0x80;
            puVar4 = __mempcpy(pcVar3,__src,local_4c);
            psVar7 = local_5c;
            iVar10 = 0x32;
            local_68 = (sem_t *)__name;
            local_64 = __n;
            pvStack_60 = __src;
            local_5c = psVar11;
            do {
              *puVar4 = 0x58585858;
              piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              *(undefined2 *)(puVar4 + 1) = 0x5858;
              *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)local_54 + 6);
              iVar5 = __mktemp(pcVar3);
              if (iVar5 == 0) {
LAB_420fcbb2:
                psVar11 = local_5c;
                goto LAB_420fcc06;
              }
              iVar5 = open(pcVar3,0xc2,psVar7);
              psVar11 = local_5c;
              __src = pvStack_60;
              __n = local_64;
              if (iVar5 != -1) goto LAB_420fcc32;
              if (*piVar9 != 0x11) goto LAB_420fcbb2;
              iVar10 = iVar10 + -1;
              if (iVar10 == 0) {
                *piVar9 = 0xb;
                goto LAB_420fcc06;
              }
            } while( true );
          }
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 0x16;
        }
        goto LAB_420fcc06;
      }
      psVar11 = (sem_t *)FUN_420fc84c(__name,__n,iVar5,0);
      local_54 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_420fcbe8:
      if (psVar11 == (sem_t *)0xffffffff) {
        psVar11 = (sem_t *)0x0;
      }
LAB_420fcbee:
      piVar9 = local_54;
      iVar8 = *local_54;
      close(iVar5);
      *piVar9 = iVar8;
LAB_420fcc06:
      pthread_setcancelstate(local_48,(int *)0x0);
    }
  }
  return psVar11;
LAB_420fcc32:
  piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_5c = local_68;
  local_54 = piVar9;
  while (sVar6 = write(iVar5,local_40,0x10), __name = (char *)local_5c, sVar6 == -1) {
    if (*piVar9 != 4) goto LAB_420fccb6;
  }
  if (sVar6 == 0x10) {
    *(undefined4 *)(puVar13 + iVar8 + 4) = 0;
    *(int *)(puVar13 + iVar8) = iVar5;
    psVar7 = mmap((void *)0x0,0x10,3,1,*(int *)(puVar13 + iVar8),*(__off_t *)(puVar13 + iVar8 + 4));
    if (psVar7 != (sem_t *)0xffffffff) {
      local_5c = psVar7;
      iVar8 = link(pcVar3,local_58);
      if (iVar8 == 0) {
        psVar11 = (sem_t *)FUN_420fc84c(__name,__n,iVar5);
        unlink(pcVar3);
        goto LAB_420fcbe8;
      }
      munmap(local_5c,0x10);
      if (((__oflag & 0x80U) == 0) && (*local_54 == 0x11)) {
        unlink(pcVar3);
        close(iVar5);
        goto LAB_420fcae4;
      }
    }
  }
LAB_420fccb6:
  psVar11 = (sem_t *)0x0;
  unlink(pcVar3);
  goto LAB_420fcbee;
}
