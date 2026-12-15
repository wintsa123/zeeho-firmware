// 功能：实现 getnameinfo：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getnameinfo"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getnameinfo
// 地址：0x984ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int getnameinfo(sockaddr *__sa,socklen_t __salen,char *__host,socklen_t __hostlen,char *__serv,
               socklen_t __servlen,uint __flags)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  socklen_t sVar7;
  uint uVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  socklen_t local_448;
  uint local_444;
  socklen_t local_440;
  sockaddr *local_43c;
  sockaddr local_438 [64];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00098506. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*DAT_0015b46c)();
    return iVar5;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __salen;
    local_43c = __sa;
    FUN_000d9ddc();
    __sa = local_43c;
    __salen = local_440;
  }
  iVar5 = (*DAT_0015b46c)(__sa,__salen,__host,__hostlen,__serv,__servlen,__flags);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (__host != (char *)0x0 && __hostlen != 0) {
    iVar6 = (*DAT_0015b100)(__host);
    uVar8 = iVar6 + 1;
    if (CARRY4((uint)__host,uVar8)) {
      local_43c = local_438;
      local_438[0]._0_4_ = (int)local_438 + 0xc;
      local_438[0].sa_data._2_4_ = iVar5;
      local_438[0].sa_data._6_4_ = iVar5;
      local_2c = iVar5;
      local_448 = FUN_000e833c();
      local_444 = (uint)DAT_001899b9;
      local_438[0].sa_data._2_4_ = iVar5;
      if (DAT_0015e9ec != 0) {
        local_440 = FUN_000dbd74();
        if (local_440 == 0) {
          if (local_444 == 0) {
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(local_440 + 0x6d90) == '\0') {
          local_44c = FUN_000dab68();
          sVar7 = local_440;
          uVar3 = FUN_000dab9c(local_440);
          *(undefined1 *)(sVar7 + 0x6d90) = 1;
          local_440 = sVar7;
          FUN_000e88fc(local_43c,0x100,local_448,auStack_450,0,local_44c,uVar3,local_444);
          *(undefined1 *)(local_440 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(__host,uVar8,local_43c);
    }
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar5 = (int)*(char *)(((uint)__host >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)((uint)__host & 7) < iVar5)) {
          iVar5 = (int)*(char *)(((uint)(__host + iVar6) >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)((uint)(__host + iVar6) & 7) < iVar5)) {
LAB_00097fde:
            iVar5 = (int)*(char *)(((uint)(__host + (uVar8 >> 1)) >> 3) + 0x20000000);
            if ((iVar5 == 0) || ((int)((uint)(__host + (uVar8 >> 1)) & 7) < iVar5))
            goto LAB_00097f0a;
          }
        }
      }
      else if ((uVar8 < 0x41) &&
              ((iVar5 = (int)*(char *)(((uint)__host >> 3) + 0x20000000), iVar5 == 0 ||
               ((int)((uint)__host & 7) < iVar5)))) {
        iVar5 = (int)*(char *)(((uint)(__host + (uVar8 >> 2)) >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)((uint)(__host + (uVar8 >> 2)) & 7) < iVar5)) {
          iVar5 = (int)*(char *)(((uint)(__host + iVar6) >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)((uint)(__host + iVar6) & 7) < iVar5)) {
            iVar5 = (int)*(char *)(((uint)(__host + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar5 == 0) || ((int)((uint)(__host + (uVar8 * 3 >> 2)) & 7) < iVar5))
            goto LAB_00097fde;
          }
        }
      }
      iVar5 = __asan_region_is_poisoned(__host,uVar8);
      if ((iVar5 != 0) && (iVar6 = FUN_000da72c("getnameinfo"), iVar6 == 0)) {
        iVar2 = FUN_000da774();
        if (iVar2 == 0) {
          local_43c = local_438;
        }
        else {
          local_43c = local_438;
          local_438[0]._0_4_ = (int)local_438 + 0xc;
          local_438[0].sa_data._2_4_ = iVar6;
          local_438[0].sa_data._6_4_ = iVar6;
          local_2c = iVar6;
          local_440 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          sVar7 = local_440;
          local_438[0].sa_data._2_4_ = iVar6;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              sVar7 = local_440;
              if (bVar1 == 0) {
                FUN_000e88fc(local_43c,0x100,local_440,auStack_450,0,0,0,0);
                sVar7 = local_440;
              }
            }
            else {
              sVar7 = (socklen_t)*(byte *)(iVar6 + 0x6d90);
              if (sVar7 == 0) {
                local_448 = local_440;
                local_440 = sVar7;
                local_444 = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar6);
                sVar7 = local_440;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,local_448,auStack_450,local_440,local_444,uVar3,bVar1);
                *(char *)(iVar6 + 0x6d90) = (char)sVar7;
                sVar7 = local_440;
              }
            }
          }
          local_440 = sVar7;
          iVar6 = FUN_000da818(local_43c);
          if (iVar6 != 0) goto LAB_00097f0a;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,auStack_450,local_43c,iVar5,1,uVar8,0,0);
      }
    }
  }
LAB_00097f0a:
  if (__serv == (char *)0x0 || __servlen == 0) {
    return 0;
  }
  iVar5 = (*DAT_0015b100)(__serv);
  uVar8 = iVar5 + 1;
  if (CARRY4((uint)__serv,uVar8)) {
    local_43c = local_438;
    local_438[0]._0_4_ = (int)local_438 + 0xc;
    local_438[0].sa_data[2] = '\0';
    local_438[0].sa_data[3] = '\0';
    local_438[0].sa_data[4] = '\0';
    local_438[0].sa_data[5] = '\0';
    local_438[0].sa_data[6] = '\0';
    local_438[0].sa_data[7] = '\0';
    local_438[0].sa_data[8] = '\0';
    local_438[0].sa_data[9] = '\0';
    local_2c = 0;
    local_444 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_438[0].sa_data[2] = '\0';
    local_438[0].sa_data[3] = '\0';
    local_438[0].sa_data[4] = '\0';
    local_438[0].sa_data[5] = '\0';
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_43c,0x100,local_444,auStack_450,0,0,0,0);
        }
      }
      else {
        local_440 = (socklen_t)*(byte *)(iVar6 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar6);
          sVar7 = local_440;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_444,auStack_450,local_440,local_448,uVar3,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)sVar7;
        }
      }
    }
    FUN_000d7844(__serv,uVar8,local_43c);
  }
  if (uVar8 == 0) {
    return 0;
  }
  if (uVar8 < 0x21) {
    iVar6 = (int)*(char *)(((uint)__serv >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__serv & 7))) goto LAB_000980c2;
    iVar6 = (int)*(char *)(((uint)(__serv + iVar5) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__serv + iVar5) & 7))) goto LAB_000980c2;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar6 = (int)*(char *)(((uint)__serv >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)__serv & 7))))) goto LAB_000980c2;
    iVar6 = (int)*(char *)(((uint)(__serv + (uVar8 >> 2)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__serv + (uVar8 >> 2)) & 7))) goto LAB_000980c2;
    iVar6 = (int)*(char *)(((uint)(__serv + iVar5) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__serv + iVar5) & 7))) goto LAB_000980c2;
    iVar5 = (int)*(char *)(((uint)(__serv + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)((uint)(__serv + (uVar8 * 3 >> 2)) & 7))) goto LAB_000980c2;
  }
  iVar5 = (int)*(char *)(((uint)(__serv + (uVar8 >> 1)) >> 3) + 0x20000000);
  if (iVar5 == 0) {
    return 0;
  }
  if ((int)((uint)(__serv + (uVar8 >> 1)) & 7) < iVar5) {
    return 0;
  }
LAB_000980c2:
  iVar5 = __asan_region_is_poisoned(__serv,uVar8);
  if ((iVar5 != 0) && (iVar6 = FUN_000da72c("getnameinfo"), iVar6 == 0)) {
    iVar2 = FUN_000da774();
    if (iVar2 == 0) {
      local_43c = local_438;
    }
    else {
      local_43c = local_438;
      local_438[0]._0_4_ = (int)local_438 + 0xc;
      local_438[0].sa_data._2_4_ = iVar6;
      local_438[0].sa_data._6_4_ = iVar6;
      local_2c = iVar6;
      uVar3 = FUN_000e833c();
      iVar6 = DAT_0015e9ec;
      *(undefined4 *)((int)local_43c + 4) = 0;
      bVar1 = DAT_001899b9;
      if (iVar6 != 0) {
        local_440 = FUN_000dbd74();
        if (local_440 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_43c,0x100,uVar3,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(local_440 + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar4 = FUN_000dab9c(local_440);
          *(undefined1 *)(local_440 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,uVar3,auStack_450,0,local_444,uVar4,bVar1);
          *(undefined1 *)(local_440 + 0x6d90) = 0;
        }
      }
      iVar6 = FUN_000da818(local_43c);
      if (iVar6 != 0) {
        return 0;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_450,local_43c,iVar5,1,uVar8,0,0);
  }
  return 0;
}
