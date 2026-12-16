// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_41010c80、FUN_41005d00、FUN_41012980、FUN_41012bb8，使用字符串 "cannot create cache for search path"，并访问全局量 LAB_41005dd2，根据条件分支处理。
// 名称：FUN_41005dac
// 地址：0x41005dac
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41005f02) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_41005dac(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6)

{
  int *piVar1;
  char *pcVar2;
  char *__ptr;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 local_2c [2];

  iVar6 = 0;
  local_2c[0] = param_1;
LAB_41005dd2:
  pcVar2 = (char *)FUN_41010c80(local_2c,param_3);
joined_r0x41005dde:
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + iVar6 * 4) = 0;
    return param_2;
  }
  if (*pcVar2 == '\0') {
    __ptr = (char *)0x0;
    uVar8 = 0;
    piVar1 = (int *)_rtld_global._1296_4_;
  }
  else {
    __ptr = (char *)FUN_41005d00(param_6,pcVar2);
    if (__ptr == (char *)0x0) goto LAB_41005dd2;
    iVar3 = FUN_41012980();
    pcVar2 = __ptr + iVar3;
    if (iVar3 == 0) goto LAB_41005f32;
    while (iVar3 != 1) {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') goto LAB_41005f3a;
      iVar3 = iVar3 + -1;
    }
    if (*__ptr == '/') {
      uVar8 = 1;
    }
    else {
LAB_41005f3a:
      __ptr[iVar3] = '/';
      uVar8 = iVar3 + 1;
    }
    piVar1 = (int *)_rtld_global._1296_4_;
    pcVar2 = __ptr;
  }
  _rtld_global._1296_4_ = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar7 = piVar1;
    do {
      if ((piVar7[4] == uVar8) && (iVar3 = FUN_41012bb8(pcVar2,piVar7[3],uVar8), iVar3 == 0)) {
        puVar5 = (undefined4 *)(param_2 + -4);
        iVar3 = 0;
        if (iVar6 == 0) goto LAB_41005e5a;
        goto LAB_41005e4c;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  iVar3 = 0;
  if (param_5 != 0) {
    iVar3 = FUN_41012980(param_5);
    iVar3 = iVar3 + 1;
  }
  piVar7 = malloc(uVar8 + 0x15 + iVar3);
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,0,0,"cannot create cache for search path");
  }
  piVar7[3] = (int)(piVar7 + 5);
  puVar4 = (undefined1 *)FUN_4101324c(piVar7 + 5,pcVar2,uVar8);
  if (DAT_410298d0 < uVar8) {
    DAT_410298d0 = uVar8;
  }
  *puVar4 = 0;
  piVar7[4] = uVar8;
  piVar7[1] = param_4;
  if (param_5 == 0) {
    piVar7[2] = 0;
  }
  else {
    iVar3 = FUN_41013380(uVar8 + 0x15 + (int)piVar7,param_5,iVar3);
    piVar7[2] = iVar3;
  }
  *piVar7 = (int)piVar1;
  _rtld_global._1296_4_ = piVar7;
  goto LAB_41005e5a;
LAB_41005f32:
  free(__ptr);
  goto LAB_41005dd2;
  while (iVar3 = iVar3 + 1, iVar6 != iVar3) {
LAB_41005e4c:
    puVar5 = puVar5 + 1;
    if ((int *)*puVar5 == piVar7) goto LAB_41005e62;
  }
LAB_41005e5a:
  *(int **)(param_2 + iVar6 * 4) = piVar7;
  iVar6 = iVar6 + 1;
LAB_41005e62:
  free(__ptr);
  pcVar2 = (char *)FUN_41010c80(local_2c,param_3);
  goto joined_r0x41005dde;
}
