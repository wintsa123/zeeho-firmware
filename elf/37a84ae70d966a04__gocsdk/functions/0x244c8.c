// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、hfp_get_chldfeature、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "goc_app"，并访问全局量 LAB_000245c0，根据条件分支处理。
// 名称：FUN_000244c8
// 地址：0x244c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000244c8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *__s;
  char local_870 [64];
  char acStack_830 [2052];
  int local_2c;

  __s = local_870;
  local_2c = __stack_chk_guard;
  memset(__s,0,0x40);
  iVar1 = hfp_get_chldfeature(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","chld feature null");
    }
  }
  else {
    puVar2 = (undefined4 *)hfp_get_chldfeature(param_1);
    puVar10 = puVar2;
    pcVar3 = __s;
    do {
      puVar11 = puVar10 + 4;
      uVar6 = puVar10[1];
      uVar7 = puVar10[2];
      uVar9 = puVar10[3];
      *(undefined4 *)pcVar3 = *puVar10;
      *(undefined4 *)(pcVar3 + 4) = uVar6;
      *(undefined4 *)(pcVar3 + 8) = uVar7;
      *(undefined4 *)(pcVar3 + 0xc) = uVar9;
      puVar10 = puVar11;
      pcVar3 = pcVar3 + 0x10;
    } while (puVar11 != puVar2 + 0x10);
    if (!(local_870[0] == '\0' || local_870[0] == '(')) {
      do {
        __s = __s + 1;
        local_870[0] = *__s;
      } while (local_870[0] != '\0' && local_870[0] != '(');
    }
    if (local_870[0] != '\0') {
      if (local_870[0] == '(') {
        __s = __s + 1;
      }
      iVar1 = 0;
      pcVar3 = strchr(__s,0x2c);
      if (pcVar3 == (char *)0x0) goto LAB_000245c0;
LAB_0002458e:
      *pcVar3 = '\0';
      cVar8 = *__s;
      if (cVar8 != '0') goto LAB_000245d2;
      do {
        if (__s[1] == '\0') {
          iVar1 = iVar1 + 1;
          iVar4 = FUN_0001e62c();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,"goc_app","chld find 0");
          }
        }
        while( true ) {
          if (pcVar3 == (char *)0x0) goto LAB_00024612;
          __s = pcVar3 + 1;
          pcVar3 = strchr(__s,0x2c);
          if (pcVar3 != (char *)0x0) goto LAB_0002458e;
LAB_000245c0:
          pcVar5 = strchr(__s,0x29);
          *pcVar5 = (char)pcVar3;
          cVar8 = *__s;
          if (cVar8 == '0') break;
LAB_000245d2:
          if (cVar8 == '1') {
            if (__s[1] == '\0') {
              iVar1 = iVar1 + 2;
              iVar4 = FUN_0001e62c();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc_app","chld find 1");
              }
            }
            else if ((__s[1] == 'x') && (__s[2] == '\0')) {
              iVar1 = iVar1 + 4;
              iVar4 = FUN_0001e62c();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc_app","chld find 1x");
              }
            }
          }
          else if (cVar8 == '2') {
            if (__s[1] == '\0') {
              iVar1 = iVar1 + 8;
              iVar4 = FUN_0001e62c();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc_app","chld find 2");
              }
            }
            else if ((__s[1] == 'x') && (__s[2] == '\0')) {
              iVar1 = iVar1 + 0x10;
              iVar4 = FUN_0001e62c();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc_app","chld find 2x");
              }
            }
          }
          else if (cVar8 == '3') {
            if (__s[1] == '\0') {
              iVar1 = iVar1 + 0x20;
              iVar4 = FUN_0001e62c();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc_app","chld find 3");
              }
            }
          }
          else if ((cVar8 == '4') && (__s[1] == '\0')) {
            iVar1 = iVar1 + 0x40;
            iVar4 = FUN_0001e62c();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,"goc_app","chld find 4");
            }
          }
        }
      } while( true );
    }
    iVar1 = FUN_0001e62c();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
      iVar1 = 0;
      iVar4 = hfp_get_feature(param_1);
    }
    else {
      __android_log_print(4,"goc_app","chld feature 0");
      iVar1 = 0;
LAB_00024612:
      iVar4 = hfp_get_feature(param_1);
    }
    uVar6 = indicates._404_4_;
    if (iVar4 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc_app","feature null");
      }
    }
    else if ((indicates._404_4_ != 0) && (*(char *)indicates._404_4_ != '\0')) {
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)uVar6);
      FUN_00023c6c(param_1);
      FUN_000232d0(acStack_830,"feature",iVar4);
      FUN_000232d0(acStack_830,&DAT_0008b4a0,iVar1);
      FUN_00021644(acStack_830);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
