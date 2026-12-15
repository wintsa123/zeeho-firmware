// 功能：实现 ether_line：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "ether_line"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ether_line
// 地址：0x920d8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int ether_line(char *__line,ether_addr *__addr,char *__hostname)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  int *local_448;
  int *local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  int *local_434;
  int *local_430;
  undefined1 auStack_42c [1024];
  int *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000920f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b438)();
    return iVar8;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __hostname;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__line != (char *)0x0) {
    iVar8 = (*DAT_0015b100)(__line);
    uVar10 = iVar8 + 1;
    if (CARRY4((uint)__line,uVar10)) {
      local_438 = auStack_42c;
      local_430 = (int *)0x0;
      local_434 = (int *)0x0;
      local_2c = (int *)0x0;
      local_450 = FUN_000e833c();
      local_434 = (int *)0x0;
      local_44c = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_444 = (int *)FUN_000dbd74();
        if (local_444 == (int *)0x0) {
          if (local_44c == 0) {
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
          }
        }
        else {
          local_448 = (int *)(uint)*(byte *)(local_444 + 0x1b64);
          if (local_448 == (int *)0x0) {
            local_454 = FUN_000dab68();
            piVar7 = local_444;
            uVar5 = FUN_000dab9c(local_444);
            piVar4 = local_448;
            *(undefined1 *)(piVar7 + 0x1b64) = 1;
            local_444 = piVar7;
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar5,local_44c)
            ;
            *(char *)(local_444 + 0x1b64) = (char)piVar4;
          }
        }
      }
      FUN_000d7844(__line,uVar10,&local_438);
    }
    if (uVar10 != 0) {
      if (uVar10 < 0x21) {
        iVar9 = (int)*(char *)(((uint)__line >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__line & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__line + iVar8) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__line + iVar8) & 7) < iVar9)) {
LAB_0009195a:
            iVar8 = (int)*(char *)(((uint)(__line + (uVar10 >> 1)) >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)((uint)(__line + (uVar10 >> 1)) & 7) < iVar8))
            goto LAB_00091974;
          }
        }
      }
      else if ((uVar10 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__line >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__line & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__line + (uVar10 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__line + (uVar10 >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__line + iVar8) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__line + iVar8) & 7) < iVar9)) {
            iVar8 = (int)*(char *)(((uint)(__line + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)((uint)(__line + (uVar10 * 3 >> 2)) & 7) < iVar8))
            goto LAB_0009195a;
          }
        }
      }
      iVar8 = __asan_region_is_poisoned(__line,uVar10);
      if ((iVar8 != 0) && (piVar4 = (int *)FUN_000da72c("ether_line"), piVar4 == (int *)0x0)) {
        local_444 = piVar4;
        iVar9 = FUN_000da774();
        if (iVar9 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = (int *)FUN_000e833c();
          local_434 = local_444;
          local_444 = (int *)(uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_44c = FUN_000dbd74();
            if (local_44c == 0) {
              if (local_444 == (int *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar2 = local_44c;
                uVar5 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar2 + 0x6d90) = 1;
                local_44c = uVar2;
                FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar5,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_00091974;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar8,0,uVar10,0,0);
      }
    }
  }
LAB_00091974:
  piVar4 = (int *)(*DAT_0015b438)(__line,__addr,local_43c);
  if (piVar4 != (int *)0x0) {
    return (int)piVar4;
  }
  if (__addr != (ether_addr *)0x0) {
    if ((ether_addr *)0xfffffff9 < __addr) {
      local_438 = auStack_42c;
      local_434 = piVar4;
      local_430 = piVar4;
      local_2c = piVar4;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = piVar4;
      if (*local_440 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_444 = (int *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,local_444,uVar6,bVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(__addr,6,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__addr & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 5) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 5) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 3) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 3) & 7) < iVar8))
        goto LAB_000919c8;
      }
    }
    iVar8 = __asan_region_is_poisoned(__addr,6);
    if ((iVar8 != 0) && (piVar4 = (int *)FUN_000da72c("ether_line"), piVar4 == (int *)0x0)) {
      iVar9 = FUN_000da774();
      if (iVar9 != 0) {
        local_438 = auStack_42c;
        local_434 = piVar4;
        local_430 = piVar4;
        local_2c = piVar4;
        local_444 = (int *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = piVar4;
        if (*local_440 != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar9 + 0x6d90) == '\0') {
            local_448 = local_444;
            local_444 = (int *)FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar9);
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,local_444,uVar5,bVar1);
            *(undefined1 *)(iVar9 + 0x6d90) = 0;
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_000919c8;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar8,1,6,0,0);
    }
  }
LAB_000919c8:
  pcVar3 = local_43c;
  if (local_43c == (char *)0x0) {
    return 0;
  }
  iVar8 = (*DAT_0015b100)(local_43c);
  uVar10 = iVar8 + 1;
  if (CARRY4((uint)pcVar3,uVar10)) {
    local_438 = auStack_42c;
    local_430 = (int *)0x0;
    local_434 = (int *)0x0;
    local_2c = (int *)0x0;
    local_448 = (int *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (int *)0x0;
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == (int *)0x0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          piVar4 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar5,bVar1);
          *(char *)(iVar9 + 0x6d90) = (char)piVar4;
        }
      }
    }
    FUN_000d7844(local_43c,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return 0;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)local_43c & 7))) goto LAB_00091b4e;
    iVar9 = (int)*(char *)(((uint)(pcVar3 + iVar8) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar3 + iVar8) & 7))) goto LAB_00091b4e;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)local_43c & 7))))) goto LAB_00091b4e;
    iVar9 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(local_43c + (uVar10 >> 2)) & 7))) goto LAB_00091b4e;
    iVar9 = (int)*(char *)(((uint)(pcVar3 + iVar8) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar3 + iVar8) & 7))) goto LAB_00091b4e;
    iVar8 = (int)*(char *)(((uint)(local_43c + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(local_43c + (uVar10 * 3 >> 2)) & 7)))
    goto LAB_00091b4e;
  }
  iVar8 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return 0;
  }
  if ((int)((uint)(local_43c + (uVar10 >> 1)) & 7) < iVar8) {
    return 0;
  }
LAB_00091b4e:
  local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar10);
  if ((local_43c != (char *)0x0) &&
     (piVar4 = (int *)FUN_000da72c("ether_line"), piVar4 == (int *)0x0)) {
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = piVar4;
      local_430 = piVar4;
      local_2c = piVar4;
      piVar7 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar8 = *local_440;
      local_440 = piVar7;
      local_434 = piVar4;
      if (iVar8 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_444 = local_440;
          local_440 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return 0;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_458,&local_438,local_43c,1,uVar10,0,0);
  }
  return 0;
}
