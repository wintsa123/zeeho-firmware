// 功能：实现 xdr_bytes：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "xdr_bytes"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：xdr_bytes
// 地址：0xa4b3c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool_t xdr_bytes(XDR *__xdrs,char **__cpp,u_int *__sizep,u_int __maxsize)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  bool_t bVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  int *local_458;
  int *local_454;
  int *local_450;
  int *local_44c;
  int *local_448;
  int *local_444;
  int *local_440;
  u_int local_43c;
  undefined1 *local_438;
  int *local_434;
  int *local_430;
  undefined1 auStack_42c [1024];
  int *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a4b56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar6 = (*DAT_0015b4bc)();
    return bVar6;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __maxsize;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__cpp == (char **)0x0 || __sizep == (u_int *)0x0) {
    bVar6 = (*DAT_0015b4bc)(__xdrs,__cpp,__sizep,local_43c);
    return bVar6;
  }
  piVar8 = (int *)__xdrs->x_op;
  if (piVar8 == (int *)0x0) {
    if ((char **)0xfffffffb < __cpp) {
      local_438 = auStack_42c;
      local_444 = piVar8;
      local_434 = piVar8;
      local_430 = piVar8;
      local_2c = piVar8;
      local_448 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = local_444;
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
          }
        }
        else {
          local_444 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_444 == (int *)0x0) {
            local_44c = (int *)FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar9);
            piVar8 = local_444;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,local_444,local_44c,uVar3,bVar1);
            *(char *)(iVar9 + 0x6d90) = (char)piVar8;
          }
        }
      }
      FUN_000d7844(__cpp,4,&local_438);
    }
    iVar9 = (int)*(char *)(((uint)__cpp >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__cpp & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((int)__cpp + 3U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__cpp + 3U & 7))) goto LAB_000a3ef0;
      iVar9 = (int)*(char *)(((int)__cpp + 2U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__cpp + 2U & 7))) goto LAB_000a3ef0;
    }
    else {
LAB_000a3ef0:
      iVar9 = __asan_region_is_poisoned(__cpp,4);
      if ((iVar9 != 0) && (piVar8 = (int *)FUN_000da72c("xdr_bytes"), piVar8 == (int *)0x0)) {
        local_444 = piVar8;
        iVar2 = FUN_000da774();
        if (iVar2 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_44c = (int *)FUN_000e833c();
          local_434 = local_444;
          local_444 = (int *)(uint)DAT_001899b9;
          piVar8 = local_44c;
          if (*local_440 != 0) {
            local_448 = (int *)FUN_000dbd74();
            if (local_448 == (int *)0x0) {
              piVar8 = local_44c;
              if (local_444 == (int *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
                piVar8 = local_44c;
              }
            }
            else {
              piVar8 = (int *)(uint)*(byte *)(local_448 + 0x1b64);
              if (piVar8 == (int *)0x0) {
                local_454 = local_44c;
                local_44c = piVar8;
                local_450 = (int *)FUN_000dab68();
                piVar8 = local_448;
                uVar3 = FUN_000dab9c(local_448);
                *(char *)(piVar8 + 0x1b64) = '\x01';
                local_448 = piVar8;
                FUN_000e88fc(&local_438,0x100,local_454,auStack_460,local_44c,local_450,uVar3,
                             local_444);
                *(char *)(local_448 + 0x1b64) = (char)local_44c;
                piVar8 = local_44c;
              }
            }
          }
          local_44c = piVar8;
          iVar2 = FUN_000da818(&local_438);
          if (iVar2 != 0) goto LAB_000a3cf2;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar9,0,4,0,0);
      }
    }
LAB_000a3cf2:
    if ((u_int *)0xfffffffb < __sizep) {
      local_438 = auStack_42c;
      local_430 = (int *)0x0;
      local_434 = (int *)0x0;
      local_2c = (int *)0x0;
      local_444 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = (int *)0x0;
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_460,0,0,0,0);
          }
        }
        else {
          local_448 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_448 == (int *)0x0) {
            local_44c = (int *)FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar9);
            piVar8 = local_448;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_460,local_448,local_44c,uVar3,bVar1);
            *(char *)(iVar9 + 0x6d90) = (char)piVar8;
          }
        }
      }
      FUN_000d7844(__sizep,4,&local_438);
    }
    iVar9 = (int)*(char *)(((uint)__sizep >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__sizep & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((int)__sizep + 3U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__sizep + 3U & 7))) goto LAB_000a3fb6;
      iVar9 = (int)*(char *)(((int)__sizep + 2U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__sizep + 2U & 7))) goto LAB_000a3fb6;
    }
    else {
LAB_000a3fb6:
      iVar9 = __asan_region_is_poisoned(__sizep,4);
      if ((iVar9 != 0) && (local_444 = (int *)FUN_000da72c("xdr_bytes"), local_444 == (int *)0x0)) {
        iVar2 = FUN_000da774();
        if (iVar2 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_44c = (int *)FUN_000e833c();
          local_434 = local_444;
          local_444 = (int *)(uint)DAT_001899b9;
          piVar8 = local_44c;
          if (*local_440 != 0) {
            local_448 = (int *)FUN_000dbd74();
            if (local_448 == (int *)0x0) {
              piVar8 = local_44c;
              if (local_444 == (int *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
                piVar8 = local_44c;
              }
            }
            else {
              piVar8 = (int *)(uint)*(byte *)(local_448 + 0x1b64);
              if (piVar8 == (int *)0x0) {
                local_454 = local_44c;
                local_44c = piVar8;
                local_450 = (int *)FUN_000dab68();
                piVar8 = local_448;
                uVar3 = FUN_000dab9c(local_448);
                *(char *)(piVar8 + 0x1b64) = '\x01';
                local_448 = piVar8;
                FUN_000e88fc(&local_438,0x100,local_454,auStack_460,local_44c,local_450,uVar3,
                             local_444);
                *(char *)(local_448 + 0x1b64) = (char)local_44c;
                piVar8 = local_44c;
              }
            }
          }
          local_44c = piVar8;
          iVar2 = FUN_000da818(&local_438);
          if (iVar2 != 0) goto LAB_000a3d2c;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar9,0,4,0,0);
      }
    }
LAB_000a3d2c:
    local_444 = (int *)*__cpp;
    uVar10 = *__sizep;
    local_448 = (int *)((int)local_444 + uVar10);
    if (CARRY4((uint)local_444,uVar10)) {
      local_438 = auStack_42c;
      local_430 = (int *)0x0;
      local_434 = (int *)0x0;
      local_2c = (int *)0x0;
      local_458 = (int *)FUN_000e833c();
      local_434 = (int *)0x0;
      local_454 = (int *)(uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_44c = (int *)FUN_000dbd74();
        if (local_44c == (int *)0x0) {
          if (local_454 == (int *)0x0) {
            FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
          }
        }
        else {
          local_450 = (int *)(uint)*(byte *)(local_44c + 0x1b64);
          if (local_450 == (int *)0x0) {
            local_45c = FUN_000dab68();
            piVar8 = local_44c;
            uVar3 = FUN_000dab9c(local_44c);
            *(char *)(piVar8 + 0x1b64) = '\x01';
            local_44c = piVar8;
            FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar3,local_454)
            ;
            *(char *)(local_44c + 0x1b64) = (char)local_450;
          }
        }
      }
      FUN_000d7844(local_444,uVar10,&local_438);
    }
    if (uVar10 != 0) {
      if (uVar10 < 0x21) {
        iVar9 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)local_444 & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)((int)local_448 + -1) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)((int)local_448 + -1) & 7) < iVar9)) {
LAB_000a3d76:
            pcVar7 = (char *)((int)local_444 + (uVar10 >> 1));
            iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)((uint)pcVar7 & 7) < iVar9)) goto LAB_000a3d8c;
          }
        }
      }
      else if ((uVar10 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)local_444 & 7) < iVar9)))) {
        pcVar7 = (char *)((int)local_444 + (uVar10 >> 2));
        iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)pcVar7 & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)((int)local_448 + -1) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)((int)local_448 + -1) & 7) < iVar9)) {
            pcVar7 = (char *)((int)local_444 + (uVar10 * 3 >> 2));
            iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)((uint)pcVar7 & 7) < iVar9)) goto LAB_000a3d76;
          }
        }
      }
      local_444 = (int *)__asan_region_is_poisoned(local_444,uVar10);
      if ((local_444 != (int *)0x0) &&
         (piVar8 = (int *)FUN_000da72c("xdr_bytes"), piVar8 == (int *)0x0)) {
        local_448 = piVar8;
        iVar9 = FUN_000da774();
        if (iVar9 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_450 = (int *)FUN_000e833c();
          local_434 = local_448;
          local_448 = (int *)(uint)DAT_001899b9;
          piVar8 = local_450;
          if (*local_440 != 0) {
            local_44c = (int *)FUN_000dbd74();
            if (local_44c == (int *)0x0) {
              piVar8 = local_450;
              if (local_448 == (int *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_450,auStack_460,0,0,0,0);
                piVar8 = local_450;
              }
            }
            else {
              piVar8 = (int *)(uint)*(byte *)(local_44c + 0x1b64);
              if (piVar8 == (int *)0x0) {
                local_458 = local_450;
                local_450 = piVar8;
                local_454 = (int *)FUN_000dab68();
                piVar8 = local_44c;
                uVar3 = FUN_000dab9c(local_44c);
                *(char *)(piVar8 + 0x1b64) = '\x01';
                local_44c = piVar8;
                FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_454,uVar3,
                             local_448);
                *(char *)(local_44c + 0x1b64) = (char)local_450;
                piVar8 = local_450;
              }
            }
          }
          local_450 = piVar8;
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_000a3d8c;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,auStack_460,&local_438,local_444,0,uVar10,0,0);
      }
    }
  }
LAB_000a3d8c:
  local_43c = (*DAT_0015b4bc)(__xdrs,__cpp,__sizep,local_43c);
  if ((int *)__xdrs->x_op != (int *)0x1) {
    return local_43c;
  }
  if ((char **)0xfffffffb < __cpp) {
    local_438 = auStack_42c;
    local_434 = (int *)0x0;
    local_430 = (int *)0x0;
    local_2c = (int *)0x0;
    local_444 = (int *)__xdrs->x_op;
    uVar3 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (int *)0x0;
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,0,0,0,0);
        }
      }
      else {
        local_448 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_448 == (int *)0x0) {
          local_44c = local_444;
          local_444 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          piVar8 = local_448;
          *(char *)(iVar9 + 0x6d90) = (char)local_44c;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,local_448,local_444,uVar5,bVar1);
          *(char *)(iVar9 + 0x6d90) = (char)piVar8;
        }
      }
    }
    FUN_000d7844(__cpp,4,&local_438);
  }
  iVar9 = (int)*(char *)(((uint)__cpp >> 3) + 0x20000000);
  if ((iVar9 == 0) || ((int)((uint)__cpp & 7) < iVar9)) {
    iVar9 = (int)*(char *)(((int)__cpp + 3U >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((int)__cpp + 3U & 7))) goto LAB_000a41ac;
    iVar9 = (int)*(char *)(((int)__cpp + 2U >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((int)__cpp + 2U & 7))) goto LAB_000a41ac;
  }
  else {
LAB_000a41ac:
    iVar9 = __asan_region_is_poisoned(__cpp,4);
    if ((iVar9 != 0) && (piVar8 = (int *)FUN_000da72c("xdr_bytes"), piVar8 == (int *)0x0)) {
      iVar2 = FUN_000da774();
      if (iVar2 != 0) {
        local_438 = auStack_42c;
        local_434 = piVar8;
        local_430 = piVar8;
        local_2c = piVar8;
        local_448 = (int *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        piVar4 = local_448;
        local_434 = piVar8;
        if (*local_440 != 0) {
          local_444 = (int *)FUN_000dbd74();
          if (local_444 == (int *)0x0) {
            piVar4 = local_448;
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
              piVar4 = local_448;
            }
          }
          else {
            piVar4 = (int *)(uint)*(byte *)(local_444 + 0x1b64);
            if (piVar4 == (int *)0x0) {
              local_450 = local_448;
              local_448 = piVar4;
              local_44c = (int *)FUN_000dab68();
              piVar8 = local_444;
              uVar3 = FUN_000dab9c(local_444);
              *(char *)(piVar8 + 0x1b64) = '\x01';
              local_444 = piVar8;
              FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_448,local_44c,uVar3,bVar1);
              *(char *)(local_444 + 0x1b64) = (char)local_448;
              piVar4 = local_448;
            }
          }
        }
        local_448 = piVar4;
        iVar2 = FUN_000da818(&local_438);
        if (iVar2 != 0) goto LAB_000a3de6;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar9,1,4,0,0);
    }
  }
LAB_000a3de6:
  if ((u_int *)0xfffffffb < __sizep) {
    local_438 = auStack_42c;
    local_430 = (int *)0x0;
    local_434 = (int *)0x0;
    local_2c = (int *)0x0;
    uVar3 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (int *)0x0;
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,0,0,0,0);
        }
      }
      else {
        local_444 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == (int *)0x0) {
          local_448 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          piVar8 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,local_444,local_448,uVar5,bVar1);
          *(char *)(iVar9 + 0x6d90) = (char)piVar8;
        }
      }
    }
    FUN_000d7844(__sizep,4,&local_438);
  }
  iVar9 = (int)*(char *)(((uint)__sizep >> 3) + 0x20000000);
  if ((iVar9 == 0) || ((int)((uint)__sizep & 7) < iVar9)) {
    iVar9 = (int)*(char *)(((int)__sizep + 3U >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((int)__sizep + 3U & 7))) goto LAB_000a414c;
    iVar9 = (int)*(char *)(((int)__sizep + 2U >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((int)__sizep + 2U & 7))) goto LAB_000a414c;
  }
  else {
LAB_000a414c:
    iVar9 = __asan_region_is_poisoned(__sizep,4);
    if ((iVar9 != 0) && (piVar8 = (int *)FUN_000da72c("xdr_bytes"), piVar8 == (int *)0x0)) {
      iVar2 = FUN_000da774();
      if (iVar2 != 0) {
        local_438 = auStack_42c;
        local_434 = piVar8;
        local_430 = piVar8;
        local_2c = piVar8;
        local_448 = (int *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        piVar4 = local_448;
        local_434 = piVar8;
        if (*local_440 != 0) {
          local_444 = (int *)FUN_000dbd74();
          if (local_444 == (int *)0x0) {
            piVar4 = local_448;
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
              piVar4 = local_448;
            }
          }
          else {
            piVar4 = (int *)(uint)*(byte *)(local_444 + 0x1b64);
            if (piVar4 == (int *)0x0) {
              local_450 = local_448;
              local_448 = piVar4;
              local_44c = (int *)FUN_000dab68();
              piVar8 = local_444;
              uVar3 = FUN_000dab9c(local_444);
              *(char *)(piVar8 + 0x1b64) = '\x01';
              local_444 = piVar8;
              FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_448,local_44c,uVar3,bVar1);
              *(char *)(local_444 + 0x1b64) = (char)local_448;
              piVar4 = local_448;
            }
          }
        }
        local_448 = piVar4;
        iVar2 = FUN_000da818(&local_438);
        if (iVar2 != 0) goto LAB_000a3e20;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar9,1,4,0,0);
    }
  }
LAB_000a3e20:
  if (local_43c == 0) {
    return 0;
  }
  pcVar7 = *__cpp;
  if (pcVar7 == (char *)0x0) {
    return local_43c;
  }
  uVar10 = *__sizep;
  if (uVar10 == 0) {
    return local_43c;
  }
  if (CARRY4(uVar10,(uint)pcVar7)) {
    local_438 = auStack_42c;
    local_430 = (int *)0x0;
    local_434 = (int *)0x0;
    local_2c = (int *)0x0;
    uVar3 = FUN_000e833c();
    local_434 = (int *)0x0;
    local_448 = (int *)(uint)DAT_001899b9;
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (local_448 == (int *)0x0) {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,0,0,0,0);
        }
      }
      else {
        local_444 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == (int *)0x0) {
          local_44c = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          piVar8 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,local_444,local_44c,uVar5,local_448);
          *(char *)(iVar9 + 0x6d90) = (char)piVar8;
        }
      }
    }
    FUN_000d7844(pcVar7,uVar10,&local_438);
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pcVar7 & 7))) goto LAB_000a3e80;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + (uVar10 - 1)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + (uVar10 - 1)) & 7))) goto LAB_000a3e80;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)pcVar7 & 7))))) goto LAB_000a3e80;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + (uVar10 >> 2)) & 7))) goto LAB_000a3e80;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + (uVar10 - 1)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + (uVar10 - 1)) & 7))) goto LAB_000a3e80;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + (uVar10 * 3 >> 2)) & 7))) goto LAB_000a3e80;
  }
  iVar9 = (int)*(char *)(((uint)(pcVar7 + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return local_43c;
  }
  if ((int)((uint)(pcVar7 + (uVar10 >> 1)) & 7) < iVar9) {
    return local_43c;
  }
LAB_000a3e80:
  iVar9 = __asan_region_is_poisoned(pcVar7,uVar10);
  if ((iVar9 != 0) && (piVar8 = (int *)FUN_000da72c("xdr_bytes"), piVar8 == (int *)0x0)) {
    iVar2 = FUN_000da774();
    if (iVar2 != 0) {
      local_438 = auStack_42c;
      local_434 = piVar8;
      local_430 = piVar8;
      local_2c = piVar8;
      piVar4 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar2 = *local_440;
      local_440 = piVar4;
      local_434 = piVar8;
      if (iVar2 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_444 = local_440;
          local_440 = (int *)FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_460,0,local_440,uVar3,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return local_43c;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar9,1,uVar10,0,0);
  }
  return local_43c;
}
