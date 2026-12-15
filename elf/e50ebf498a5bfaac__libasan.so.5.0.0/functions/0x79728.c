// 功能：实现 inet_ntop：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e5374、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "inet_ntop"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：inet_ntop
// 地址：0x79728
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  int local_448;
  undefined1 **local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00079742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar6 = (char *)(*DAT_0015b354)();
    return pcVar6;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = (char *)__af;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar2 = FUN_000e5374(local_43c);
  if (uVar2 != 0) {
    if (CARRY4(uVar2,(uint)__cp)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_454 = FUN_000e833c();
      local_434 = 0;
      local_450 = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_448 = FUN_000dbd74();
        if (local_448 == 0) {
          if (local_450 == 0) {
            FUN_000e88fc(local_444,0x100,local_454,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_448 + 0x6d90);
          if (local_44c == 0) {
            local_458 = FUN_000dab68();
            iVar7 = local_448;
            uVar5 = FUN_000dab9c(local_448);
            uVar8 = local_44c;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            local_448 = iVar7;
            FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar5,local_450);
            *(char *)(local_448 + 0x6d90) = (char)uVar8;
          }
        }
      }
      FUN_000d7844(__cp,uVar2,local_444);
    }
    if (uVar2 < 0x21) {
      iVar7 = (int)*(char *)(((uint)__cp >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)__cp & 7) < iVar7)) {
        uVar8 = (int)__cp + (uVar2 - 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_000791f4:
          uVar8 = (int)__cp + (uVar2 >> 1);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0007920e;
        }
      }
    }
    else if ((uVar2 < 0x41) &&
            ((iVar7 = (int)*(char *)(((uint)__cp >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)__cp & 7) < iVar7)))) {
      uVar8 = (int)__cp + (uVar2 >> 2);
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
        uVar8 = (int)__cp + (uVar2 - 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
          uVar8 = (int)__cp + (uVar2 * 3 >> 2);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_000791f4;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(__cp,uVar2);
    if ((iVar7 != 0) && (iVar3 = FUN_000da72c("inet_ntop"), iVar3 == 0)) {
      local_444 = (undefined1 **)iVar3;
      iVar3 = FUN_000da774();
      if (iVar3 == 0) {
        local_444 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_2c = (int)local_444;
        local_434 = (int)local_444;
        local_430 = (int)local_444;
        local_448 = (int)local_444;
        local_444 = &local_438;
        local_44c = FUN_000e833c();
        local_434 = local_448;
        local_450 = (uint)DAT_001899b9;
        if (*local_440 != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_450 == 0) {
              FUN_000e88fc(local_444,0x100,local_44c,&local_458,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              iVar3 = local_448;
              uVar5 = FUN_000dab9c(local_448);
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              local_448 = iVar3;
              FUN_000e88fc(local_444,0x100,local_44c,&local_458,local_454,local_458,uVar5,local_450)
              ;
              *(char *)(local_448 + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar3 = FUN_000da818(local_444);
        if (iVar3 != 0) goto LAB_0007920e;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,local_444,iVar7,0,uVar2,0,0);
    }
  }
LAB_0007920e:
  pcVar6 = (char *)(*DAT_0015b354)(local_43c,__cp,__buf,__len);
  if (pcVar6 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar7 = (*DAT_0015b100)();
  uVar2 = iVar7 + 1;
  local_43c = pcVar6 + uVar2;
  if (CARRY4((uint)pcVar6,uVar2)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_444,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc(local_444,0x100,local_448,&local_458,0,local_44c,uVar5,bVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(pcVar6,uVar2,local_444);
  }
  if (uVar2 == 0) {
    return pcVar6;
  }
  if (uVar2 < 0x21) {
    iVar7 = (int)*(char *)(((uint)pcVar6 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)pcVar6 & 7))) goto LAB_000792dc;
    iVar7 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(local_43c + -1) & 7))) goto LAB_000792dc;
  }
  else {
    if ((0x40 < uVar2) ||
       ((iVar7 = (int)*(char *)(((uint)pcVar6 >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)pcVar6 & 7))))) goto LAB_000792dc;
    iVar7 = (int)*(char *)(((uint)(pcVar6 + (uVar2 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(pcVar6 + (uVar2 >> 2)) & 7))) goto LAB_000792dc;
    iVar7 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(local_43c + -1) & 7))) goto LAB_000792dc;
    iVar7 = (int)*(char *)(((uint)(pcVar6 + (uVar2 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(pcVar6 + (uVar2 * 3 >> 2)) & 7))) goto LAB_000792dc;
  }
  iVar7 = (int)*(char *)(((uint)(pcVar6 + (uVar2 >> 1)) >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return pcVar6;
  }
  if ((int)((uint)(pcVar6 + (uVar2 >> 1)) & 7) < iVar7) {
    return pcVar6;
  }
LAB_000792dc:
  iVar7 = __asan_region_is_poisoned(pcVar6,uVar2);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("inet_ntop"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      local_43c = (char *)FUN_000e833c();
      iVar3 = *local_440;
      local_444[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar3 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,local_43c,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_43c,&local_458,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_444);
      if (iVar3 != 0) {
        return pcVar6;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,local_444,iVar7,1,uVar2,0,0);
  }
  return pcVar6;
}
