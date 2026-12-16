// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN_41df9720、strnlen、coprocessor_movefromRt、memcpy，使用字符串 "HOME"，并访问全局量 LAB_41dfa1fa，根据条件分支处理。
// 名称：FUN_41dfa07c
// 地址：0x41dfa07c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41dfa07c(int *param_1,int *param_2,undefined4 param_3,int param_4,uint *param_5,int param_6
                 )

{
  passwd **pppVar1;
  char **ppcVar2;
  char **ppcVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t __n;
  __uid_t __uid;
  char cVar6;
  char *__buflen;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStackY_668 [128];
  undefined4 local_45c;
  char **local_458;
  undefined4 local_454;
  passwd *local_450;
  passwd pStack_44c;
  char *local_430;
  size_t local_42c;
  char acStack_428 [1028];

  local_454 = param_3;
  if (*param_2 != 0) {
    pcVar8 = (char *)*param_1;
    if (pcVar8[*param_2 + -1] == '=') {
      if (param_6 != 0) goto LAB_41dfa1fa;
    }
    else if ((pcVar8[*param_2 + -1] != ':') ||
            (pcVar5 = strchr(pcVar8,0x3d), param_6 != 0 || pcVar5 == (char *)0x0)) {
LAB_41dfa1fa:
      iVar10 = FUN_41df9720(pcVar8,param_2,local_454,0x7e);
      *param_1 = iVar10;
      return iVar10 == 0;
    }
  }
  iVar10 = *param_5 + 1;
  pcVar8 = (char *)(param_4 + iVar10);
  cVar6 = *(char *)(param_4 + iVar10);
  if (cVar6 != '\0') {
    pcVar5 = pcVar8;
    iVar7 = iVar10;
    do {
      if ((byte)(cVar6 - 0x20) < 0x1b) {
        if ((int)((0x4008001U >> (uint)(byte)(cVar6 - 0x20)) << 0x1f) < 0) break;
      }
      else {
        if (cVar6 == '\t') break;
        if (cVar6 == '\\') {
          pcVar8 = (char *)*param_1;
          goto LAB_41dfa1fa;
        }
      }
      pcVar5 = pcVar5 + 1;
      cVar6 = *pcVar5;
      iVar7 = iVar7 + 1;
    } while (cVar6 != '\0');
    if (iVar10 != iVar7) {
      local_458 = &local_430;
      __n = strnlen(pcVar8,~*param_5 + iVar7);
      iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar10 = -(__n + 8 & 0xfffffff8);
      *(undefined1 *)(__n + ((uint)(acStack_428 + iVar10 + -0x31) & 0xfffffff8)) = 0;
      local_45c = &local_450;
      pcVar5 = memcpy((void *)((uint)(acStack_428 + iVar10 + -0x31) & 0xfffffff8),pcVar8,__n);
      ppcVar2 = local_458;
      pppVar1 = local_45c;
      local_458 = (char **)iVar7;
      __buflen = (char *)0x400;
      ppcVar2[1] = (char *)0x400;
      *ppcVar2 = acStack_428;
      pcVar8 = acStack_428;
      while( true ) {
        *(passwd ***)((int)aiStackY_668 + iVar10 + 0x200) = pppVar1;
        iVar7 = getpwnam_r(pcVar5,&pStack_44c,pcVar8,(size_t)__buflen,
                           *(passwd ***)((int)aiStackY_668 + iVar10 + 0x200));
        uVar4 = local_454;
        ppcVar3 = local_458;
        if (iVar7 == 0) break;
        if (*(int *)((undefined *)0x8 + iVar9) != 0x22) goto LAB_41dfa29c;
        iVar7 = __libc_scratch_buffer_grow(ppcVar2);
        if (iVar7 == 0) {
          return true;
        }
        pcVar8 = *ppcVar2;
        __buflen = ppcVar2[1];
      }
      if ((*local_45c == (passwd *)0x0) || (pStack_44c.pw_dir == (char *)0x0)) {
LAB_41dfa29c:
        local_458 = ppcVar2;
        iVar10 = FUN_41df9720(*param_1,param_2,local_454,0x7e);
        *param_1 = iVar10;
        if (iVar10 != 0) {
          iVar10 = FUN_41dfa038(iVar10,param_2,uVar4,pcVar5);
          *param_1 = iVar10;
        }
      }
      else {
        local_458 = ppcVar2;
        iVar10 = FUN_41dfa038(*param_1,param_2,local_454);
        *param_1 = iVar10;
      }
      if (*local_458 != acStack_428) {
        free(*local_458);
      }
      iVar10 = *param_1;
      *param_5 = (int)ppcVar3 - 1;
      goto LAB_41dfa1d8;
    }
  }
  pcVar8 = getenv("HOME");
  if (pcVar8 == (char *)0x0) {
    __uid = getuid();
    local_42c = 0x400;
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_45c = &local_450;
    local_458 = (char **)param_1;
    local_430 = acStack_428;
    while( true ) {
      iVar7 = getpwuid_r(__uid,&pStack_44c,local_430,local_42c,&local_450);
      ppcVar2 = local_458;
      if (iVar7 == 0) break;
      if (*(int *)((undefined *)0x8 + iVar10) != 0x22) goto LAB_41dfa31c;
      iVar7 = __libc_scratch_buffer_grow(&local_430);
      if (iVar7 == 0) {
        return true;
      }
    }
    if ((*local_45c == (passwd *)0x0) || (pStack_44c.pw_dir == (char *)0x0)) {
LAB_41dfa31c:
      iVar10 = (int)*local_458;
      local_458 = &local_430;
      iVar10 = FUN_41df9720(iVar10,param_2,local_454,0x7e);
      *ppcVar2 = (char *)iVar10;
    }
    else {
      iVar10 = (int)*local_458;
      local_458 = &local_430;
      iVar10 = FUN_41dfa038(iVar10,param_2,local_454);
      *ppcVar2 = (char *)iVar10;
    }
    if (iVar10 != 0) {
      if (*local_458 != acStack_428) {
        free(*local_458);
      }
      iVar10 = (int)*ppcVar2;
      goto LAB_41dfa1d8;
    }
    if (*local_458 != acStack_428) {
      free(*local_458);
    }
  }
  else {
    iVar10 = FUN_41dfa038(*param_1,param_2,local_454,pcVar8);
    *param_1 = iVar10;
    if (iVar10 != 0) {
LAB_41dfa1d8:
      return iVar10 == 0;
    }
  }
  return true;
}
