// 功能：实现 gethostbyname2_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "gethostbyname2_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：gethostbyname2_r
// 地址：0x8f600
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int gethostbyname2_r(char *__name,int __af,hostent *__result_buf,char *__buf,size_t __buflen,
                    hostent **__result,int *__h_errnop)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_458;
  undefined4 local_454;
  uint local_450;
  int *local_44c;
  char **local_448;
  int local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_448 = &local_43c;
  local_43c = "gethostbyname2_r";
  if (DAT_0015ea00 != '\0') {
    iVar2 = (*DAT_0015b424)();
    return iVar2;
  }
  local_44c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_444 = (*DAT_0015b424)(__name,__af,__result_buf,__buf,__buflen,__result,__h_errnop);
  if (__result == (hostent **)0x0) goto LAB_0008f6ea;
  if ((hostent **)0xfffffffb < __result) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_44c != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(iVar2 + 0x6d90);
        if (local_450 == 0) {
          local_454 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar2);
          uVar7 = local_450;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_458,local_450,local_454,uVar6,cVar1);
          *(char *)(iVar2 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__result,4,&local_438);
  }
  iVar2 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
  if ((iVar2 == 0) || ((int)((uint)__result & 7) < iVar2)) {
    iVar2 = (int)*(char *)(((int)__result + 3U >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((int)__result + 3U & 7))) goto LAB_0008f77a;
    iVar2 = (int)*(char *)(((int)__result + 2U >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((int)__result + 2U & 7))) goto LAB_0008f77a;
  }
  else {
LAB_0008f77a:
    iVar2 = __asan_region_is_poisoned(__result,4);
    if ((iVar2 != 0) && (iVar3 = FUN_000da72c(*local_448), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        local_450 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        uVar7 = local_450;
        local_434 = iVar3;
        if (*local_44c != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            uVar7 = local_450;
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
              uVar7 = local_450;
            }
          }
          else {
            uVar7 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (uVar7 == 0) {
              local_458 = local_450;
              local_450 = uVar7;
              local_454 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar3);
              uVar7 = local_450;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_458,&local_458,local_450,local_454,uVar5,cVar1);
              *(char *)(iVar3 + 0x6d90) = (char)uVar7;
              uVar7 = local_450;
            }
          }
        }
        local_450 = uVar7;
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_0008f6da;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,&local_438,iVar2,1,4,0,0);
    }
  }
LAB_0008f6da:
  if ((local_444 == 0) && (*__result != (hostent *)0x0)) {
    FUN_0008cfb4(local_448);
  }
LAB_0008f6ea:
  if (__h_errnop != (int *)0x0) {
    if ((int *)0xfffffffb < __h_errnop) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_44c != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,local_450,uVar6,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(__h_errnop,4,&local_438);
    }
    iVar2 = (int)*(char *)(((uint)__h_errnop >> 3) + 0x20000000);
    if ((iVar2 == 0) || ((int)((uint)__h_errnop & 7) < iVar2)) {
      iVar2 = (int)*(char *)(((int)__h_errnop + 3U >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)((int)__h_errnop + 3U & 7) < iVar2)) {
        iVar2 = (int)*(char *)(((int)__h_errnop + 2U >> 3) + 0x20000000);
        if (iVar2 == 0) {
          return local_444;
        }
        if ((int)((int)__h_errnop + 2U & 7) < iVar2) {
          return local_444;
        }
      }
    }
    iVar2 = __asan_region_is_poisoned(__h_errnop,4);
    if ((iVar2 != 0) && (iVar3 = FUN_000da72c(*local_448), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        uVar5 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = iVar3;
        if (*local_44c != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar3 + 0x6d90) == '\0') {
            local_448 = (char **)FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,local_448,uVar6,cVar1);
            *(undefined1 *)(iVar3 + 0x6d90) = 0;
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) {
          return local_444;
        }
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,&local_438,iVar2,1,4,0,0);
    }
  }
  return local_444;
}
