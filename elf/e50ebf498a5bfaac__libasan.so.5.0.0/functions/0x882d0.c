// 功能：实现 ppoll：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000435b0、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "ppoll"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ppoll
// 地址：0x882d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int ppoll(pollfd *__fds,nfds_t __nfds,timespec *__timeout,__sigset_t *__ss)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint local_468;
  undefined4 local_464;
  uint local_460;
  uint local_45c;
  uint local_458;
  uint local_454;
  undefined1 **local_450;
  uint *local_44c;
  uint local_448;
  uint local_444;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = "ppoll";
  if (DAT_0015ea00 != '\0') {
    iVar2 = (*DAT_0015b3e0)();
    return iVar2;
  }
  local_44c = (uint *)&DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_448 = (uint)(__nfds != 0);
  if (__fds == (pollfd *)0x0) {
    local_448 = 0;
  }
  uVar4 = local_444;
  uVar3 = DAT_00132154;
  if (local_448 != 0) {
    FUN_000435b0(&local_43c,__fds,__nfds);
    uVar4 = local_444;
    uVar3 = DAT_00132154;
  }
  local_444 = uVar3;
  DAT_00132154 = local_444;
  if (__timeout != (timespec *)0x0) {
    local_454 = (int)&__timeout->tv_sec + local_444;
    if (CARRY4((uint)__timeout,local_444)) {
      local_450 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_464 = FUN_000e833c();
      local_434 = 0;
      local_460 = (uint)DAT_001899b9;
      if (*local_44c != 0) {
        local_458 = FUN_000dbd74();
        if (local_458 == 0) {
          if (local_460 == 0) {
            FUN_000e88fc(local_450,0x100,local_464,&local_468,0,0,0,0);
          }
        }
        else {
          local_45c = (uint)*(byte *)(local_458 + 0x6d90);
          if (local_45c == 0) {
            local_468 = FUN_000dab68();
            uVar3 = local_458;
            uVar5 = FUN_000dab9c(local_458);
            uVar4 = local_45c;
            *(undefined1 *)(uVar3 + 0x6d90) = 1;
            local_458 = uVar3;
            FUN_000e88fc(local_450,0x100,local_464,&local_468,local_45c,local_468,uVar5,local_460);
            *(char *)(local_458 + 0x6d90) = (char)uVar4;
          }
        }
      }
      FUN_000d7844(__timeout,local_444,local_450);
    }
    uVar4 = local_444;
    if (local_444 != 0) {
      if (local_444 < 0x21) {
        iVar2 = (int)*(char *)(((uint)__timeout >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)((uint)__timeout & 7) < iVar2)) {
          iVar2 = (int)*(char *)((local_454 - 1 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(local_454 - 1 & 7) < iVar2)) {
LAB_00088386:
            uVar3 = (int)&__timeout->tv_sec + (local_444 >> 1);
            iVar2 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
            if ((iVar2 == 0) || ((int)(uVar3 & 7) < iVar2)) goto joined_r0x000884a2;
          }
        }
      }
      else if ((local_444 < 0x41) &&
              ((iVar2 = (int)*(char *)(((uint)__timeout >> 3) + 0x20000000), iVar2 == 0 ||
               ((int)((uint)__timeout & 7) < iVar2)))) {
        uVar3 = (int)&__timeout->tv_sec + (local_444 >> 2);
        iVar2 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(uVar3 & 7) < iVar2)) {
          iVar2 = (int)*(char *)((local_454 - 1 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(local_454 - 1 & 7) < iVar2)) {
            uVar3 = (int)&__timeout->tv_sec + (local_444 * 3 >> 2);
            iVar2 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
            if ((iVar2 == 0) || ((int)(uVar3 & 7) < iVar2)) goto LAB_00088386;
          }
        }
      }
      local_454 = __asan_region_is_poisoned(__timeout,local_444);
      uVar4 = local_444;
      if ((local_454 != 0) && (uVar3 = FUN_000da72c(local_43c), uVar4 = local_444, uVar3 == 0)) {
        local_450 = (undefined1 **)uVar3;
        iVar2 = FUN_000da774();
        if (iVar2 == 0) {
          local_450 = &local_438;
        }
        else {
          local_434 = (uint)local_450;
          local_438 = auStack_42c;
          local_45c = (uint)local_450;
          local_430 = (uint)local_450;
          local_2c = (uint)local_450;
          local_450 = &local_438;
          local_460 = FUN_000e833c();
          local_458 = *local_44c;
          local_434 = local_45c;
          local_45c = (uint)DAT_001899b9;
          uVar4 = local_460;
          if (local_458 != 0) {
            local_458 = FUN_000dbd74();
            if (local_458 == 0) {
              uVar4 = local_460;
              if (local_45c == 0) {
                FUN_000e88fc(local_450,0x100,local_460,&local_468,0,0,0,0);
                uVar4 = local_460;
              }
            }
            else {
              uVar4 = (uint)*(byte *)(local_458 + 0x6d90);
              if (uVar4 == 0) {
                local_468 = local_460;
                local_460 = uVar4;
                local_464 = FUN_000dab68();
                uVar4 = local_458;
                uVar5 = FUN_000dab9c(local_458);
                *(undefined1 *)(uVar4 + 0x6d90) = 1;
                local_458 = uVar4;
                FUN_000e88fc(local_450,0x100,local_468,&local_468,local_460,local_464,uVar5,
                             local_45c);
                *(char *)(local_458 + 0x6d90) = (char)local_460;
                uVar4 = local_460;
              }
            }
          }
          local_460 = uVar4;
          iVar2 = FUN_000da818(local_450);
          uVar4 = local_444;
          if (iVar2 != 0) goto joined_r0x000884a2;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_468,local_450,local_454,0,local_444,0,0);
        uVar4 = local_444;
      }
    }
  }
joined_r0x000884a2:
  local_444 = uVar4;
  if (__ss != (__sigset_t *)0x0) {
    if (__ss < (__sigset_t *)0xffffff80) {
      local_444 = __asan_region_is_poisoned(__ss,0x80);
    }
    else {
      local_450 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_454 = FUN_000e833c();
      uVar4 = *local_44c;
      local_450[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (uVar4 != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_450,0x100,local_454,&local_468,0,0,0,0);
          }
        }
        else {
          local_458 = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_458 == 0) {
            local_45c = FUN_000dab68();
            uVar5 = FUN_000dab9c(local_444);
            uVar4 = local_458;
            *(undefined1 *)(local_444 + 0x6d90) = 1;
            FUN_000e88fc(local_450,0x100,local_454,&local_468,local_458,local_45c,uVar5,bVar1);
            *(char *)(local_444 + 0x6d90) = (char)uVar4;
          }
        }
      }
      FUN_000d7844(__ss,0x80,local_450);
      local_444 = __asan_region_is_poisoned(__ss,0x80);
    }
    if ((local_444 != 0) && (uVar4 = FUN_000da72c(local_43c), uVar4 == 0)) {
      local_450 = (undefined1 **)uVar4;
      iVar2 = FUN_000da774();
      if (iVar2 == 0) {
        local_450 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_2c = (uint)local_450;
        local_434 = (uint)local_450;
        local_430 = (uint)local_450;
        local_454 = (uint)local_450;
        local_450 = &local_438;
        puVar6 = (uint *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        uVar4 = *local_44c;
        local_434 = local_454;
        local_44c = puVar6;
        if (uVar4 != 0) {
          iVar2 = FUN_000dbd74();
          if (iVar2 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_450,0x100,local_44c,&local_468,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(iVar2 + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar2);
              uVar4 = local_454;
              *(undefined1 *)(iVar2 + 0x6d90) = 1;
              FUN_000e88fc(local_450,0x100,local_44c,&local_468,local_454,local_458,uVar5,bVar1);
              *(char *)(iVar2 + 0x6d90) = (char)uVar4;
            }
          }
        }
        iVar2 = FUN_000da818(local_450);
        if (iVar2 != 0) goto LAB_000883b6;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_468,local_450,local_444,0,0x80,0,0);
    }
  }
LAB_000883b6:
  iVar2 = (*DAT_0015b3e0)(__fds,__nfds,__timeout,__ss);
  if (local_448 == 0) {
    return iVar2;
  }
  FUN_0004339c(&local_43c,__fds,__nfds);
  return iVar2;
}
