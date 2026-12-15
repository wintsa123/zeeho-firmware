// 功能：实现 strndup：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e2d74、malloc、CARRY4、FUN_000e833c，使用字符串 "strndup"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strndup
// 地址：0x68e94
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strndup(char *__string,size_t __n)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined1 *local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00068ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b2a0)();
    return pcVar7;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = FUN_000e2d74(__string,__n);
  uVar9 = iVar3 + 1;
  pcVar7 = malloc(uVar9);
  local_440 = &DAT_001899a8;
  if (DAT_00189a37 == '\0') goto LAB_00068c44;
  if (DAT_00189a31 == '\0') {
    local_43c = __n;
    if (uVar9 <= __n) {
      local_43c = uVar9;
    }
  }
  else {
    iVar8 = (*DAT_0015b100)(__string);
    local_43c = iVar8 + 1;
  }
  uVar9 = local_43c;
  if (CARRY4((uint)__string,local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)(byte)local_440[0x11];
    if (DAT_0015e9ec != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          uVar2 = local_444;
          uVar5 = FUN_000dab9c(local_444);
          uVar1 = local_448;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_444 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar5,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar1;
        }
      }
    }
    FUN_000d7844(__string,local_43c,&local_438);
  }
  if (local_43c == 0) goto LAB_00068c44;
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)__string >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__string & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__string + (uVar9 - 1)) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__string + (uVar9 - 1)) & 7) < iVar8)) {
LAB_00068c12:
        iVar8 = (int)*(char *)(((uint)(__string + (local_43c >> 1)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__string + (local_43c >> 1)) & 7) < iVar8))
        goto LAB_00068c44;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__string >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__string & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__string + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__string + (local_43c >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__string + (uVar9 - 1)) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__string + (uVar9 - 1)) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__string + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__string + (local_43c * 3 >> 2)) & 7) < iVar8))
        goto LAB_00068c12;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(__string,local_43c);
  if ((iVar8 != 0) && (uVar9 = FUN_000da72c("strndup"), uVar9 == 0)) {
    local_444 = uVar9;
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      uVar5 = FUN_000e833c();
      local_434 = local_444;
      local_440 = (undefined1 *)(uint)(byte)local_440[0x11];
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (local_440 == (undefined1 *)0x0) {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            uVar9 = local_444;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,local_444,local_448,uVar6,local_440);
            *(char *)(iVar4 + 0x6d90) = (char)uVar9;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_00068c44;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar8,0,local_43c,0,0);
  }
LAB_00068c44:
  FUN_000e29fc(pcVar7,__string,iVar3);
  pcVar7[iVar3] = '\0';
  return pcVar7;
}
